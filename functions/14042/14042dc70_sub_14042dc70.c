/* sub_14042dc70 @ 0x14042dc70
 * 1363 bytes, 14 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042dd2e sqrtf (import)
 *   0x14042dd9e sqrtf (import)
 *   0x14042e009 (indirect)
 *   0x14042e179 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 22, class_141b86258 slot 24
 * vtable slots:
 *   slot 22 of 0x141b86118 vtable_141b86118 [code]
 *   slot 24 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042dc70(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042dc70_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14042dc70_3) == 60, "");

struct s_14042dc70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042dc70_1) == 12, "");

// 0x14042dc70 sub_14042dc70 (1363 bytes)
// likely: that there is no result (heuristic)
void sub_14042dc70(void *a1, struct s_14042dc70_1 *a2, float a3, struct s_14042dc70_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v63;
    void *v43, *v62;
    uint64_t v44, v64;
    uint32_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x8_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = v2 * a3;
    v5 = v3 * a3;
    v6 = v1 * a3;
    v7 = v2 * v2;
    if (!(as_f32(as_u32(v1) & 0x7fffffff) > 0.70710677f)) {
        v8 = v3 * v3 + v7;
        if (!(v8 > 2.220446e-16f)) {
            v9 = 0.0f;
        } else {
            if (0.0f > v8) {
                v10 = as_f32((uint32_t)sqrtf(v8, 0.0) /* likely */);
            } else {
                v10 = f32_sqrt(v8);
            }
            v9 = 1.0f / v10;
        }
        v11 = as_f32(as_u32(v2) ^ 0x80000000) * v9;
        v12 = v3 * v9;
        v13 = v8 * v9;
        v14 = 0.0f;
        v15 = as_f32(as_u32(v1) ^ 0x80000000) * v12;
        v16 = v11 * v1;
    } else {
        v17 = v1 * v1 + v7;
        if (!(v17 > 2.220446e-16f)) {
            v18 = 0.0f;
        } else {
            if (0.0f > v17) {
                v19 = as_f32((uint32_t)sqrtf(v17, v7) /* likely */);
            } else {
                v19 = f32_sqrt(v17);
            }
            v18 = 1.0f / v19;
        }
        v12 = as_f32(as_u32(v1) ^ 0x80000000) * v18;
        v14 = v2 * v18;
        v11 = 0.0f;
        v13 = v12 * v3;
        v15 = v18 * v17;
        v16 = as_f32(as_u32(v3) ^ 0x80000000) * v14;
    }
    v20 = a4->f0x10_f32;
    v21 = a4->f0x18_f32;
    v22 = v11 * 100.0f;
    local_ec = 0;
    v23 = v13 * 100.0f;
    v24 = v14 * 100.0f;
    v25 = v12 * 100.0f;
    v26 = v15 * 100.0f;
    v27 = v16 * 100.0f;
    v28 = v4 - v25;
    local_d4 = as_u32(v5 + v22);
    local_cc = as_u32(v6 + v24);
    local_108 = as_u32(v5 + v26);
    local_c4 = as_u32(v6 + v23);
    local_d0 = as_u32(v4 + v25);
    v29 = v5 - v22;
    v30 = v6 - v24;
    local_c8 = as_u32(v4 + v27);
    v31 = as_f32(local_d0);
    shadow_2 = as_u32(v4 - v27);
    v32 = v28 * a4->f0x4_f32;
    v33 = v29 * a4->f0x0_f32;
    v34 = a4->f0x24_f32;
    shadow_0 = as_u32(v29);
    v35 = v30 * a4->f0x8_f32;
    shadow_3 = as_u32(v6 - v23);
    v36 = v20 * as_f32(shadow_0);
    v37 = a4->f0x14_f32;
    shadow_1 = as_u32(v5 - v26);
    local_f8 = as_u32(v33 + v32 + v35 + a4->f0x30_f32);
    v38 = as_f32(local_d4);
    v39 = v30 * a4->f0x28_f32;
    local_f4 = as_u32(v37 * v28 + v36 + v21 * v30 + a4->f0x34_f32);
    v40 = v31 * a4->f0x4_f32;
    local_f0 = as_u32(as_f32(shadow_0) * a4->f0x20_f32 + v34 * v28 + v39 + a4->f0x38_f32);
    v41 = v38 * a4->f0x0_f32 + v40;
    v42 = as_f32(local_cc);
    v43 = *(ptr_u *)a1;
    v44 = a5;
    local_dc = 0;
    v45 = v42 * a4->f0x28_f32;
    v46 = v38 * a4->f0x20_f32 + v34 * v31;
    local_e8 = as_u32(v41 + v42 * a4->f0x8_f32 + a4->f0x30_f32);
    local_e4 = as_u32(v37 * v31 + v20 * v38 + v21 * v42 + a4->f0x34_f32);
    local_e0 = as_u32(v46 + v45 + a4->f0x38_f32);
    VTCALL(v43, 2)(a1, &local_e8, &local_f8, v44) /* likely */;
    v47 = as_f32(shadow_3);
    v48 = as_f32(shadow_1) * a4->f0x0_f32;
    local_dc = 0;
    v49 = a4->f0x14_f32;
    v50 = a4->f0x10_f32;
    v51 = v49 * as_f32(shadow_2);
    v52 = a4->f0x18_f32;
    v53 = a4->f0x24_f32;
    local_e8 = as_u32(v48 + as_f32(shadow_2) * a4->f0x4_f32 + v47 * a4->f0x8_f32 + a4->f0x30_f32);
    v54 = as_f32(shadow_1);
    v55 = v54 * a4->f0x20_f32 + v53 * as_f32(shadow_2) + v47 * a4->f0x28_f32 + a4->f0x38_f32;
    local_e4 = as_u32(v51 + v50 * v54 + v52 * v47 + a4->f0x34_f32);
    v56 = as_f32(local_c8);
    v57 = v56 * a4->f0x4_f32;
    local_e0 = as_u32(v55);
    v58 = as_f32(local_c4);
    v59 = as_f32(local_108);
    local_f8 = as_u32(as_f32(local_108) * a4->f0x0_f32 + v57 + v58 * a4->f0x8_f32 + a4->f0x30_f32);
    v60 = v49 * v56 + v50 * v59 + v52 * v58 + a4->f0x34_f32;
    v61 = v59 * a4->f0x20_f32;
    v62 = *(ptr_u *)a1;
    v63 = v58 * a4->f0x28_f32;
    v64 = a5;
    local_ec = 0;
    local_f4 = as_u32(v60);
    local_f0 = as_u32(v61 + v53 * v56 + v63 + a4->f0x38_f32);
    VTCALL(v62, 2)(a1, &local_f8, &local_e8, v64) /* likely */;
    return;
}
