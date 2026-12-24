#include "sail.h"
#include "sail_config.h"
#include "rts.h"
#include "elf.h"
#ifdef __cplusplus
extern "C" {
#endif
void (*sail_rts_set_coverage_file)(const char *) = NULL;
#include "lane48.h"

static void CREATE(exception)(struct exception *op) {
  op->kind = Kind_z__dummy_exnz3;
}

static void RECREATE(exception)(struct exception *op) {

}

static void KILL(exception)(struct exception *op) {

}

static void COPY(exception)(struct exception *rop, struct exception op) {
  ;
  rop->kind = op.kind;
  switch (op.kind) {
  case Kind_z__dummy_exnz3: {
    rop->variants.z__dummy_exnz3 = op.variants.z__dummy_exnz3;
    break;
  }
  }
}

static bool EQUAL(exception)(struct exception op1, struct exception op2) {
  if (op1.kind != op2.kind) {
    return false;
  }
  switch (op1.kind) {
  case Kind_z__dummy_exnz3: {
    return EQUAL(unit)(op1.variants.z__dummy_exnz3, op2.variants.z__dummy_exnz3);
    break;
  }
  }
  return false;
}

static void z__dummy_exnz3(struct exception *rop, unit op) {

  rop->kind = Kind_z__dummy_exnz3;
  rop->variants.z__dummy_exnz3 = op;
}

struct exception *current_exception = NULL;

bool have_exception = false;

sail_string *throw_location = NULL;

static const size_t SAIL_TEST_COUNT = 0;
static unit (*const SAIL_TESTS[1])(unit) = {
  NULL
};
static const char* const SAIL_TEST_NAMES[1] = {
  NULL
};

uint64_t lane48(uint64_t control, uint64_t w, uint64_t x0, uint64_t x1, uint64_t prior)
{
  uint64_t z6zE0;
  int64_t op;
  {
    lbits z3zE101;
    CREATE(lbits)(&z3zE101);
    CONVERT_OF(lbits, fbits)(&z3zE101, control, UINT64_C(9) , true);
    sail_int z3zE102;
    CREATE(sail_int)(&z3zE102);
    sail_unsigned(&z3zE102, z3zE101);
    op = CONVERT_OF(mach_int, sail_int)(z3zE102);
    KILL(sail_int)(&z3zE102);
    KILL(lbits)(&z3zE101);
  }
  bool init;
  {
    bool z2zE34;
    {
      sail_int z3zE19;
      CREATE(sail_int)(&z3zE19);
      CONVERT_OF(sail_int, mach_int)(&z3zE19, op);
      sail_int z3zE20;
      CREATE(sail_int)(&z3zE20);
      CONVERT_OF(sail_int, mach_int)(&z3zE20, INT64_C(260));
      z2zE34 = eq_int(z3zE19, z3zE20);
      KILL(sail_int)(&z3zE20);
      KILL(sail_int)(&z3zE19);
    }
    bool z3zE8;
    if (z2zE34) {  z3zE8 = true;  } else {
      bool z2zE33;
      {
        sail_int z3zE17;
        CREATE(sail_int)(&z3zE17);
        CONVERT_OF(sail_int, mach_int)(&z3zE17, op);
        sail_int z3zE18;
        CREATE(sail_int)(&z3zE18);
        CONVERT_OF(sail_int, mach_int)(&z3zE18, INT64_C(264));
        z2zE33 = eq_int(z3zE17, z3zE18);
        KILL(sail_int)(&z3zE18);
        KILL(sail_int)(&z3zE17);
      }
      bool z3zE7;
      if (z2zE33) {  z3zE7 = true;  } else {
        {
          sail_int z3zE15;
          CREATE(sail_int)(&z3zE15);
          CONVERT_OF(sail_int, mach_int)(&z3zE15, op);
          sail_int z3zE16;
          CREATE(sail_int)(&z3zE16);
          CONVERT_OF(sail_int, mach_int)(&z3zE16, INT64_C(272));
          z3zE7 = eq_int(z3zE15, z3zE16);
          KILL(sail_int)(&z3zE16);
          KILL(sail_int)(&z3zE15);
        }
      }
      z3zE8 = z3zE7;
    }
    init = z3zE8;
  }
  bool wide;
  {
    sail_int z3zE99;
    CREATE(sail_int)(&z3zE99);
    CONVERT_OF(sail_int, mach_int)(&z3zE99, op);
    sail_int z3zE100;
    CREATE(sail_int)(&z3zE100);
    CONVERT_OF(sail_int, mach_int)(&z3zE100, INT64_C(272));
    wide = gteq(z3zE99, z3zE100);
    KILL(sail_int)(&z3zE100);
    KILL(sail_int)(&z3zE99);
  }
  uint64_t act;
  if (wide) {
    bool z2zE30;
    {
      sail_int z3zE25;
      CREATE(sail_int)(&z3zE25);
      CONVERT_OF(sail_int, mach_int)(&z3zE25, op);
      sail_int z3zE26;
      CREATE(sail_int)(&z3zE26);
      CONVERT_OF(sail_int, mach_int)(&z3zE26, INT64_C(273));
      z2zE30 = eq_int(z3zE25, z3zE26);
      KILL(sail_int)(&z3zE26);
      KILL(sail_int)(&z3zE25);
    }
    if (z2zE30) {  act = x1;  } else {  act = x0;  }
  } else {
    bool z2zE32;
    {
      uint64_t z2zE31;
      {
        lbits z3zE23;
        CREATE(lbits)(&z3zE23);
        CONVERT_OF(lbits, fbits)(&z3zE23, control, UINT64_C(9) , true);
        sail_int z3zE24;
        CREATE(sail_int)(&z3zE24);
        CONVERT_OF(sail_int, mach_int)(&z3zE24, INT64_C(1));
        z2zE31 = bitvector_access(z3zE23, z3zE24);
        KILL(sail_int)(&z3zE24);
        KILL(lbits)(&z3zE23);
      }
      {
        lbits z3zE21;
        CREATE(lbits)(&z3zE21);
        CONVERT_OF(lbits, fbits)(&z3zE21, z2zE31, UINT64_C(1) , true);
        lbits z3zE22;
        CREATE(lbits)(&z3zE22);
        CONVERT_OF(lbits, fbits)(&z3zE22, UINT64_C(0b1), UINT64_C(1) , true);
        z2zE32 = eq_bits(z3zE21, z3zE22);
        KILL(lbits)(&z3zE22);
        KILL(lbits)(&z3zE21);
      }
    }
    if (z2zE32) {  act = x1;  } else {  act = x0;  }
  }
  sail_int offset;
  CREATE(sail_int)(&offset);
  {
    bool z2zE29;
    {
      bool z3zE9;
      if (wide) {  z3zE9 = true;  } else {
        uint64_t z2zE28;
        {
          lbits z3zE29;
          CREATE(lbits)(&z3zE29);
          CONVERT_OF(lbits, fbits)(&z3zE29, control, UINT64_C(9) , true);
          sail_int z3zE30;
          CREATE(sail_int)(&z3zE30);
          CONVERT_OF(sail_int, mach_int)(&z3zE30, INT64_C(0));
          z2zE28 = bitvector_access(z3zE29, z3zE30);
          KILL(sail_int)(&z3zE30);
          KILL(lbits)(&z3zE29);
        }
        {
          lbits z3zE27;
          CREATE(lbits)(&z3zE27);
          CONVERT_OF(lbits, fbits)(&z3zE27, z2zE28, UINT64_C(1) , true);
          lbits z3zE28;
          CREATE(lbits)(&z3zE28);
          CONVERT_OF(lbits, fbits)(&z3zE28, UINT64_C(0b0), UINT64_C(1) , true);
          z3zE9 = eq_bits(z3zE27, z3zE28);
          KILL(lbits)(&z3zE28);
          KILL(lbits)(&z3zE27);
        }
      }
      z2zE29 = z3zE9;
    }
    if (z2zE29) {  CONVERT_OF(sail_int, mach_int)(&offset, INT64_C(0));  } else {
      CONVERT_OF(sail_int, mach_int)(&offset, INT64_C(32));
    }
  }
  sail_int total;
  CREATE(sail_int)(&total);
  if (init) {  CONVERT_OF(sail_int, mach_int)(&total, INT64_C(0));  } else {
    {
      lbits z3zE31;
      CREATE(lbits)(&z3zE31);
      CONVERT_OF(lbits, fbits)(&z3zE31, prior, UINT64_C(32) , true);
      sail_signed(&total, z3zE31);
      KILL(lbits)(&z3zE31);
    }
  }
  int64_t z3zE10;
  {    z3zE10 = INT64_C(0);
  }
  int64_t z3zE11;
  {    z3zE11 = INT64_C(3);
  }
  int64_t z3zE12;
  {    z3zE12 = INT64_C(1);
  }
  {
    int64_t col;
    col = z3zE10;
    unit z3zE13;
  for_start_12: ;
    {
      if ((col > z3zE11)) goto for_end_13;
      uint64_t v;
      {
        int64_t z2zE27;
        {
          sail_int z3zE36;
          CREATE(sail_int)(&z3zE36);
          CONVERT_OF(sail_int, mach_int)(&z3zE36, INT64_C(8));
          sail_int z3zE37;
          CREATE(sail_int)(&z3zE37);
          CONVERT_OF(sail_int, mach_int)(&z3zE37, col);
          sail_int z3zE38;
          CREATE(sail_int)(&z3zE38);
          mult_int(&z3zE38, z3zE36, z3zE37);
          z2zE27 = CONVERT_OF(mach_int, sail_int)(z3zE38);
          KILL(sail_int)(&z3zE38);
          KILL(sail_int)(&z3zE37);
          KILL(sail_int)(&z3zE36);
        }
        {
          lbits z3zE32;
          CREATE(lbits)(&z3zE32);
          CONVERT_OF(lbits, fbits)(&z3zE32, w, UINT64_C(32) , true);
          sail_int z3zE33;
          CREATE(sail_int)(&z3zE33);
          CONVERT_OF(sail_int, mach_int)(&z3zE33, z2zE27);
          sail_int z3zE34;
          CREATE(sail_int)(&z3zE34);
          CONVERT_OF(sail_int, mach_int)(&z3zE34, INT64_C(8));
          lbits z3zE35;
          CREATE(lbits)(&z3zE35);
          slice(&z3zE35, z3zE32, z3zE33, z3zE34);
          v = CONVERT_OF(fbits, lbits)(z3zE35, true);
          KILL(lbits)(&z3zE35);
          KILL(sail_int)(&z3zE34);
          KILL(sail_int)(&z3zE33);
          KILL(lbits)(&z3zE32);
        }
      }
      int64_t a;
      {
        uint64_t z2zE26;
        {
          sail_int z2zE25;
          CREATE(sail_int)(&z2zE25);
          {
            int64_t z2zE24;
            {
              sail_int z3zE40;
              CREATE(sail_int)(&z3zE40);
              CONVERT_OF(sail_int, mach_int)(&z3zE40, INT64_C(8));
              sail_int z3zE41;
              CREATE(sail_int)(&z3zE41);
              CONVERT_OF(sail_int, mach_int)(&z3zE41, col);
              sail_int z3zE42;
              CREATE(sail_int)(&z3zE42);
              mult_int(&z3zE42, z3zE40, z3zE41);
              z2zE24 = CONVERT_OF(mach_int, sail_int)(z3zE42);
              KILL(sail_int)(&z3zE42);
              KILL(sail_int)(&z3zE41);
              KILL(sail_int)(&z3zE40);
            }
            {
              sail_int z3zE39;
              CREATE(sail_int)(&z3zE39);
              CONVERT_OF(sail_int, mach_int)(&z3zE39, z2zE24);
              add_int(&z2zE25, offset, z3zE39);
              KILL(sail_int)(&z3zE39);
            }
          }
          {
            lbits z3zE43;
            CREATE(lbits)(&z3zE43);
            CONVERT_OF(lbits, fbits)(&z3zE43, act, UINT64_C(64) , true);
            sail_int z3zE44;
            CREATE(sail_int)(&z3zE44);
            CONVERT_OF(sail_int, mach_int)(&z3zE44, INT64_C(8));
            lbits z3zE45;
            CREATE(lbits)(&z3zE45);
            slice(&z3zE45, z3zE43, z2zE25, z3zE44);
            z2zE26 = CONVERT_OF(fbits, lbits)(z3zE45, true);
            KILL(lbits)(&z3zE45);
            KILL(sail_int)(&z3zE44);
            KILL(lbits)(&z3zE43);
          }
          KILL(sail_int)(&z2zE25);
        }
        {
          lbits z3zE46;
          CREATE(lbits)(&z3zE46);
          CONVERT_OF(lbits, fbits)(&z3zE46, z2zE26, UINT64_C(8) , true);
          sail_int z3zE47;
          CREATE(sail_int)(&z3zE47);
          sail_signed(&z3zE47, z3zE46);
          a = CONVERT_OF(mach_int, sail_int)(z3zE47);
          KILL(sail_int)(&z3zE47);
          KILL(lbits)(&z3zE46);
        }
      }
      int64_t l;
      {
        int64_t z2zE23;
        {
          uint64_t z2zE22;
          {
            lbits z3zE50;
            CREATE(lbits)(&z3zE50);
            CONVERT_OF(lbits, fbits)(&z3zE50, v, UINT64_C(8) , true);
            sail_int z3zE51;
            CREATE(sail_int)(&z3zE51);
            CONVERT_OF(sail_int, mach_int)(&z3zE51, INT64_C(3));
            sail_int z3zE52;
            CREATE(sail_int)(&z3zE52);
            CONVERT_OF(sail_int, mach_int)(&z3zE52, INT64_C(0));
            lbits z3zE53;
            CREATE(lbits)(&z3zE53);
            vector_subrange_lbits(&z3zE53, z3zE50, z3zE51, z3zE52);
            z2zE22 = CONVERT_OF(fbits, lbits)(z3zE53, true);
            KILL(lbits)(&z3zE53);
            KILL(sail_int)(&z3zE52);
            KILL(sail_int)(&z3zE51);
            KILL(lbits)(&z3zE50);
          }
          {
            lbits z3zE48;
            CREATE(lbits)(&z3zE48);
            CONVERT_OF(lbits, fbits)(&z3zE48, z2zE22, UINT64_C(4) , true);
            sail_int z3zE49;
            CREATE(sail_int)(&z3zE49);
            sail_unsigned(&z3zE49, z3zE48);
            z2zE23 = CONVERT_OF(mach_int, sail_int)(z3zE49);
            KILL(sail_int)(&z3zE49);
            KILL(lbits)(&z3zE48);
          }
        }
        {
          sail_int z3zE54;
          CREATE(sail_int)(&z3zE54);
          CONVERT_OF(sail_int, mach_int)(&z3zE54, z2zE23);
          sail_int z3zE55;
          CREATE(sail_int)(&z3zE55);
          CONVERT_OF(sail_int, mach_int)(&z3zE55, INT64_C(8));
          sail_int z3zE56;
          CREATE(sail_int)(&z3zE56);
          sub_int(&z3zE56, z3zE54, z3zE55);
          l = CONVERT_OF(mach_int, sail_int)(z3zE56);
          KILL(sail_int)(&z3zE56);
          KILL(sail_int)(&z3zE55);
          KILL(sail_int)(&z3zE54);
        }
      }
      int64_t h;
      {
        int64_t z2zE21;
        {
          uint64_t z2zE20;
          {
            lbits z3zE59;
            CREATE(lbits)(&z3zE59);
            CONVERT_OF(lbits, fbits)(&z3zE59, v, UINT64_C(8) , true);
            sail_int z3zE60;
            CREATE(sail_int)(&z3zE60);
            CONVERT_OF(sail_int, mach_int)(&z3zE60, INT64_C(7));
            sail_int z3zE61;
            CREATE(sail_int)(&z3zE61);
            CONVERT_OF(sail_int, mach_int)(&z3zE61, INT64_C(4));
            lbits z3zE62;
            CREATE(lbits)(&z3zE62);
            vector_subrange_lbits(&z3zE62, z3zE59, z3zE60, z3zE61);
            z2zE20 = CONVERT_OF(fbits, lbits)(z3zE62, true);
            KILL(lbits)(&z3zE62);
            KILL(sail_int)(&z3zE61);
            KILL(sail_int)(&z3zE60);
            KILL(lbits)(&z3zE59);
          }
          {
            lbits z3zE57;
            CREATE(lbits)(&z3zE57);
            CONVERT_OF(lbits, fbits)(&z3zE57, z2zE20, UINT64_C(4) , true);
            sail_int z3zE58;
            CREATE(sail_int)(&z3zE58);
            sail_unsigned(&z3zE58, z3zE57);
            z2zE21 = CONVERT_OF(mach_int, sail_int)(z3zE58);
            KILL(sail_int)(&z3zE58);
            KILL(lbits)(&z3zE57);
          }
        }
        {
          sail_int z3zE63;
          CREATE(sail_int)(&z3zE63);
          CONVERT_OF(sail_int, mach_int)(&z3zE63, z2zE21);
          sail_int z3zE64;
          CREATE(sail_int)(&z3zE64);
          CONVERT_OF(sail_int, mach_int)(&z3zE64, INT64_C(8));
          sail_int z3zE65;
          CREATE(sail_int)(&z3zE65);
          sub_int(&z3zE65, z3zE63, z3zE64);
          h = CONVERT_OF(mach_int, sail_int)(z3zE65);
          KILL(sail_int)(&z3zE65);
          KILL(sail_int)(&z3zE64);
          KILL(sail_int)(&z3zE63);
        }
      }
      if (wide) {
        int64_t b;
        {
          uint64_t z2zE16;
          {
            int64_t z2zE15;
            {
              int64_t z2zE14;
              {
                sail_int z3zE79;
                CREATE(sail_int)(&z3zE79);
                CONVERT_OF(sail_int, mach_int)(&z3zE79, INT64_C(8));
                sail_int z3zE80;
                CREATE(sail_int)(&z3zE80);
                CONVERT_OF(sail_int, mach_int)(&z3zE80, col);
                sail_int z3zE81;
                CREATE(sail_int)(&z3zE81);
                mult_int(&z3zE81, z3zE79, z3zE80);
                z2zE14 = CONVERT_OF(mach_int, sail_int)(z3zE81);
                KILL(sail_int)(&z3zE81);
                KILL(sail_int)(&z3zE80);
                KILL(sail_int)(&z3zE79);
              }
              {
                sail_int z3zE76;
                CREATE(sail_int)(&z3zE76);
                CONVERT_OF(sail_int, mach_int)(&z3zE76, INT64_C(32));
                sail_int z3zE77;
                CREATE(sail_int)(&z3zE77);
                CONVERT_OF(sail_int, mach_int)(&z3zE77, z2zE14);
                sail_int z3zE78;
                CREATE(sail_int)(&z3zE78);
                add_int(&z3zE78, z3zE76, z3zE77);
                z2zE15 = CONVERT_OF(mach_int, sail_int)(z3zE78);
                KILL(sail_int)(&z3zE78);
                KILL(sail_int)(&z3zE77);
                KILL(sail_int)(&z3zE76);
              }
            }
            {
              lbits z3zE82;
              CREATE(lbits)(&z3zE82);
              CONVERT_OF(lbits, fbits)(&z3zE82, act, UINT64_C(64) , true);
              sail_int z3zE83;
              CREATE(sail_int)(&z3zE83);
              CONVERT_OF(sail_int, mach_int)(&z3zE83, z2zE15);
              sail_int z3zE84;
              CREATE(sail_int)(&z3zE84);
              CONVERT_OF(sail_int, mach_int)(&z3zE84, INT64_C(8));
              lbits z3zE85;
              CREATE(lbits)(&z3zE85);
              slice(&z3zE85, z3zE82, z3zE83, z3zE84);
              z2zE16 = CONVERT_OF(fbits, lbits)(z3zE85, true);
              KILL(lbits)(&z3zE85);
              KILL(sail_int)(&z3zE84);
              KILL(sail_int)(&z3zE83);
              KILL(lbits)(&z3zE82);
            }
          }
          {
            lbits z3zE86;
            CREATE(lbits)(&z3zE86);
            CONVERT_OF(lbits, fbits)(&z3zE86, z2zE16, UINT64_C(8) , true);
            sail_int z3zE87;
            CREATE(sail_int)(&z3zE87);
            sail_signed(&z3zE87, z3zE86);
            b = CONVERT_OF(mach_int, sail_int)(z3zE87);
            KILL(sail_int)(&z3zE87);
            KILL(lbits)(&z3zE86);
          }
        }
        sail_int z2zE12;
        CREATE(sail_int)(&z2zE12);
        {
          int64_t z2zE11;
          {
            sail_int z3zE89;
            CREATE(sail_int)(&z3zE89);
            CONVERT_OF(sail_int, mach_int)(&z3zE89, a);
            sail_int z3zE90;
            CREATE(sail_int)(&z3zE90);
            CONVERT_OF(sail_int, mach_int)(&z3zE90, l);
            sail_int z3zE91;
            CREATE(sail_int)(&z3zE91);
            mult_int(&z3zE91, z3zE89, z3zE90);
            z2zE11 = CONVERT_OF(mach_int, sail_int)(z3zE91);
            KILL(sail_int)(&z3zE91);
            KILL(sail_int)(&z3zE90);
            KILL(sail_int)(&z3zE89);
          }
          {
            sail_int z3zE88;
            CREATE(sail_int)(&z3zE88);
            CONVERT_OF(sail_int, mach_int)(&z3zE88, z2zE11);
            add_int(&z2zE12, total, z3zE88);
            KILL(sail_int)(&z3zE88);
          }
        }
        int64_t z2zE13;
        {
          sail_int z3zE93;
          CREATE(sail_int)(&z3zE93);
          CONVERT_OF(sail_int, mach_int)(&z3zE93, b);
          sail_int z3zE94;
          CREATE(sail_int)(&z3zE94);
          CONVERT_OF(sail_int, mach_int)(&z3zE94, h);
          sail_int z3zE95;
          CREATE(sail_int)(&z3zE95);
          mult_int(&z3zE95, z3zE93, z3zE94);
          z2zE13 = CONVERT_OF(mach_int, sail_int)(z3zE95);
          KILL(sail_int)(&z3zE95);
          KILL(sail_int)(&z3zE94);
          KILL(sail_int)(&z3zE93);
        }
        {
          sail_int z3zE92;
          CREATE(sail_int)(&z3zE92);
          CONVERT_OF(sail_int, mach_int)(&z3zE92, z2zE13);
          add_int(&total, z2zE12, z3zE92);
          KILL(sail_int)(&z3zE92);
        }
        z3zE13 = UNIT;
        KILL(sail_int)(&z2zE12);
      } else {
        int64_t coeff;
        {
          bool z2zE18;
          {
            sail_int z3zE70;
            CREATE(sail_int)(&z3zE70);
            CONVERT_OF(sail_int, mach_int)(&z3zE70, op);
            sail_int z3zE71;
            CREATE(sail_int)(&z3zE71);
            CONVERT_OF(sail_int, mach_int)(&z3zE71, INT64_C(260));
            z2zE18 = lteq(z3zE70, z3zE71);
            KILL(sail_int)(&z3zE71);
            KILL(sail_int)(&z3zE70);
          }
          if (z2zE18) {
            {
              lbits z3zE68;
              CREATE(lbits)(&z3zE68);
              CONVERT_OF(lbits, fbits)(&z3zE68, v, UINT64_C(8) , true);
              sail_int z3zE69;
              CREATE(sail_int)(&z3zE69);
              sail_signed(&z3zE69, z3zE68);
              coeff = CONVERT_OF(mach_int, sail_int)(z3zE69);
              KILL(sail_int)(&z3zE69);
              KILL(lbits)(&z3zE68);
            }
          } else {
            bool z2zE19;
            {
              sail_int z3zE66;
              CREATE(sail_int)(&z3zE66);
              CONVERT_OF(sail_int, mach_int)(&z3zE66, op);
              sail_int z3zE67;
              CREATE(sail_int)(&z3zE67);
              CONVERT_OF(sail_int, mach_int)(&z3zE67, INT64_C(268));
              z2zE19 = lt(z3zE66, z3zE67);
              KILL(sail_int)(&z3zE67);
              KILL(sail_int)(&z3zE66);
            }
            if (z2zE19) {  coeff = l;  } else {  coeff = h;  }
          }
        }
        int64_t z2zE17;
        {
          sail_int z3zE73;
          CREATE(sail_int)(&z3zE73);
          CONVERT_OF(sail_int, mach_int)(&z3zE73, a);
          sail_int z3zE74;
          CREATE(sail_int)(&z3zE74);
          CONVERT_OF(sail_int, mach_int)(&z3zE74, coeff);
          sail_int z3zE75;
          CREATE(sail_int)(&z3zE75);
          mult_int(&z3zE75, z3zE73, z3zE74);
          z2zE17 = CONVERT_OF(mach_int, sail_int)(z3zE75);
          KILL(sail_int)(&z3zE75);
          KILL(sail_int)(&z3zE74);
          KILL(sail_int)(&z3zE73);
        }
        {
          sail_int z3zE72;
          CREATE(sail_int)(&z3zE72);
          CONVERT_OF(sail_int, mach_int)(&z3zE72, z2zE17);
          add_int(&total, total, z3zE72);
          KILL(sail_int)(&z3zE72);
        }
        z3zE13 = UNIT;
      }
      col = (col + z3zE12);
      goto for_start_12;
    }
  for_end_13: ;
  }
  unit z3zE14;
  z3zE14 = UNIT;
  {
    sail_int z3zE96;
    CREATE(sail_int)(&z3zE96);
    CONVERT_OF(sail_int, mach_int)(&z3zE96, INT64_C(32));
    sail_int z3zE97;
    CREATE(sail_int)(&z3zE97);
    CONVERT_OF(sail_int, mach_int)(&z3zE97, INT64_C(0));
    lbits z3zE98;
    CREATE(lbits)(&z3zE98);
    get_slice_int(&z3zE98, z3zE96, total, z3zE97);
    z6zE0 = CONVERT_OF(fbits, lbits)(z3zE98, true);
    KILL(lbits)(&z3zE98);
    KILL(sail_int)(&z3zE97);
    KILL(sail_int)(&z3zE96);
  }
  KILL(sail_int)(&total);
  KILL(sail_int)(&offset);
end_function_14: ;
  return z6zE0;
end_block_exception_15: ;

  return UINT64_C(0xdeadc0de);
}

uint64_t pair48(uint64_t control, uint64_t w, uint64_t x, uint64_t prior)
{
  uint64_t z6zE1;
  sail_int sum;
  CREATE(sail_int)(&sum);
  {
    bool z2zE10;
    {
      int64_t z2zE9;
      {
        lbits z3zE105;
        CREATE(lbits)(&z3zE105);
        CONVERT_OF(lbits, fbits)(&z3zE105, control, UINT64_C(9) , true);
        sail_int z3zE106;
        CREATE(sail_int)(&z3zE106);
        sail_unsigned(&z3zE106, z3zE105);
        z2zE9 = CONVERT_OF(mach_int, sail_int)(z3zE106);
        KILL(sail_int)(&z3zE106);
        KILL(lbits)(&z3zE105);
      }
      {
        sail_int z3zE103;
        CREATE(sail_int)(&z3zE103);
        CONVERT_OF(sail_int, mach_int)(&z3zE103, z2zE9);
        sail_int z3zE104;
        CREATE(sail_int)(&z3zE104);
        CONVERT_OF(sail_int, mach_int)(&z3zE104, INT64_C(275));
        z2zE10 = eq_int(z3zE103, z3zE104);
        KILL(sail_int)(&z3zE104);
        KILL(sail_int)(&z3zE103);
      }
    }
    if (z2zE10) {  CONVERT_OF(sail_int, mach_int)(&sum, INT64_C(0));  } else {
      {
        lbits z3zE107;
        CREATE(lbits)(&z3zE107);
        CONVERT_OF(lbits, fbits)(&z3zE107, prior, UINT64_C(16) , true);
        sail_signed(&sum, z3zE107);
        KILL(lbits)(&z3zE107);
      }
    }
  }
  int64_t z3zE2;
  {    z3zE2 = INT64_C(0);
  }
  int64_t z3zE3;
  {    z3zE3 = INT64_C(7);
  }
  int64_t z3zE4;
  {    z3zE4 = INT64_C(1);
  }
  {
    int64_t j;
    j = z3zE2;
    unit z3zE5;
  for_start_8: ;
    {
      if ((j > z3zE3)) goto for_end_9;
      int64_t col;
      {
        bool z2zE6;
        {
          sail_int z3zE120;
          CREATE(sail_int)(&z3zE120);
          CONVERT_OF(sail_int, mach_int)(&z3zE120, j);
          sail_int z3zE121;
          CREATE(sail_int)(&z3zE121);
          CONVERT_OF(sail_int, mach_int)(&z3zE121, INT64_C(4));
          z2zE6 = lt(z3zE120, z3zE121);
          KILL(sail_int)(&z3zE121);
          KILL(sail_int)(&z3zE120);
        }
        if (z2zE6) {
          {
            sail_int z3zE117;
            CREATE(sail_int)(&z3zE117);
            CONVERT_OF(sail_int, mach_int)(&z3zE117, INT64_C(8));
            sail_int z3zE118;
            CREATE(sail_int)(&z3zE118);
            CONVERT_OF(sail_int, mach_int)(&z3zE118, j);
            sail_int z3zE119;
            CREATE(sail_int)(&z3zE119);
            mult_int(&z3zE119, z3zE117, z3zE118);
            col = CONVERT_OF(mach_int, sail_int)(z3zE119);
            KILL(sail_int)(&z3zE119);
            KILL(sail_int)(&z3zE118);
            KILL(sail_int)(&z3zE117);
          }
        } else {
          int64_t z2zE8;
          {
            int64_t z2zE7;
            {
              sail_int z3zE111;
              CREATE(sail_int)(&z3zE111);
              CONVERT_OF(sail_int, mach_int)(&z3zE111, j);
              sail_int z3zE112;
              CREATE(sail_int)(&z3zE112);
              CONVERT_OF(sail_int, mach_int)(&z3zE112, INT64_C(4));
              sail_int z3zE113;
              CREATE(sail_int)(&z3zE113);
              sub_int(&z3zE113, z3zE111, z3zE112);
              z2zE7 = CONVERT_OF(mach_int, sail_int)(z3zE113);
              KILL(sail_int)(&z3zE113);
              KILL(sail_int)(&z3zE112);
              KILL(sail_int)(&z3zE111);
            }
            {
              sail_int z3zE108;
              CREATE(sail_int)(&z3zE108);
              CONVERT_OF(sail_int, mach_int)(&z3zE108, INT64_C(8));
              sail_int z3zE109;
              CREATE(sail_int)(&z3zE109);
              CONVERT_OF(sail_int, mach_int)(&z3zE109, z2zE7);
              sail_int z3zE110;
              CREATE(sail_int)(&z3zE110);
              mult_int(&z3zE110, z3zE108, z3zE109);
              z2zE8 = CONVERT_OF(mach_int, sail_int)(z3zE110);
              KILL(sail_int)(&z3zE110);
              KILL(sail_int)(&z3zE109);
              KILL(sail_int)(&z3zE108);
            }
          }
          {
            sail_int z3zE114;
            CREATE(sail_int)(&z3zE114);
            CONVERT_OF(sail_int, mach_int)(&z3zE114, z2zE8);
            sail_int z3zE115;
            CREATE(sail_int)(&z3zE115);
            CONVERT_OF(sail_int, mach_int)(&z3zE115, INT64_C(4));
            sail_int z3zE116;
            CREATE(sail_int)(&z3zE116);
            add_int(&z3zE116, z3zE114, z3zE115);
            col = CONVERT_OF(mach_int, sail_int)(z3zE116);
            KILL(sail_int)(&z3zE116);
            KILL(sail_int)(&z3zE115);
            KILL(sail_int)(&z3zE114);
          }
        }
      }
      int64_t v;
      {
        int64_t z2zE5;
        {
          uint64_t z2zE4;
          {
            lbits z3zE124;
            CREATE(lbits)(&z3zE124);
            CONVERT_OF(lbits, fbits)(&z3zE124, w, UINT64_C(32) , true);
            sail_int z3zE125;
            CREATE(sail_int)(&z3zE125);
            CONVERT_OF(sail_int, mach_int)(&z3zE125, col);
            sail_int z3zE126;
            CREATE(sail_int)(&z3zE126);
            CONVERT_OF(sail_int, mach_int)(&z3zE126, INT64_C(4));
            lbits z3zE127;
            CREATE(lbits)(&z3zE127);
            slice(&z3zE127, z3zE124, z3zE125, z3zE126);
            z2zE4 = CONVERT_OF(fbits, lbits)(z3zE127, true);
            KILL(lbits)(&z3zE127);
            KILL(sail_int)(&z3zE126);
            KILL(sail_int)(&z3zE125);
            KILL(lbits)(&z3zE124);
          }
          {
            lbits z3zE122;
            CREATE(lbits)(&z3zE122);
            CONVERT_OF(lbits, fbits)(&z3zE122, z2zE4, UINT64_C(4) , true);
            sail_int z3zE123;
            CREATE(sail_int)(&z3zE123);
            sail_unsigned(&z3zE123, z3zE122);
            z2zE5 = CONVERT_OF(mach_int, sail_int)(z3zE123);
            KILL(sail_int)(&z3zE123);
            KILL(lbits)(&z3zE122);
          }
        }
        {
          sail_int z3zE128;
          CREATE(sail_int)(&z3zE128);
          CONVERT_OF(sail_int, mach_int)(&z3zE128, z2zE5);
          sail_int z3zE129;
          CREATE(sail_int)(&z3zE129);
          CONVERT_OF(sail_int, mach_int)(&z3zE129, INT64_C(8));
          sail_int z3zE130;
          CREATE(sail_int)(&z3zE130);
          sub_int(&z3zE130, z3zE128, z3zE129);
          v = CONVERT_OF(mach_int, sail_int)(z3zE130);
          KILL(sail_int)(&z3zE130);
          KILL(sail_int)(&z3zE129);
          KILL(sail_int)(&z3zE128);
        }
      }
      int64_t z2zE3;
      {
        int64_t z2zE2;
        {
          uint64_t z2zE1;
          {
            int64_t z2zE0;
            {
              sail_int z3zE135;
              CREATE(sail_int)(&z3zE135);
              CONVERT_OF(sail_int, mach_int)(&z3zE135, j);
              sail_int z3zE136;
              CREATE(sail_int)(&z3zE136);
              CONVERT_OF(sail_int, mach_int)(&z3zE136, INT64_C(8));
              sail_int z3zE137;
              CREATE(sail_int)(&z3zE137);
              mult_int(&z3zE137, z3zE135, z3zE136);
              z2zE0 = CONVERT_OF(mach_int, sail_int)(z3zE137);
              KILL(sail_int)(&z3zE137);
              KILL(sail_int)(&z3zE136);
              KILL(sail_int)(&z3zE135);
            }
            {
              lbits z3zE131;
              CREATE(lbits)(&z3zE131);
              CONVERT_OF(lbits, fbits)(&z3zE131, x, UINT64_C(64) , true);
              sail_int z3zE132;
              CREATE(sail_int)(&z3zE132);
              CONVERT_OF(sail_int, mach_int)(&z3zE132, z2zE0);
              sail_int z3zE133;
              CREATE(sail_int)(&z3zE133);
              CONVERT_OF(sail_int, mach_int)(&z3zE133, INT64_C(8));
              lbits z3zE134;
              CREATE(lbits)(&z3zE134);
              slice(&z3zE134, z3zE131, z3zE132, z3zE133);
              z2zE1 = CONVERT_OF(fbits, lbits)(z3zE134, true);
              KILL(lbits)(&z3zE134);
              KILL(sail_int)(&z3zE133);
              KILL(sail_int)(&z3zE132);
              KILL(lbits)(&z3zE131);
            }
          }
          {
            lbits z3zE138;
            CREATE(lbits)(&z3zE138);
            CONVERT_OF(lbits, fbits)(&z3zE138, z2zE1, UINT64_C(8) , true);
            sail_int z3zE139;
            CREATE(sail_int)(&z3zE139);
            sail_signed(&z3zE139, z3zE138);
            z2zE2 = CONVERT_OF(mach_int, sail_int)(z3zE139);
            KILL(sail_int)(&z3zE139);
            KILL(lbits)(&z3zE138);
          }
        }
        {
          sail_int z3zE140;
          CREATE(sail_int)(&z3zE140);
          CONVERT_OF(sail_int, mach_int)(&z3zE140, v);
          sail_int z3zE141;
          CREATE(sail_int)(&z3zE141);
          CONVERT_OF(sail_int, mach_int)(&z3zE141, z2zE2);
          sail_int z3zE142;
          CREATE(sail_int)(&z3zE142);
          mult_int(&z3zE142, z3zE140, z3zE141);
          z2zE3 = CONVERT_OF(mach_int, sail_int)(z3zE142);
          KILL(sail_int)(&z3zE142);
          KILL(sail_int)(&z3zE141);
          KILL(sail_int)(&z3zE140);
        }
      }
      {
        sail_int z3zE143;
        CREATE(sail_int)(&z3zE143);
        CONVERT_OF(sail_int, mach_int)(&z3zE143, z2zE3);
        add_int(&sum, sum, z3zE143);
        KILL(sail_int)(&z3zE143);
      }
      z3zE5 = UNIT;
      j = (j + z3zE4);
      goto for_start_8;
    }
  for_end_9: ;
  }
  unit z3zE6;
  z3zE6 = UNIT;
  {
    sail_int z3zE144;
    CREATE(sail_int)(&z3zE144);
    CONVERT_OF(sail_int, mach_int)(&z3zE144, INT64_C(16));
    sail_int z3zE145;
    CREATE(sail_int)(&z3zE145);
    CONVERT_OF(sail_int, mach_int)(&z3zE145, INT64_C(0));
    lbits z3zE146;
    CREATE(lbits)(&z3zE146);
    get_slice_int(&z3zE146, z3zE144, sum, z3zE145);
    z6zE1 = CONVERT_OF(fbits, lbits)(z3zE146, true);
    KILL(lbits)(&z3zE146);
    KILL(sail_int)(&z3zE145);
    KILL(sail_int)(&z3zE144);
  }
  KILL(sail_int)(&sum);
end_function_10: ;
  return z6zE1;
end_block_exception_11: ;

  return UINT64_C(0xdeadc0de);
}

unit zmain(unit z3zE1)
{
  unit z6zE2;
  z6zE2 = UNIT;
end_function_6: ;
  return z6zE2;
end_block_exception_7: ;

  return UNIT;
}

unit initialize_registers(unit z3zE0)
{
  unit z6zE3;
  z6zE3 = UNIT;
end_function_4: ;
  return z6zE3;
end_block_exception_5: ;

  return UNIT;
}

void model_init(void)
{
  setup_rts();
  current_exception = sail_new(struct exception);
  CREATE(exception)(current_exception);
  throw_location = sail_new(sail_string);
  CREATE(sail_string)(throw_location);
}

void model_fini(void)
{
  cleanup_rts();
  if (have_exception) {fprintf(stderr, "Exiting due to uncaught exception: %s\n", *throw_location);}
  KILL(exception)(current_exception);
  sail_free(current_exception);
  KILL(sail_string)(throw_location);
  sail_free(throw_location);
  if (have_exception) {exit(EXIT_FAILURE);}
}



void model_pre_exit()
{
}

int model_main(int argc, char *argv[])
{
  model_init();
  if (process_arguments(argc, argv)) exit(EXIT_FAILURE);
  zmain(UNIT);
  model_fini();
  model_pre_exit();
  return EXIT_SUCCESS;
}

void model_test(void)
{
  for (size_t i = 0; i < SAIL_TEST_COUNT; ++i) {
    model_init();
    printf("Testing %s\n", SAIL_TEST_NAMES[i]);
    SAIL_TESTS[i](UNIT);
    printf("Pass\n");
    model_fini();
  }
}



#ifdef __cplusplus
}
#endif
