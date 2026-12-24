// See LICENSE for license details.

#include "socketif.h"

#ifdef HAVE_BOOST_ASIO

#include <iostream>

socketif_t::socketif_t()
{
  try { 
    using boost::asio::ip::tcp;
    io_service_ptr = new boost::asio::io_service;
    acceptor_ptr = new tcp::acceptor(*io_service_ptr, tcp::endpoint(tcp::v4(), 0));
    
    std::string name = boost::asio::ip::host_name();
    std::cout << "Listening for debug commands on " << name.substr(0,name.find('.'))
              << " port " << acceptor_ptr->local_endpoint().port() << " ." << std::endl;
    
  } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
    exit(-1);
  }
}

socketif_t::~socketif_t()
{
  delete io_service_ptr;
  delete acceptor_ptr;
}

std::string socketif_t::rin(std::ostream &sout_)
{
  std::string s;
  try {
    socket_ptr.reset(new boost::asio::ip::tcp::socket(*io_service_ptr));
    acceptor_ptr->accept(*socket_ptr); 
    boost::asio::streambuf buf;
    boost::asio::read_until(*socket_ptr, buf, "\n"); 
    s = boost::asio::buffer_cast<const char*>(buf.data());
    boost::erase_all(s, "\r");  
    boost::erase_all(s, "\n");
    
    
    boost::regex re(" ((25[0-5]|2[0-4][0-9]|[01]?[0-9]?[0-9])\\.){3}"
                    "(25[0-5]|2[0-4][0-9]|[01]?[0-9]?[0-9])$");
    s = boost::regex_replace(s, re, (std::string)"");

    
  } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
  }
  
  sout_.rdbuf(&bout);
  return s;
}

void socketif_t::wout() {
  try {
    boost::system::error_code ignored_error;
    boost::asio::write(*socket_ptr, bout, boost::asio::transfer_all(), ignored_error);
    socket_ptr->close(); 
    
    
  } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
  }
}

#endif
