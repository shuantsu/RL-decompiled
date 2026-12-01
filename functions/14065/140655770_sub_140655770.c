/* sub_140655770 @ 0x140655770
 * 42 bytes, 7 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140655770(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140655770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140655770_0) == 33, "");

// 0x140655770 sub_140655770 (42 bytes)
// likely: the result (heuristic)
int32_t sub_140655770(struct s_140655770_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x20_8;
    if (v1 == 1 || v1 == 2 || v1 == 3) {
        return 2;
    }
    if (v1 == 4) {
        return 1;
    }
    return 3;
}
