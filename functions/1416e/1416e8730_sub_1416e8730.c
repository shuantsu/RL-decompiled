/* sub_1416e8730 @ 0x1416e8730
 * 394 bytes, 19 blocks, 90 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1416e8730(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e8730_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8730_0) == 3952, "");

// 0x1416e8730 sub_1416e8730 (394 bytes)
// likely: the result (heuristic)
int32_t sub_1416e8730(struct s_1416e8730_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = a2 + 0xffcffffd;
    if (v1 > 30) {
        return 48;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf28_64 / 1000000.0;
        return 0;
    case 1:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf40_64 / 1000000.0;
        return 0;
    case 2:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf48_64 / 1000000.0;
        return 0;
    case 3:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf58_64 / 1000000.0;
        return 0;
    case 4:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf10_64;
        return 0;
    case 5:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf08_64;
        return 0;
    case 6:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf30_64;
        return 0;
    case 7:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf38_64;
        return 0;
    case 8: case 9: case 10: case 11: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29:
        return 48;
    case 12:
        if ((a1->f0xf24_8 & 0x40) != 0) {
            *(double_u *)a3 = (double)(int64_t)a1->f0xef8_64;
            return 0;
        }
        break;
    case 13:
        if ((a1->f0xf24_8 & 0x20) != 0) {
            *(double_u *)a3 = (double)(int64_t)a1->f0xf00_64;
            return 0;
        }
        break;
    case 14:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf60_64 / 1000000.0;
        return 0;
    case 16:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf68_64 / 1000000.0;
        return 0;
    case 30:
        *(double_u *)a3 = (double)(int64_t)a1->f0xf50_64 / 1000000.0;
        return 0;
    default:
        __unreachable();
    }
    *(uint64_u *)a3 = 0xbff0000000000000;
    return 0;
}
