/* sub_14028daa0 @ 0x14028daa0
 * 752 bytes, 3 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028dada (indirect)
 *   0x14028db96 (indirect)
 *   0x14028dcbe (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60c50 slot 20, class_141a60df0 slot 20, class_141a612a8 slot 20, class_141a61388 slot 20, class_141a61930 slot 20, class_141a61ba8 slot 20, class_141a61ca0 slot 20
 * vtable slots:
 *   slot 20 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 20 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 20 of 0x141a612a8 vtable_141a612a8 [code]
 *   slot 20 of 0x141a61388 vtable_141a61388 [code]
 *   slot 20 of 0x141a61930 vtable_141a61930 [code]
 *   slot 20 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 20 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: void sub_14028daa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028daa0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14028daa0_1) == 60, "");

struct s_14028daa0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028daa0_32) == 12, "");

// 0x14028daa0 sub_14028daa0 (752 bytes)
// likely: that there is no result (heuristic)
void sub_14028daa0(void *a1, struct s_14028daa0_1 *a2, void *a3, uint64_t a4)
{
    uint128_t v1;
    int64_t v2;
    void *v3, *v28;
    uint64_t v4, v24;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40;
    struct s_14028daa0_32 *v34;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[16];

    v1 = VCALL(a1, 12)(a1) /* likely */;
    local_7c = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)a1;
        *(uint64_u *)local_98 = 0;
        v4 = (uint64_t)local_98 + v2;
        local_90 = 0;
        local_6c = 0;
        *(uint32_u *)v4 = 0x3f800000;
        v5 = *(float_u *)&local_98[4];
        v6 = *(float_u *)local_98;
        v7 = as_f32(local_90);
        v8 = v5 * a2->f0x18_f32;
        v9 = v5 * a2->f0x14_f32;
        v10 = v7 * a2->f0x24_f32;
        v11 = v7 * a2->f0x28_f32;
        local_78 = as_u32(v5 * a2->f0x10_f32 + v6 * a2->f0x0_f32 + v7 * a2->f0x20_f32);
        v12 = v8 + v6 * a2->f0x8_f32 + v11;
        local_74 = as_u32(v6 * a2->f0x4_f32 + v9 + v10);
        local_70 = as_u32(v12);
        VTCALL(v3, 16)(a1, &local_58, &local_78, v11) /* likely */;
        v13 = as_f32(local_54);
        v14 = as_f32(local_58);
        v15 = v13 * a2->f0x4_f32;
        *(uint32_u *)v4 = 0xbf800000;
        v16 = as_f32(local_50);
        v17 = v14 * a2->f0x20_f32;
        v18 = v14 * a2->f0x10_f32;
        v19 = v16 * a2->f0x18_f32;
        v20 = v16 * a2->f0x28_f32;
        local_88 = as_u32(v15 + v14 * a2->f0x0_f32 + v16 * a2->f0x8_f32 + a2->f0x30_f32);
        v21 = *(float_u *)local_98;
        v22 = as_f32(local_90);
        v23 = v13 * a2->f0x24_f32 + v17 + v20 + a2->f0x38_f32;
        local_84 = as_u32(v13 * a2->f0x14_f32 + v18 + v19 + a2->f0x34_f32);
        local_80 = as_u32(v23);
        v24 = (uint64_t)&local_60[1] + v2 - 41;
        v25 = *(float_u *)&local_98[4];
        *(float_u *)(v4 + (a4 - (uint64_t)local_98)) = as_f32((uint32_t)v1) + *(float_u *)v24;
        v26 = v25 * a2->f0x10_f32 + v21 * a2->f0x0_f32;
        v27 = v22 * a2->f0x20_f32;
        v28 = *(ptr_u *)a1;
        local_5c = 0;
        v29 = v25 * a2->f0x18_f32;
        v30 = v25 * a2->f0x14_f32;
        v31 = v22 * a2->f0x28_f32;
        v32 = v22 * a2->f0x24_f32;
        local_68 = as_u32(v26 + v27);
        v33 = v29 + v21 * a2->f0x8_f32 + v31;
        local_64 = as_u32(v21 * a2->f0x4_f32 + v30 + v32);
        *(float_u *)local_60 = v33;
        v34 = (struct s_14028daa0_32 *)VTCALL(v28, 16)(a1, local_48, &local_68, v31) /* likely */;
        v35 = v34->f0x4_f32;
        v36 = v34->f0x0_f32;
        v37 = v34->f0x8_f32;
        v38 = v36 * a2->f0x10_f32 + v35 * a2->f0x14_f32 + v37 * a2->f0x18_f32;
        v39 = v36 * a2->f0x20_f32 + v35 * a2->f0x24_f32 + v37 * a2->f0x28_f32;
        local_88 = as_u32(v36 * a2->f0x0_f32 + v35 * a2->f0x4_f32 + v37 * a2->f0x8_f32 + a2->f0x30_f32);
        v40 = v39 + a2->f0x38_f32;
        local_84 = as_u32(v38 + a2->f0x34_f32);
        local_80 = as_u32(v40);
        *(float_u *)(a3 + v2) = *(float_u *)v24 - as_f32((uint32_t)v1);
        v2 = v2 + 4;
    } while (v2 < 12);
    return;
}
