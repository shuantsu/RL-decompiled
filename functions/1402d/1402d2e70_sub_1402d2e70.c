/* sub_1402d2e70 @ 0x1402d2e70
 * 66 bytes, 1 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b0d70 g_1422b0d70 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1402d2e70(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d2e70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d2e70_0) == 16, "");

// 0x1402d2e70 sub_1402d2e70 (66 bytes)
// likely: the result (heuristic)
struct s_1402d2e70_0 *sub_1402d2e70(struct s_1402d2e70_0 *a1, void *a2)
{
    a1->f0x0_32 = *(uint32_u *)(g_1422b0d70 + ((uint64_t)*(uint8_t *)(a2 + 2) << 2));
    a1->f0x4_32 = *(uint32_u *)(g_1422b0d70 + ((uint64_t)*(uint8_t *)(a2 + 1) << 2));
    a1->f0x8_32 = *(uint32_u *)(g_1422b0d70 + ((uint64_t)*(uint8_t *)a2 << 2));
    a1->f0xc_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a2 + 3))) * 0.003921569f;
    return a1;
}
