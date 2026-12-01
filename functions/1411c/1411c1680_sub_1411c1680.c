/* sub_1411c1680 @ 0x1411c1680
 * 176 bytes, 11 blocks, 39 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c1680(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c1680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_1411c1680_32 * */
    uint8_t _pad_0x158[184];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[32];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[8];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[200];
    uint64_t f0x318_64;
    uint64_t f0x320_64;
    uint64_t f0x328_64;
    uint8_t _pad_0x330[84];
    uint32_t f0x384_32;
    uint8_t _pad_0x388[32];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c1680_0) == 944, "");

struct s_1411c1680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c1680_32) == 24, "");

// 0x1411c1680 sub_1411c1680 (176 bytes)
// likely: the result (heuristic)
int32_t sub_1411c1680(struct s_1411c1680_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a2 - 6;
    if (v1 > 73) {
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        *(uint64_u *)(a1->f0x150_64 + 16) = a3;
        return 1;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 67: case 68: case 72:
        break;
    case 47:
        a1->f0x210_64 = a3;
        return 1;
    case 57:
        a1->f0x248_64 = a3;
        return 1;
    case 66:
        a1->f0x238_64 = a3;
        return 1;
    case 69:
        a1->f0x384_32 = a1->f0x384_32 | 0x20;
        a1->f0x318_64 = a3;
        return 1;
    case 70:
        a1->f0x384_32 = a1->f0x384_32 | 0x20;
        a1->f0x320_64 = a3;
        return 1;
    case 71:
        a1->f0x384_32 = a1->f0x384_32 | 0x20;
        a1->f0x328_64 = a3;
        return 1;
    case 73:
        a1->f0x3a8_64 = a3;
        return 1;
    default:
        __unreachable();
    }
    return 0;
}
