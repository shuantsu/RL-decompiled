/* sub_1418a8900 @ 0x1418a8900
 * 99 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a893b sub_141901b10
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418a8900(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a8900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a8900_0) == 160, "");

struct s_141901b10_0; /* likely: accessed elsewhere (types.h) */

// 0x1418a8900 sub_1418a8900 (99 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a8900(struct s_1418a8900_0 *a1)
{
    int64_t v1, v5;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0x98_64 - a1->f0x90_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        v2 = v1 >> 3;
    } else {
        v3 = 0;
        do {
            sub_141901b10(*(uint64_u *)(a1->f0x90_64 + (v3 << 3)));
            v4 = (uint32_t)v3 + 1;
            v5 = a1->f0x98_64 - a1->f0x90_64;
            v3 = v4;
        } while (v4 < (uint32_t)((uint64_t)v5 >> 3));
        v2 = v5 >> 3;
    }
    return v2;
}
