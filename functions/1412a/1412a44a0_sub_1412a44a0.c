/* sub_1412a44a0 @ 0x1412a44a0
 * 26 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412a44a0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a44a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a44a0_0) == 16, "");

// 0x1412a44a0 sub_1412a44a0 (26 bytes)
// likely: the result (heuristic)
int32_t sub_1412a44a0(struct s_1412a44a0_0 *a1, uint8_t a2)
{
    if (a2 < 128) {
        return (uint32_t)*(uint16_u *)(a1->f0x8_64 + ((uint64_t)a2 << 1)) & 1;
    }
    return 0;
}
