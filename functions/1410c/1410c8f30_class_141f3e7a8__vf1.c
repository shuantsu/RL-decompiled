/* class_141f3e7a8::vf1 @ 0x1410c8f30
 * name: class_141f3e7a8::vf1 (vtable); C name class_141f3e7a8__vf1
 * 1669 bytes, 77 blocks, 439 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410c9130 powf (import)
 *   0x1410c9175 powf (import)
 *   0x1410c91ba powf (import)
 *   0x1410c91ff powf (import)
 *   0x1410c9244 powf (import)
 *   0x1410c9289 powf (import)
 *   0x1410c92d6 powf (import)
 *   0x1410c93cb powf (import)
 *   0x1410c93fc powf (import)
 * structure: 14 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 34 loads from read-only memory folded
 * class: class_141f3e7a8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f3e7a8 vtable_141f3e7a8 [code]
 * interface:
 *   signature: i32@rax class_141f3e7a8__vf1(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e7a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (50 in all) */

// 0x1410c8f30 class_141f3e7a8__vf1 (1669 bytes)
// likely: the result (heuristic)
int32_t class_141f3e7a8__vf1(struct class_141f3e7a8 *this, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    uint8_t v3, v8;
    float v4, v5, v6, v7, v9, v10, v11, v12, v13, v14;

    if (a3 == NULL) {
        return 31;
    }
    v1 = (int16_t)a2;
    if (a2 > 110) {
        return 1;
    }
    v2 = (uint64_t)*(uint32_u *)(((uint64_t)*(uint8_t *)(v1 + 0x1410c967c) << 2) + 0x1410c95b8) + 0x140000000;
    switch (v1) {
    case 0:
        this->f0x5c_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 1:
        this->f0x60_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 2:
        this->f0x64_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 3:
        this->f0x68_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 4:
        v3 = *(uint8_t *)a3;
        this->f0x9a_8 = 1;
        this->f0x99_8 = v3 != 0;
        return 1;
    case 5: case 6: case 7: case 8: case 9: case 17: case 18: case 19: case 36: case 37: case 38: case 39: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 54: case 55: case 56: case 57: case 58: case 59: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99:
        break;
    case 10:
        this->f0x8_32 = *(uint32_u *)a3;
        this->f0x58_8 = 1;
        return 1;
    case 11:
        this->f0xc_32 = *(uint32_u *)a3;
        this->f0x58_8 = 1;
        return 1;
    case 12:
        this->f0x6c_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 13:
        this->f0x70_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 14:
        this->f0x74_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 15:
        v4 = *(float_u *)a3;
        if (!(v4 >= 0.0f)) {
            v5 = 0.0f;
        } else {
            v5 = f32_min_x86(v4, 100.0f);
        }
        this->f0x10_f32 = v5;
        this->f0x58_8 = 1;
        return 1;
    case 16:
        v6 = *(float_u *)a3;
        if (!(v6 >= 0.0f)) {
            v7 = 0.0f;
        } else {
            v7 = f32_min_x86(v6, 180.0f);
        }
        this->f0x14_f32 = v7;
        this->f0x58_8 = 1;
        return 1;
    case 20:
        v8 = *(uint8_t *)a3;
        this->f0x9a_8 = 1;
        this->f0x98_8 = v8 != 0;
        return 1;
    case 21:
        this->f0x80_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 22:
        this->f0x84_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 23:
        v9 = *(float_u *)a3;
        if (!(v9 >= -32.0f)) {
            v10 = -32.0f;
        } else {
            v10 = f32_min_x86(v9, 32.0f);
        }
        this->f0x18_f32 = v10;
        this->f0x58_8 = 1;
        return 1;
    case 24:
        this->f0x1c_32 = *(uint32_u *)a3;
        this->f0x58_8 = 1;
        return 1;
    case 25:
        this->f0x20_32 = *(uint32_u *)a3;
        this->f0x58_8 = 1;
        return 1;
    case 26:
        this->f0x88_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 27:
        this->f0x8c_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 28:
        v11 = *(float_u *)a3;
        if (!(v11 >= -32.0f)) {
            v12 = -32.0f;
        } else {
            v12 = f32_min_x86(v11, 32.0f);
        }
        this->f0x24_f32 = v12;
        this->f0x58_8 = 1;
        return 1;
    case 29:
        this->f0x28_32 = *(uint32_u *)a3;
        this->f0x58_8 = 1;
        return 1;
    case 30:
        this->f0x2c_32 = *(uint32_u *)a3;
        this->f0x58_8 = 1;
        return 1;
    case 31:
        this->f0x90_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 32:
        this->f0x94_32 = *(uint32_u *)a3;
        this->f0x9a_8 = 1;
        return 1;
    case 33:
        v13 = *(float_u *)a3;
        if (!(v13 >= -32.0f)) {
            v14 = -32.0f;
        } else {
            v14 = f32_min_x86(v13, 32.0f);
        }
        this->f0x30_f32 = v14;
        this->f0x58_8 = 1;
        return 1;
    case 34:
        this->f0x34_32 = *(uint32_u *)a3;
        this->f0x58_8 = 1;
        return 1;
    case 35:
        this->f0x38_32 = *(uint32_u *)a3;
        this->f0x58_8 = 1;
        return 1;
    case 40:
        this->f0x78_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x9a_8 = 1;
        return 1;
    case 41:
        this->f0x7c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x9a_8 = 1;
        return 1;
    case 50:
        this->f0x3c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x58_8 = 1;
        return 1;
    case 51:
        this->f0x40_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x58_8 = 1;
        return 1;
    case 52:
        this->f0x44_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x58_8 = 1;
        return 1;
    case 53:
        this->f0x48_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x58_8 = 1;
        return 1;
    case 60:
        this->f0x4c_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x58_8 = 1;
        return 1;
    case 61:
        this->f0x50_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x58_8 = 1;
        return 1;
    case 62:
        this->f0x54_32 = (uint32_t)powf(v2, 0x140000000) /* likely */;
        this->f0x58_8 = 1;
        return 1;
    case 100:
        this->f0x9c_32 = *(uint32_u *)a3;
        return 1;
    case 101:
        this->f0xa0_32 = *(uint32_u *)a3;
        return 1;
    case 102:
        this->f0xa4_32 = *(uint32_u *)a3;
        return 1;
    case 103:
        this->f0xa8_32 = *(uint32_u *)a3;
        return 1;
    case 104:
        this->f0xac_32 = *(uint32_u *)a3;
        return 1;
    case 105:
        this->f0xb0_32 = *(uint32_u *)a3;
        return 1;
    case 106:
        this->f0xb4_32 = *(uint32_u *)a3;
        return 1;
    case 107:
        this->f0xb8_32 = *(uint32_u *)a3;
        return 1;
    case 108:
        this->f0xbc_32 = *(uint32_u *)a3;
        return 1;
    case 109:
        this->f0xc0_32 = *(uint32_u *)a3;
        return 1;
    case 110:
        this->f0xc4_32 = *(uint32_u *)a3;
        break;
    default:
        __unreachable();
    }
    return 1;
}
