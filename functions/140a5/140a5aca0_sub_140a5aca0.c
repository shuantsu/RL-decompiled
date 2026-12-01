/* sub_140a5aca0 @ 0x140a5aca0
 * 66 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140a5aca0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5aca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[207];
    uint64_t f0x128_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5aca0_0) == 304, "");

// 0x140a5aca0 sub_140a5aca0 (66 bytes)
// likely: the result (heuristic)
void *sub_140a5aca0(struct s_140a5aca0_0 *a1, void *a2)
{
    uint128_t v1, v4;
    float v2, v3;

    v1 = v_sitof32x4((uint128_t)a1->f0x58_8);
    v2 = as_f32((uint32_t)v1) / 255.0f;
    v3 = v2 * v2;
    v4 = insert128(v1, as_u32(f32_min_x86(v3 + v3, 1.0f)), 0, 32);
    *(uint128_u *)a2 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), *(uint128_u *)(a1->f0x128_64 + 0x6f28));
    return a2;
}
