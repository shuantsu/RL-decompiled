/* sub_1402a2ea0 @ 0x1402a2ea0
 * 321 bytes, 1 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a2ed5 (indirect)
 *   0x1402a2f1f (indirect)
 *   0x1402a2fc1 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61930 slot 8, class_141a61ba8 slot 8, class_141a61ca0 slot 8
 * vtable slots:
 *   slot 8 of 0x141a61930 vtable_141a61930 [code]
 *   slot 8 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 8 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: f32@xmm0 sub_1402a2ea0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a2ea0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a2ea0_2) == 16, "");

// 0x1402a2ea0 sub_1402a2ea0 (321 bytes)
// likely: the result (heuristic)
float sub_1402a2ea0(void *a1, float a2, struct s_1402a2ea0_2 *a3)
{
    uint128_t v1;
    void *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = VCALL(a1, 12)(a1) /* likely */;
    v2 = *(ptr_u *)a1;
    local_78 = 0x3f800000;
    local_68 = 0x3f80000000000000;
    local_58 = u128(0x3f800000, 0x0);
    local_48 = 0;
    VTCALL(v2, 1)(a1, &local_78, &local_88, &local_98) /* likely */;
    v3 = a2 * 0.08333333f;
    v4 = (as_f32(local_90) - as_f32(local_80)) * 0.5f + as_f32((uint32_t)v1);
    v5 = (as_f32(local_94) - as_f32(local_84)) * 0.5f + as_f32((uint32_t)v1);
    v6 = (as_f32(local_98) - as_f32(local_88)) * 0.5f + as_f32((uint32_t)v1);
    v7 = v4 + v4;
    v8 = v5 + v5;
    v9 = v6 + v6;
    v10 = v7 * v7;
    v11 = v8 * v8;
    v12 = v9 * v9;
    v13 = (v10 + v11) * v3;
    a3->f0x0_f32 = v13;
    a3->f0x4_f32 = (v10 + v12) * v3;
    a3->f0x8_f32 = (v11 + v12) * v3;
    a3->f0xc_32 = 0;
    return v13;
}
