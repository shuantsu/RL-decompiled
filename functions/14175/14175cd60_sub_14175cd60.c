/* sub_14175cd60 @ 0x14175cd60
 * 159 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14175cda0 sub_14175a440
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14175cd60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175cd60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175cd60_1) == 12, "");

struct s_14175cd60_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175cd60_2) == 12, "");

// 0x14175cd60 sub_14175cd60 (159 bytes)
// likely: the result (heuristic)
__regs_t sub_14175cd60(void *a1, struct s_14175cd60_1 *a2, struct s_14175cd60_2 *a3)
{
    uint128_t xmm3; // = xmm3 at entry
    void *v1;
    float v2;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = a1 + (int64_t)(int32_t)a2->f0x0_32 * 12;
    sub_14175a440(&local_28, v1, a1 + (int64_t)(int32_t)a2->f0x4_32 * 12, a1 + (int64_t)(int32_t)a2->f0x8_32 * 12);
    v2 = as_f32(local_28) * (a3->f0x0_f32 - *(float_u *)v1);
    return __regs(/*rax*/ as_f32(local_24) * (a3->f0x4_f32 - *(float_u *)(v1 + 4)) + v2 + as_f32(local_20) * (a3->f0x8_f32 - *(float_u *)(v1 + 8)) > as_f32((uint32_t)xmm3), /*xmm0*/ (uint128_t)as_u32(v2));
}
