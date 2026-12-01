/* sub_14178c510 @ 0x14178c510
 * 105 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14178c510(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14178c510_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c510_0) == 88, "");

struct s_14178c510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c510_32) == 40, "");

// 0x14178c510 sub_14178c510 (105 bytes)
// likely: the result (heuristic)
float sub_14178c510(struct s_14178c510_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14178c510_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_14178c510_32 *)a1->f0x50_64;
    v2 = (void *)v1->f0x20_64;
    v3 = v1->f0x18_64 + (uint64_t)a2 * 12;
    v4 = (uint64_t)a3 << 2;
    return (*(float_u *)(v2 + (uint64_t)*(uint32_u *)(v3 + 4) * 12 + v4) + *(float_u *)(v2 + (uint64_t)*(uint32_u *)v3 * 12 + v4) + *(float_u *)(v2 + (uint64_t)*(uint32_u *)(v3 + 8) * 12 + v4)) * 0.33333334f;
}
