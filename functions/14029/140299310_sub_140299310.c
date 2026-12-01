/* sub_140299310 @ 0x140299310
 * 655 bytes, 3 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402993cf (indirect)
 *   0x14029949c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 18, class_141a60df0 slot 18, class_141a612a8 slot 18, class_141a61388 slot 18, class_141a61930 slot 18, class_141a61ba8 slot 18, class_141a61ca0 slot 18
 * vtable slots:
 *   slot 18 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 18 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 18 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 18 of 0x141a61388 vtable_141a61388 [code]
 *   slot 18 of 0x141a61930 vtable_141a61930 [code]
 *   slot 18 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 18 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: void sub_140299310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140299310_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_2) == 12, "");

struct s_140299310_1 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_1) == 60, "");

struct s_140299310_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_32) == 12, "");

struct s_140299310_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140299310_33) == 12, "");

// 0x140299310 sub_140299310 (655 bytes)
// likely: that there is no result (heuristic)
void sub_140299310(void *a1, struct s_140299310_1 *a2, struct s_140299310_2 *a3, void *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v19, v21, v22, v24, v25,
        v26, v28, v29, v30, v31, v32;
    struct s_140299310_32 *v8;
    void *v13, *v27;
    uint128_t v18;
    uint32_t v20;
    struct s_140299310_33 *v23;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = v1 * a2->f0x0_f32;
    local_6c = 0;
    v4 = a3->f0x8_f32;
    v5 = v2 * a2->f0x18_f32 + v1 * a2->f0x8_f32;
    v6 = v4 * a2->f0x28_f32;
    v7 = v2 * a2->f0x14_f32 + v1 * a2->f0x4_f32 + v4 * a2->f0x24_f32;
    local_78 = as_u32(v3 + v2 * a2->f0x10_f32 + v4 * a2->f0x20_f32);
    local_74 = as_u32(v7);
    local_70 = as_u32(v5 + v6);
    v8 = (struct s_140299310_32 *)VCALL(a1, 16)(a1, &local_68, &local_78, v7) /* likely */;
    v9 = v8->f0x4_f32;
    v10 = v8->f0x0_f32;
    v11 = v8->f0x8_f32;
    v12 = v9 * a2->f0x4_f32;
    v13 = *(ptr_u *)a1;
    v14 = v10 * a2->f0x0_f32;
    local_5c = 0;
    v15 = v11 * a2->f0x28_f32;
    v16 = v14 + v12 + v11 * a2->f0x8_f32 + a2->f0x30_f32;
    v17 = v10 * a2->f0x10_f32 + v9 * a2->f0x14_f32 + v11 * a2->f0x18_f32;
    v18 = local_70;
    v19 = v10 * a2->f0x20_f32 + v9 * a2->f0x24_f32 + v15;
    local_68 = local_78 ^ 0x80000000;
    v20 = (uint128_t)local_74 ^ 0x80000000;
    local_60 = v18 ^ 0x80000000;
    v21 = v17 + a2->f0x34_f32;
    v22 = v19 + a2->f0x38_f32;
    local_64 = v20;
    v23 = (struct s_140299310_33 *)VTCALL(v13, 16)(a1, local_58, &local_68, v15) /* likely */;
    v24 = v23->f0x4_f32;
    v25 = v23->f0x0_f32;
    v26 = v23->f0x8_f32;
    v27 = (void *)a5;
    v28 = v24 * a2->f0x4_f32 + v25 * a2->f0x0_f32 + v26 * a2->f0x8_f32 + a2->f0x30_f32;
    v29 = v25 * a2->f0x20_f32 + v24 * a2->f0x24_f32 + v26 * a2->f0x28_f32 + a2->f0x38_f32;
    v30 = v25 * a2->f0x10_f32 + v24 * a2->f0x14_f32 + v26 * a2->f0x18_f32 + a2->f0x34_f32;
    *(float_u *)a4 = v21 * a3->f0x4_f32 + v16 * a3->f0x0_f32 + v22 * a3->f0x8_f32;
    v31 = v28 * a3->f0x0_f32 + v30 * a3->f0x4_f32 + v29 * a3->f0x8_f32;
    *(float_u *)v27 = v31;
    v32 = *(float_u *)a4;
    if (v32 > v31) {
        *(float_u *)a4 = v31;
        *(float_u *)v27 = v32;
    }
    return;
}
