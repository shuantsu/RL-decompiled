/* sub_1413f4f00 @ 0x1413f4f00
 * 281 bytes, 24 blocks, 78 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413f4f00(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f4f00_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[44];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f4f00_16) == 180, "");

// 0x1413f4f00 sub_1413f4f00 (281 bytes)
// likely: the result (heuristic)
uint64_t sub_1413f4f00(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1413f4f00_16 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1413f4f00_16 *)a5;
    v2 = a2 >> 32;
    if ((uint32_t)(a2 >> 32) != 1) {
        return v2;
    }
    if ((uint32_t)a2 > 62) {
        return v2;
    }
    v3 = (uint32_t)a2;
    v2 = *(uint8_t *)(v3 + 0x1413f5070);
    switch (v3) {
    case 0:
        v1->f0x24_32 = v1->f0x24_32 + a3;
        return (uint64_t)v1;
    case 1:
        v1->f0x2c_32 = v1->f0x2c_32 + a3;
        return (uint64_t)v1;
    case 2:
        v1->f0x28_32 = v1->f0x28_32 + a3;
        return (uint64_t)v1;
    case 3:
        v1->f0x30_32 = v1->f0x30_32 + a3;
        return (uint64_t)v1;
    case 4:
        v1->f0x34_32 = v1->f0x34_32 + a3;
        return (uint64_t)v1;
    case 5:
        v1->f0x38_32 = v1->f0x38_32 + a3;
        return (uint64_t)v1;
    case 6:
        v1->f0x3c_32 = v1->f0x3c_32 + a3;
        return (uint64_t)v1;
    case 7:
        v1->f0x40_32 = v1->f0x40_32 + a3;
        return (uint64_t)v1;
    case 8:
        v1->f0x44_32 = v1->f0x44_32 + a3;
        return (uint64_t)v1;
    case 9:
        v1->f0x48_32 = v1->f0x48_32 + a3;
        return (uint64_t)v1;
    case 10:
        v1->f0x4c_32 = v1->f0x4c_32 + a3;
        return (uint64_t)v1;
    case 11: case 12: case 13:
        v1->f0x5c_32 = v1->f0x5c_32 + a3;
        return (uint64_t)v1;
    case 14:
        v1->f0x60_32 = v1->f0x60_32 + a3;
        return (uint64_t)v1;
    case 15:
        v1->f0x64_32 = v1->f0x64_32 + a3;
        return (uint64_t)v1;
    case 16:
        v1->f0xa0_32 = v1->f0xa0_32 + a4;
        return (uint64_t)v1;
    case 17:
        v1->f0x68_32 = v1->f0x68_32 + a3;
        return (uint64_t)v1;
    case 18: case 19:
        v1->f0xb0_32 = v1->f0xb0_32 + a4;
        v2 = (uint64_t)v1;
        break;
    case 20: case 31: case 35: case 36: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 55: case 56: case 57: case 58: case 59: case 60: case 61:
        break;
    case 21: case 22: case 23: case 32: case 37: case 39: case 54:
        v1->f0x6c_32 = v1->f0x6c_32 + a3;
        v1->f0x50_32 = v1->f0x50_32 + a3;
        v1->f0x70_32 = v1->f0x70_32 + 1;
        return (uint64_t)v1;
    case 24: case 25: case 26: case 33: case 38: case 40: case 53:
        v1->f0x6c_32 = v1->f0x6c_32 + a3;
        v1->f0x54_32 = v1->f0x54_32 + a3;
        v1->f0x70_32 = v1->f0x70_32 + 1;
        return (uint64_t)v1;
    case 27: case 28: case 29: case 30: case 34: case 62:
        v1->f0x6c_32 = v1->f0x6c_32 + a3;
        v1->f0x58_32 = v1->f0x58_32 + a3;
        v1->f0x70_32 = v1->f0x70_32 + 1;
        return (uint64_t)v1;
    default:
        __unreachable();
    }
    return v2;
}
