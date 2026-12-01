/* sub_14042e980 @ 0x14042e980
 * 588 bytes, 1 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042ea5a (indirect)
 *   0x14042eb05 (indirect)
 *   0x14042ebad (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 14, class_141b86258 slot 16
 * vtable slots:
 *   slot 14 of 0x141b86118 vtable_141b86118 [code]
 *   slot 16 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042e980(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042e980_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e980_1) == 44, "");

// 0x14042e980 sub_14042e980 (588 bytes)
// likely: that there is no result (heuristic)
void sub_14042e980(void *a1, struct s_14042e980_1 *a2, float a3)
{
    uint128_t v1;
    void *v2, *v20;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25;
    uint8_t local_58[16];
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = *(uint128_u *)((void *)a2 + 48);
    v2 = *(ptr_u *)a1;
    v3 = a3 * a2->f0x0_f32;
    local_3c = 0;
    local_38 = 0x3f333333;
    v4 = a3 * a2->f0x10_f32;
    v5 = a3 * a2->f0x20_f32;
    v6 = v3 + a2->f0x4_f32 * 0.0f;
    v7 = a2->f0x8_f32 * 0.0f;
    *(uint128_u *)local_58 = v1;
    v8 = v4 + a2->f0x14_f32 * 0.0f;
    local_48 = as_u32(v6 + v7 + as_f32((uint32_t)v1));
    v9 = a2->f0x28_f32 * 0.0f;
    v10 = v5 + a2->f0x24_f32 * 0.0f;
    local_44 = as_u32(v8 + a2->f0x18_f32 * 0.0f + as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5)));
    local_40 = as_u32(v10 + v9 + as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6)));
    VTCALL(v2, 2)(a1, local_58, &local_48, &local_38) /* likely */;
    v11 = a3 * a2->f0x4_f32;
    local_3c = 0;
    v12 = a3 * a2->f0x14_f32;
    v13 = a2->f0x8_f32;
    local_38 = 0x3f33333300000000;
    v14 = a2->f0x20_f32 * 0.0f;
    v15 = v12 + a2->f0x10_f32 * 0.0f + a2->f0x18_f32 * 0.0f;
    v16 = a2->f0x28_f32 * 0.0f;
    local_48 = as_u32(v11 + a2->f0x0_f32 * 0.0f + v13 * 0.0f + *(float_u *)local_58);
    v17 = a3 * a2->f0x24_f32 + v14;
    local_44 = as_u32(v15 + *(float_u *)&local_58[4]);
    local_40 = as_u32(v17 + v16 + *(float_u *)&local_58[8]);
    VCALL(a1, 2)(a1, local_58, &local_48, &local_38) /* likely */;
    v18 = a2->f0x0_f32;
    v19 = a2->f0x10_f32;
    v20 = *(ptr_u *)a1;
    local_38 = u128(0x3f333333, 0x0);
    v21 = a2->f0x4_f32 * 0.0f;
    local_3c = 0;
    v22 = v19 * 0.0f + a2->f0x14_f32 * 0.0f;
    v23 = a3 * a2->f0x18_f32;
    v24 = a3 * a2->f0x28_f32;
    local_48 = as_u32(v18 * 0.0f + v21 + a3 * a2->f0x8_f32 + *(float_u *)local_58);
    v25 = a2->f0x20_f32 * 0.0f + a2->f0x24_f32 * 0.0f;
    local_44 = as_u32(v22 + v23 + *(float_u *)&local_58[4]);
    local_40 = as_u32(v25 + v24 + *(float_u *)&local_58[8]);
    VTCALL(v20, 2)(a1, local_58, &local_48, &local_38) /* likely */;
    return;
}
