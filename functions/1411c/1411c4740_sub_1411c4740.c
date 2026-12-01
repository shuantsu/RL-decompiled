/* sub_1411c4740 @ 0x1411c4740
 * 32 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411c4740(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411c4740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4740_0) == 172, "");

// 0x1411c4740 sub_1411c4740 (32 bytes)
// likely: the result (heuristic)
int32_t sub_1411c4740(struct s_1411c4740_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xa8_32;
    if ((v1 >> 9) & 1) {
        a1->f0xa8_32 = (v1 & 0xfffffdff) | 0x1000;
    }
    return 1;
}
