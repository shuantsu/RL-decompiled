/* sub_14178c1c0 @ 0x14178c1c0
 * 37 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14178c1c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c1c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c1c0_0) == 88, "");

// 0x14178c1c0 sub_14178c1c0 (37 bytes)
// likely: the result (heuristic)
float sub_14178c1c0(struct s_14178c1c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a1->f0x50_64 + (uint64_t)a2 * 24 + ((uint64_t)a3 << 2);
    return (*(float_u *)(v1 + 12) + *(float_u *)v1) * 0.5f;
}
