/* sub_140c6b2f0 @ 0x140c6b2f0
 * 97 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c6b312 class Scaleform::Render::Matrix2x4<float>& Scaleform::Render::Matrix2x4<float>::Prepend(class Scaleform::Render::Matrix2x4<float> const&)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c6b2f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm3, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c6b2f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b2f0_0) == 32, "");

struct s_140cd4c40_1; /* likely: accessed elsewhere (types.h) */

struct s_140c6b2f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b2f0_32) == 32, "");

// 0x140c6b2f0 sub_140c6b2f0 (97 bytes)
// likely: the result (heuristic)
struct s_140c6b2f0_0 *sub_140c6b2f0(struct s_140c6b2f0_0 *a1, void *a2, struct s_140cd4c40_1 *a3)
{
    struct s_140c6b2f0_32 *v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_u *)a2;
    local_18 = *(uint128_u *)(a2 + 16);
    v1 = (struct s_140c6b2f0_32 *)Scaleform__Render__Matrix2x4_float__Prepend(&local_28, a3);
    a1->f0x0_32 = v1->f0x0_32;
    a1->f0x4_32 = v1->f0x4_32;
    a1->f0x8_32 = v1->f0x8_32;
    a1->f0xc_32 = v1->f0xc_32;
    a1->f0x10_32 = v1->f0x10_32;
    a1->f0x14_32 = v1->f0x14_32;
    a1->f0x18_32 = v1->f0x18_32;
    a1->f0x1c_32 = v1->f0x1c_32;
    return a1;
}
