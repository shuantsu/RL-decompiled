/* sub_1416df560 @ 0x1416df560
 * 82 bytes, 3 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416df560(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416df560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416df560_0) == 128, "");

// 0x1416df560 sub_1416df560 (82 bytes)
// likely: the result (heuristic)
uint64_t sub_1416df560(struct s_1416df560_0 *a1)
{
    int64_t v1;
    uint64_t v2;

    v1 = a1->f0x78_64;
    if (v1 > 0) {
        v2 = ((v1 - 1) / 3) << 2;
        return v2 + 4 + (((int64_t)(v2 + 3) / 76) << 1);
    }
    return v1;
}
