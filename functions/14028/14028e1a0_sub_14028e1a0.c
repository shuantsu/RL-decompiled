/* sub_14028e1a0 @ 0x14028e1a0
 * 333 bytes, 4 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028e215 (indirect)
 *   0x14028e272 sqrtf (import)
 *   0x14028e2c8 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 3, class_141a61138 slot 3, class_141a611b8 slot 3, class_141a612a8 slot 3, class_141a61388 slot 3, class_141a614f0 slot 3, class_141a61820 slot 3, class_141a61930 slot 3, … (12 in all)
 * vtable slots:
 *   slot 3 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 3 of 0x141a61138 vtable_141a61138 [code]
 *   slot 3 of 0x141a611b8 vtable_141a611b8 [code]
 *   slot 3 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 3 of 0x141a61388 vtable_141a61388 [code]
 *   slot 3 of 0x141a614f0 vtable_141a614f0 [code]
 *   slot 3 of 0x141a61820 vtable_141a61820 [code]
 *   slot 3 of 0x141a61930 vtable_141a61930 [code]
 *   slot 3 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 3 of 0x141a61ca0 vtable_141a61ca0 [code]
 *   slot 3 of 0x141a61e08 vtable_141a61e08 [code]
 *   slot 3 of 0x141a61f78 vtable_141a61f78 [code]
 * interface:
 *   signature: f32@xmm0 sub_14028e1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028e1a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e1a0_1) == 16, "");

// 0x14028e1a0 sub_14028e1a0 (333 bytes)
// likely: the result (heuristic)
float sub_14028e1a0(void *a1, struct s_14028e1a0_1 *a2, void *a3)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14;
    uint128_t v10;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)a1;
    local_88 = 0x3f800000;
    local_68 = u128(0x3f800000, 0x0);
    local_58 = 0;
    local_78 = 0x3f80000000000000;
    VTCALL(v1, 1)(a1, &local_88, &local_98, &local_a8) /* likely */;
    v2 = as_f32(local_98);
    v3 = as_f32(local_94);
    v4 = as_f32(local_a8) - v2;
    v5 = as_f32(local_90);
    v6 = as_f32(local_a4) - v3;
    v7 = as_f32(local_a0) - v5;
    v8 = v4 * v4;
    v9 = v6 * v6 + v8 + v7 * v7;
    if (0.0f > v9) {
        v10 = sqrtf(v9, v8) /* likely */;
    } else {
        v10 = (uint128_t)as_u32(f32_sqrt(v9));
    }
    v11 = v3 + as_f32(local_a4);
    v12 = v5 + as_f32(local_a0);
    v13 = as_f32((uint32_t)v10) * 0.5f;
    v14 = (v2 + as_f32(local_a8)) * 0.5f;
    *(float_u *)a3 = v13;
    a2->f0x0_f32 = v14;
    a2->f0x4_f32 = v11 * 0.5f;
    a2->f0x8_f32 = v12 * 0.5f;
    a2->f0xc_32 = 0;
    return v13;
}
