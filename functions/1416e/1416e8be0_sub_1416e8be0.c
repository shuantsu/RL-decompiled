/* sub_1416e8be0 @ 0x1416e8be0
 * 276 bytes, 21 blocks, 79 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416e8be0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e8be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3832];
    uint64_t f0xef8_64;
    uint64_t f0xf00_64;
    uint64_t f0xf08_64;
    uint64_t f0xf10_64;
    uint8_t _pad_0xf18[12];
    uint8_t f0xf24_8;
    uint8_t _pad_0xf25[3];
    uint64_t f0xf28_64;
    uint64_t f0xf30_64;
    uint64_t f0xf38_64;
    uint64_t f0xf40_64;
    uint64_t f0xf48_64;
    uint64_t f0xf50_64;
    uint64_t f0xf58_64;
    uint64_t f0xf60_64;
    uint64_t f0xf68_64;
    uint8_t _pad_0xf70[1480];
    uint64_t f0x1538_64;
    uint8_t _pad_0x1540[48];
    uint64_t f0x1570_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8be0_0) == 5496, "");

// 0x1416e8be0 sub_1416e8be0 (276 bytes)
// likely: the result (heuristic)
int32_t sub_1416e8be0(struct s_1416e8be0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = a2 + 0xff9ffff9;
    if (v1 > 50) {
        return 48;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        *(uint64_u *)a3 = a1->f0xf10_64;
        return 0;
    case 1:
        *(uint64_u *)a3 = a1->f0xf08_64;
        return 0;
    case 2:
        *(uint64_u *)a3 = a1->f0xf30_64;
        return 0;
    case 3:
        *(uint64_u *)a3 = a1->f0xf38_64;
        return 0;
    case 4: case 5: case 6: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42:
        return 48;
    case 7:
        *(uint64_u *)a3 = a1->f0x1538_64;
        return 0;
    case 8:
        if ((a1->f0xf24_8 & 0x40) != 0) {
            *(uint64_u *)a3 = a1->f0xef8_64;
            return 0;
        }
        break;
    case 9:
        if ((a1->f0xf24_8 & 0x20) != 0) {
            *(uint64_u *)a3 = a1->f0xf00_64;
            return 0;
        }
        break;
    case 43:
        *(uint64_u *)a3 = a1->f0xf28_64;
        return 0;
    case 44:
        *(uint64_u *)a3 = a1->f0xf40_64;
        return 0;
    case 45:
        *(uint64_u *)a3 = a1->f0xf48_64;
        return 0;
    case 46:
        *(uint64_u *)a3 = a1->f0xf58_64;
        return 0;
    case 47:
        *(uint64_u *)a3 = a1->f0xf60_64;
        return 0;
    case 48:
        *(uint64_u *)a3 = a1->f0xf68_64;
        return 0;
    case 49:
        *(uint64_u *)a3 = a1->f0xf50_64;
        return 0;
    case 50:
        *(uint64_u *)a3 = a1->f0x1570_64;
        return 0;
    default:
        __unreachable();
    }
    *(uint64_u *)a3 = 0xffffffffffffffff;
    return 0;
}
