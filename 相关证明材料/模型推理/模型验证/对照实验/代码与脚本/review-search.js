const search=document.querySelector("#search"),statusLine=document.querySelector("#sum");
function filter(){
 let value=search.value.trim().toLowerCase(), matches=0;
 for(const part of document.querySelectorAll("details")){
   let n=0;
   for(const link of part.querySelectorAll("a")){
     const show=link.textContent.toLowerCase().includes(value);
     link.hidden=!show;
     if(show)n++;
   }
   matches+=n;
   part.hidden=!n;part.open=!!value && n>0;
 }
 statusLine.textContent=matches+" 个文件";
}
search.addEventListener("input",filter);
filter();
