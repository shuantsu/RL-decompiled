/* sub_1402c3880 @ 0x1402c3880
 * 1551 bytes, 38 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c3961 sqrtf (import)
 *   0x1402c3a44 sqrtf (import)
 *   0x1402c3a9c powf (import)
 *   0x1402c3ae7 powf (import)
 *   0x1402c3c5e sqrtf (import)
 *   0x1402c3cd1 sqrtf (import)
 *   0x1402c3d87 sqrtf (import)
 *   0x1402c3df1 sqrtf (import)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402c3880(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c3880_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[352];
            union { uint32_t f0x160_32; float f0x160_f32; };
            union { uint32_t f0x164_32; float f0x164_f32; };
            union { uint32_t f0x168_32; float f0x168_f32; };
            uint32_t f0x16c_32;
            union { uint32_t f0x170_32; float f0x170_f32; };
            union { uint32_t f0x174_32; float f0x174_f32; };
            union { uint32_t f0x178_32; float f0x178_f32; };
            uint32_t f0x17c_32;
            uint8_t _pad_0x180[112];
            union { uint32_t f0x1f0_32; float f0x1f0_f32; };
            union { uint32_t f0x1f4_32; float f0x1f4_f32; };
            uint8_t f0x1f8_8;
            uint8_t _pad_0x1f9[3];
            union { uint32_t f0x1fc_32; float f0x1fc_f32; };
            union { uint32_t f0x200_32; float f0x200_f32; };
            union { uint32_t f0x204_32; float f0x204_f32; };
            uint8_t _pad_0x208[352];
            union { uint32_t f0x368_32; float f0x368_f32; };
            union { uint32_t f0x36c_32; float f0x36c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[352];
            uint64_t f0x160_64;
            uint64_t f0x168_64;
            uint64_t f0x170_64;
            uint64_t f0x178_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c3880_0) == 880, "");

// 0x1402c3880 sub_1402c3880 (1551 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1402c3880(struct s_1402c3880_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v23, v24,
        v25, v26, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v62, v63, v64, v66, v67, v68;
    uint128_t v6, v10, v18, v22, v27, v30, v47, v51, v60, v61, v65;

    v1 = a1->f0x368_f32;
    if (v1 > 0.0f) {
        v2 = a1->f0x164_f32;
        v3 = a1->f0x160_f32;
        v4 = a1->f0x168_f32;
        v5 = v3 * v3 + v2 * v2 + v4 * v4;
        if (v5 > v1 * v1) {
            v6 = *(uint128_u *)&a1->f0x160_32;
            v7 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5));
            v8 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6));
            v9 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6) + v7 * v7 + v8 * v8;
            v10 = insert128(v6, as_u32(v9), 0, 32);
            if (0.0f > v9) {
                v11 = as_f32((uint32_t)sqrtf(v10, v10, v5) /* likely */);
            } else {
                v11 = f32_sqrt(v9);
            }
            v12 = 1.0f / v11;
            a1->f0x160_f32 = as_f32((uint32_t)v6) * v12 * v1;
            a1->f0x164_f32 = v7 * v12 * v1;
            a1->f0x168_f32 = v8 * v12 * v1;
            a1->f0x16c_32 = 0;
        }
    }
    v13 = a1->f0x36c_f32;
    if (v13 > 0.0f) {
        v14 = a1->f0x174_f32;
        v15 = a1->f0x170_f32;
        v16 = a1->f0x178_f32;
        v17 = v15 * v15 + v14 * v14 + v16 * v16;
        if (v17 > v13 * v13) {
            v18 = *(uint128_u *)&a1->f0x170_32;
            v19 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5));
            v20 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6));
            v21 = as_f32((uint32_t)v18) * as_f32((uint32_t)v18) + v19 * v19 + v20 * v20;
            v22 = insert128(v18, as_u32(v21), 0, 32);
            if (0.0f > v21) {
                v23 = as_f32((uint32_t)sqrtf(v22, v22, v17) /* likely */);
            } else {
                v23 = f32_sqrt(v21);
            }
            v24 = 1.0f / v23;
            a1->f0x170_f32 = as_f32((uint32_t)v18) * v24 * v13;
            a1->f0x174_f32 = v19 * v24 * v13;
            a1->f0x178_f32 = v20 * v24 * v13;
            a1->f0x17c_32 = 0;
        }
    }
    v25 = as_f32((uint32_t)powf(insert128(0x3f800000, as_u32(1.0f - a1->f0x1f0_f32), 0, 32)) /* likely */);
    a1->f0x160_f32 = v25 * a1->f0x160_f32;
    v26 = v25 * a1->f0x164_f32;
    a1->f0x168_f32 = v25 * a1->f0x168_f32;
    a1->f0x164_f32 = v26;
    v27 = powf(insert128(0x3f800000, as_u32(1.0f - a1->f0x1f4_f32), 0, 32), a2) /* likely */;
    v28 = as_f32((uint32_t)v27) * a1->f0x178_f32;
    v29 = as_f32((uint32_t)v27) * a1->f0x170_f32;
    v30 = insert128(v27, as_u32(v29), 0, 32);
    v31 = as_f32((uint32_t)v27) * a1->f0x174_f32;
    a1->f0x170_f32 = v29;
    a1->f0x178_f32 = v28;
    a1->f0x174_f32 = v31;
    if (a1->f0x1f8_8 == 0) {
        return;
    }
    if (a1->f0x204_f32 > v31 * v31 + v29 * v29 + v28 * v28 && (v32 = a1->f0x164_f32, v33 = a1->f0x160_f32, v34 = a1->f0x168_f32, a1->f0x200_f32 > v33 * v33 + v32 * v32 + v34 * v34)) {
        v35 = a1->f0x1fc_f32;
        v36 = v29 * v35;
        v37 = v35 * a1->f0x174_f32;
        a1->f0x170_f32 = v36;
        a1->f0x174_f32 = v37;
        a1->f0x178_f32 = a1->f0x178_f32 * a1->f0x1fc_f32;
        v38 = a1->f0x1fc_f32;
        v39 = a1->f0x168_f32;
        v40 = v38 * a1->f0x164_f32;
        a1->f0x160_f32 = v38 * a1->f0x160_f32;
        a1->f0x164_f32 = v40;
        a1->f0x168_f32 = v39 * a1->f0x1fc_f32;
        v30 = insert128(v27, as_u32(v36), 0, 32);
    }
    v41 = a1->f0x160_f32;
    v42 = a1->f0x164_f32;
    v43 = a1->f0x168_f32;
    v44 = v43 * v43;
    v45 = v41 * v41 + v42 * v42 + v44;
    if (0.0f > v45) {
        v46 = as_f32((uint32_t)sqrtf(v45, v44, v45, v30) /* likely */);
    } else {
        v46 = f32_sqrt(v45);
    }
    if (a1->f0x1f0_f32 > v46) {
        if (!(v46 > 0.005f)) {
            a1->f0x160_64 = 0;
            a1->f0x168_64 = 0;
        } else {
            v47 = *(uint128_u *)&a1->f0x160_32;
            v48 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 5, 5));
            v49 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 2, 2, 6, 6));
            v50 = as_f32((uint32_t)v47) * as_f32((uint32_t)v47) + v48 * v48 + v49 * v49;
            v51 = insert128(v47, as_u32(v50), 0, 32);
            if (0.0f > v50) {
                v52 = as_f32((uint32_t)sqrtf(v51) /* likely */);
            } else {
                v52 = f32_sqrt(v50);
            }
            v53 = 1.0f / v52;
            a1->f0x164_f32 = a1->f0x164_f32 - v48 * v53 * 0.005f;
            v54 = a1->f0x168_f32 - v49 * v53 * 0.005f;
            a1->f0x160_f32 = v41 - as_f32((uint32_t)v47) * v53 * 0.005f;
            a1->f0x168_f32 = v54;
        }
    }
    v55 = a1->f0x170_f32;
    v56 = a1->f0x174_f32;
    v57 = a1->f0x178_f32;
    v58 = v57 * v57;
    v59 = v55 * v55 + v56 * v56 + v58;
    if (0.0f > v59) {
        v60 = sqrtf(v59, v58) /* likely */;
    } else {
        v60 = (uint128_t)as_u32(f32_sqrt(v59));
    }
    if (!(a1->f0x1f4_f32 > as_f32((uint32_t)v60))) {
        return;
    }
    if (!(as_f32((uint32_t)v60) > 0.005f)) {
        a1->f0x170_64 = 0;
        a1->f0x178_64 = 0;
    } else {
        v61 = *(uint128_u *)&a1->f0x170_32;
        v62 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 5, 5));
        v63 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 2, 2, 6, 6));
        v64 = as_f32((uint32_t)v61) * as_f32((uint32_t)v61) + v62 * v62 + v63 * v63;
        v65 = insert128(v61, as_u32(v64), 0, 32);
        if (0.0f > v64) {
            v66 = as_f32((uint32_t)sqrtf(v65) /* likely */);
        } else {
            v66 = f32_sqrt(v64);
        }
        v67 = 1.0f / v66;
        a1->f0x174_f32 = a1->f0x174_f32 - v62 * v67 * 0.005f;
        v68 = a1->f0x178_f32 - v63 * v67 * 0.005f;
        a1->f0x170_f32 = v55 - as_f32((uint32_t)v61) * v67 * 0.005f;
        a1->f0x178_f32 = v68;
    }
    return;
}
