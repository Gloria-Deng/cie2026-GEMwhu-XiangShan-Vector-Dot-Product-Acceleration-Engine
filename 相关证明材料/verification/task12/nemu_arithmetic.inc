      case VDOT4A:
      case VDOT4AU:
      case VDOT4ASU:
      case VDOT4AUS: {
        const bool signed_vs2 = opcode == VDOT4A || opcode == VDOT4ASU;
        const bool signed_vs1 = opcode == VDOT4A || opcode == VDOT4AUS;
        uint32_t vs2 = *s0;
        uint32_t vs1 = *s1;
        int32_t subtotal = 0;
        for (int lane = 0; lane < 4; ++lane) {
          int32_t a = vs2 & 255;
          int32_t b = vs1 & 255;
          if (signed_vs2 && a >= 128) a -= 256;
          if (signed_vs1 && b >= 128) b -= 256;
          subtotal += a * b;
          vs2 >>= 8;
          vs1 >>= 8;
        }
        get_vreg(id_dest->reg, idx, s2, vtype->vsew, vtype->vlmul, 0, 1);
        *s1 = (uint32_t)*s2 + (uint32_t)subtotal;
        break;
      }
