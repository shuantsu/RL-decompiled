/* class_1420968c8::vf40 @ 0x14188b0e0
 * name: class_1420968c8::vf40 (vtable); C name class_1420968c8__vf40
 * 424 bytes, 1 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188b107 sub_1417bd820
 *   0x14188b114 sub_1417bd8c0
 *   0x14188b25e sub_1418c16b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420968c8 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i8@rax class_1420968c8__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188b0e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b0e0_1) == 24, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14188b0e0 class_1420968c8__vf40 (424 bytes)
// likely: the result (heuristic)
int8_t class_1420968c8__vf40(struct class_1420968c8 *this, struct s_14188b0e0_1 *a2)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;

    sub_1417bd8c0(sub_1417bd820(this), &local_c8);
    v1 = local_c8;
    v2 = local_b8;
    local_58 = local_a8;
    v3 = a2->f0x4_f32 + a2->f0x10_f32;
    v4 = a2->f0x8_f32 + a2->f0x14_f32;
    v5 = (a2->f0x0_f32 + a2->f0xc_f32) * 0.5f;
    local_78 = v1;
    v6 = v3 * 0.5f;
    v7 = v4 * 0.5f;
    v8 = as_f32(local_a8) * v7;
    v9 = as_f32(local_a4) + (as_f32((uint32_t)v1) * v5 + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5)) * v6 + as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6)) * v7);
    v10 = as_f32(local_a0);
    local_68 = v2;
    local_90 = as_u32(v9);
    v11 = (a2->f0xc_f32 - a2->f0x0_f32) * 0.5f;
    local_8c = as_u32(v10 + (as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7)) * v5 + as_f32((uint32_t)v2) * v6 + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5)) * v7));
    v12 = a2->f0x10_f32 - a2->f0x4_f32;
    local_84 = as_u32(v11);
    v13 = as_f32(local_9c) + (as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6)) * v5 + as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) * v6 + v8);
    local_80 = as_u32(v12 * 0.5f);
    local_88 = as_u32(v13);
    local_7c = as_u32((a2->f0x14_f32 - a2->f0x8_f32) * 0.5f);
    return sub_1418c16b0(this, &local_90);
}
