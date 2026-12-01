/* sub_141771bb0 @ 0x141771bb0
 * 262 bytes, 3 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141771bd5 sub_141771df0
 *   0x141771c4a sub_1417996d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141771bb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141771bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141771bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141771bb0_0) == 32, "");

struct s_141771bb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141771bb0_1) == 12, "");

struct s_141771bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141771bb0_32) == 64, "");

// 0x141771bb0 sub_141771bb0 (262 bytes)
// likely: the result (heuristic)
__regs_t sub_141771bb0(struct s_141771bb0_0 *a1, struct s_141771bb0_1 *a2)
{
    float v1, v2, v3, v4, v5, v9, v10, v11, v12;
    uint64_t v6, v8;
    struct s_141771bb0_32 *v7;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    sub_141771df0(a2, &local_28, a1->f0x18_64 + 40);
    v1 = as_f32(local_24);
    v2 = as_f32(local_28);
    v3 = as_f32(local_20);
    v4 = v1 * v1 + v2 * v2 + v3 * v3;
    if (f32_lessgreater(v4, 0.0f)) {
        v5 = 1.0f / f32_sqrt(v4);
        local_28 = as_u32(v2 * v5);
        local_24 = as_u32(v1 * v5);
        local_20 = as_u32(v3 * v5);
    }
    sub_1417996d0(a1, &local_28, /*out rax*/ &v6);
    v7 = (struct s_141771bb0_32 *)a1->f0x18_64;
    v8 = (uint64_t)*(uint8_t *)(a1->f0x10_64 + (uint32_t)v6) * 44 + v7->f0x38_64;
    v9 = *(float_u *)(v8 + 28) - a2->f0x8_f32;
    v10 = *(float_u *)(v8 + 24) - a2->f0x4_f32;
    v11 = *(float_u *)(v8 + 20) - a2->f0x0_f32;
    v12 = f32_sqrt(v11 * v11 + v10 * v10 + v9 * v9);
    return __regs(/*rax*/ ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v12 > 0.0f), /*xmm0*/ (uint128_t)as_u32(v12));
}
