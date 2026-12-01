/* sub_1403e0730 @ 0x1403e0730
 * 74 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e0758 sub_1403df230
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1403e0730(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e0730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0730_1) == 12, "");

// 0x1403e0730 sub_1403e0730 (74 bytes)
// likely: the result (heuristic)
int32_t sub_1403e0730(uint64_t a1, struct s_1403e0730_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    int64_t v3;

    v1 = a2->f0x8_32;
    v2 = v1 == 0 ? 0 : v1 - 1;
    if (v2 < 1) {
        return 1;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)sub_1403df230(*(uint16_u *)(a2->f0x0_64 + (v3 << 1))) == 0) break;
        v3 = v3 + 1;
        if (v3 >= v2) {
            return 1;
        }
    }
    return 0;
}
