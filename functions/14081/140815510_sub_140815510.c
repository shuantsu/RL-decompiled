/* sub_140815510 @ 0x140815510
 * 2160 bytes, 55 blocks, 487 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140815599 (indirect)
 *   0x1408155a9 (indirect)
 *   0x1408155bc (indirect)
 *   0x1408155cd (indirect)
 *   0x1408155e2 (indirect)
 *   0x1408155f3 (indirect)
 *   0x140815604 (indirect)
 *   0x14081577a sqrtf (import)
 *   0x140815b1e sub_14038f5c0
 *   0x140815c4f sub_14080da20
 *   0x140815ca0 malloc (import)
 *   0x140815cdc free (import)
 *   0x140815d28 __security_check_cookie
 * structure: 27 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x14206ed40 vtable_NxBoxShapeDesc stored
 * interface:
 *   signature: i32@rax sub_140815510(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140815510_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815510_32) == 12, "");

struct NxBoxShapeDesc; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_32, f0x2c_64, f0x30_32, f0x34_32, f0x34_64, f0x38_32, f0x3c_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32, … (25 in all) */

struct s_140815510_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140815510_33) == 144, "");

// 0x140815510 sub_140815510 (2160 bytes)
// likely: the result (heuristic)
int32_t sub_140815510(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v18, *v19, *v20, *v23, *v90, *v91, *v92, *v93, *v94;
    uint64_t v2, v3, v6, v7, v9, v10, v12, v13, v14, v15, v16, v17, v36, v38, v39, v40, v42, v44, v45,
        v59, v63, v67, v71, v72, v73, v74, v83, v84, v85, v89, v95, v96;
    uint32_t v4, v41, v43, v79, v86, v87;
    struct s_140815510_32 *v5;
    int32_t v8, v46;
    int64_t v11, v35, v88;
    float v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v37, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v60, v61, v62, v64, v65, v66, v68, v69, v70, v75, v76, v77;
    uint128_t v32, v80, v81;
    struct NxBoxShapeDesc *v78;
    struct s_140815510_33 *v82;
    uint8_t local_1a8[32];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint8_t local_170[16];
    uint8_t local_160[16];
    uint64_t local_148;
    uint8_t local_140[8];
    uint32_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_a8[16];

    v1 = *(ptr_u *)a2;
    local_17c = a3;
    local_148 = (uint64_t)a1;
    v2 = VTCALL(v1, 2)(a2, 0, 1) /* likely */;
    v3 = VCALL(a2, 2)(a2, 0, 0) /* likely */;
    v4 = (uint32_t)VCALL(a2, 5)(a2, 0, 1) /* likely */;
    local_188 = (uint32_t)VCALL(a2, 5)(a2, 0, 0) /* likely */;
    v5 = (struct s_140815510_32 *)VCALL(a2, 4)(a2, 0, 1) /* likely */;
    v6 = VCALL(a2, 4)(a2, 0, 0) /* likely */;
    v7 = VCALL(a2, 3)(a2, 0, 0) /* likely */;
    local_180 = v7;
    if ((uint32_t)v2 != 8) {
        return 0;
    }
    if ((uint32_t)v3 != 12) {
        return 0;
    }
    local_184 = 0;
    *(uint64_u *)local_140 = 0;
    local_138 = 0;
    *(uint64_u *)local_120 = 0;
    local_118 = 0;
    *(uint64_u *)local_130 = 0;
    local_128 = 0;
    local_178 = (uint64_t)&local_110;
    v8 = 0;
    v9 = (uint64_t)&local_110;
    v10 = 0;
    v11 = 0;
    do {
        if ((uint32_t)v7 != 3) {
            v12 = v8 * local_188 + v6;
            v13 = v4 * *(uint32_u *)v12;
            v14 = v4 * *(uint32_u *)(v12 + 4);
            v15 = v4 * *(uint32_u *)(v12 + 8);
        } else {
            v16 = v8 * local_188 + v6;
            v13 = *(uint16_u *)v16 * v4;
            v14 = *(uint16_u *)(v16 + 2) * v4;
            v15 = *(uint16_u *)(v16 + 4) * v4;
        }
        v17 = v13 + (uint64_t)v5;
        v18 = (void *)v5 + v14;
        v19 = (void *)v5 + v15;
        v20 = (void *)(v17 + 8);
        v21 = *(float_u *)(v18 + 8) - *(float_u *)v20;
        v22 = *(float_u *)v18 - *(float_u *)v17;
        v23 = (void *)(v17 + 4);
        v24 = *(float_u *)(v18 + 4) - *(float_u *)v23;
        v25 = *(float_u *)(v19 + 4) - *(float_u *)v23;
        v26 = *(float_u *)(v19 + 8) - *(float_u *)v20;
        v27 = *(float_u *)v19 - *(float_u *)v17;
        v28 = v24 * v26 - v21 * v25;
        v29 = v22 * v25 - v24 * v27;
        v30 = v21 * v27 - v22 * v26;
        v31 = v30 * v30 + v28 * v28 + v29 * v29;
        if (0.0f > v31) {
            v32 = sqrtf(v19, v18, v9, v10) /* likely */;
            v9 = local_178;
            v10 = local_184;
        } else {
            v32 = (uint128_t)as_u32(f32_sqrt(v31));
        }
        if (f32_unordered(as_f32((uint32_t)v32), 0.0f) || f32_lessgreater(as_f32((uint32_t)v32), 0.0f)) {
            v33 = 1.0f / as_f32((uint32_t)v32);
            v30 = v33 * v30;
            v34 = v33 * v28;
            v29 = v33 * v29;
        } else {
            v34 = v28;
        }
        if (v11 < 1) {
            v35 = 0;
        } else {
            v36 = (uint64_t)&local_110;
            v35 = 0;
            do {
                v37 = v30 * *(float_u *)(v36 + 4) + v34 * *(float_u *)v36 + v29 * *(float_u *)(v36 + 8);
                if (v37 > 0.9999995f) {
                    v38 = (uint64_t)local_1a8 + (v35 << 2) + 104;
                    *(uint32_u *)v38 = *(uint32_u *)v38 + 1;
                    goto continue_b21;
                }
                if (!(-0.9999995f > v37)) goto continue_140815801;
                v39 = v35 << 2;
                v40 = (uint64_t)local_a8 + v39 - 120;
                v41 = *(uint32_u *)v40;
                if (v41 == 0) {
                    v42 = (uint64_t)local_1a8 + v39 + 120;
                    *(uint32_u *)v42 = as_u32((v30 * *(float_u *)v23 + v34 * *(float_u *)v17 + v29 * *(float_u *)v20 + *(float_u *)v42) * 0.5f) & 0x7fffffff;
                }
                *(uint32_u *)v40 = v41 + 1;
                goto continue_b21;
            continue_140815801:
                v35 = v35 + 1;
                v36 = v36 + 12;
            } while (v35 < v11);
        }
        if (v35 != v11) goto continue_b21;
        if (v11 > 2) {
            return 0;
        }
        v43 = (uint32_t)v10 + 1;
        local_184 = v43;
        v44 = v9 + 12;
        local_178 = v44;
        *(float_u *)(v9 + 4) = v30;
        *(float_u *)v9 = v34;
        *(float_u *)(v9 + 8) = v29;
        *(float_u *)(local_1a8 + (v35 << 2) + 120) = v30 * *(float_u *)v23 + v34 * *(float_u *)v17 + v29 * *(float_u *)v20;
        v10 = v43;
        v11 = v11 + 1;
        v45 = (uint64_t)local_1a8 + (v35 << 2) + 104;
        *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
        v9 = v44;
    continue_b21:
        v46 = v8 + 1;
        v7 = local_180;
        v8 = v46;
    } while (v8 < 12);
    if ((uint32_t)v10 != 3) {
        return 0;
    }
    if (*(uint32_u *)local_140 != 2 || *(uint32_u *)&local_140[4] != 2 || local_138 != 2 || *(uint32_u *)local_120 != 2 || *(uint32_u *)&local_120[4] != 2 || local_118 != 2) {
        return 0;
    }
    v47 = as_f32(local_100);
    v48 = as_f32(local_104);
    v49 = as_f32(local_10c);
    v50 = as_f32(local_110);
    v51 = as_f32(local_fc);
    v52 = as_f32(local_108);
    if (as_f32(as_u32(v47 * v49 + v48 * v50 + v51 * v52) & 0x7fffffff) > 0.001f) {
        return 0;
    }
    v53 = as_f32(local_f4);
    v54 = as_f32(local_f8);
    v55 = as_f32(local_f0);
    if (as_f32(as_u32(v53 * v47 + v54 * v48 + v55 * v51) & 0x7fffffff) > 0.001f) {
        return 0;
    }
    if (as_f32(as_u32(v53 * v49 + v54 * v50 + v55 * v52) & 0x7fffffff) > 0.001f) {
        return 0;
    }
    if (0.0f > (v49 * v51 - v47 * v52) * v54 + (v48 * v52 - v50 * v51) * v53 + (v47 * v50 - v49 * v48) * v55) {
        v54 = v54 * -1.0f;
        v53 = v53 * -1.0f;
        v55 = v55 * -1.0f;
        local_f8 = as_u32(v54);
        local_f4 = as_u32(v53);
        local_f0 = as_u32(v55);
    }
    v56 = v5->f0x0_f32 + 0.0f;
    v57 = v5->f0x4_f32 + 0.0f;
    v58 = v5->f0x8_f32 + 0.0f;
    *(float_u *)local_170 = v50;
    *(float_u *)local_160 = v47;
    v59 = v4 + (uint64_t)v5;
    v60 = v56 + *(float_u *)v59;
    v61 = v57 + *(float_u *)(v59 + 4);
    v62 = v58 + *(float_u *)(v59 + 8);
    *(float_u *)&local_170[12] = v49;
    *(float_u *)&local_170[4] = v48;
    v63 = (v4 << 1) + (uint64_t)v5;
    v64 = v60 + *(float_u *)v63;
    v65 = v61 + *(float_u *)(v63 + 4);
    v66 = v62 + *(float_u *)(v63 + 8);
    *(float_u *)&local_160[8] = v52;
    *(float_u *)&local_170[8] = v54;
    v67 = v4 * 3 + (uint64_t)v5;
    v68 = v64 + *(float_u *)v67;
    v69 = v65 + *(float_u *)(v67 + 4);
    v70 = v66 + *(float_u *)(v67 + 8);
    *(float_u *)&local_160[12] = v51;
    *(float_u *)&local_160[4] = v53;
    v71 = (v4 << 2) + (uint64_t)v5;
    v72 = v4 * 5 + (uint64_t)v5;
    v73 = v4 * 6 + (uint64_t)v5;
    v74 = v4 * 7 + (uint64_t)v5;
    v75 = (v68 + *(float_u *)v71 + *(float_u *)v72 + *(float_u *)v73 + *(float_u *)v74) * 0.125f;
    v76 = (v69 + *(float_u *)(v71 + 4) + *(float_u *)(v72 + 4) + *(float_u *)(v73 + 4) + *(float_u *)(v74 + 4)) * 0.125f;
    v77 = (v70 + *(float_u *)(v71 + 8) + *(float_u *)(v72 + 8) + *(float_u *)(v73 + 8) + *(float_u *)(v74 + 8)) * 0.125f;
    v78 = (struct NxBoxShapeDesc *)sub_14038f5c0(152) /* likely */;
    local_178 = (uint64_t)v78;
    if (v78 != NULL) {
        v78->f0x8_32 = 2;
        v78->vt = (void *)&vtable_NxBoxShapeDesc;
        v78->f0xc_64 = 0x3f800000;
        v78->f0x14_64 = 0;
        v78->f0x1c_64 = 0x3f800000;
        v78->f0x24_64 = 0;
        v78->f0x2c_64 = 0x3f800000;
        v78->f0x34_64 = 0;
        v78->f0x3c_64 = 0x120008;
        v78->f0x48_64 = 0;
        v78->f0x58_32 = 0xbf800000;
        v78->f0x50_32 = 0x3f800000;
        v78->f0x54_32 = 0xbf800000;
        v78->f0x60_64 = 0;
        v78->f0x68_64 = 0;
        v78->f0x70_64 = 0;
        v78->f0x78_64 = 0;
        v78->f0x80_32 = 0;
        v78->f0x8c_64 = 0;
        v78->f0x88_32 = 0;
    }
    v79 = *(uint32_u *)&local_130[4];
    v78->f0x88_32 = *(uint32_u *)local_130;
    v78->f0x90_32 = local_128;
    v80 = *(uint128_u *)local_170;
    v78->f0x8c_32 = v79;
    v81 = *(uint128_u *)local_160;
    *(uint128_u *)&v78->f0xc_64 = v80;
    *(uint128_u *)&v78->f0x1c_64 = v81;
    v78->f0x2c_f32 = v55;
    v78->f0x30_f32 = v75;
    v78->f0x34_f32 = v76;
    v78->f0x38_f32 = v77;
    if (local_17c != 0) {
        sub_14080da20(v78);
    }
    v82 = (struct s_140815510_33 *)local_148;
    v83 = v82->f0x80_64;
    v84 = v82->f0x88_64;
    if (v84 <= v83) {
        v85 = v82->f0x78_64;
        v86 = ((int64_t)(v83 - v85) >> 3 << 1) + 2;
        if (v85 == 0) {
            v87 = 0;
        } else {
            v88 = v84 - v85;
            v87 = (uint32_t)((uint64_t)v88 >> 3);
            v84 = v88 >> 3;
        }
        if (v87 < v86) {
            v89 = (uint64_t)v86 << 3;
            v90 = (void *)malloc(v89, v84, v85) /* likely */;
            v91 = (void *)v82->f0x80_64;
            v92 = (void *)v82->f0x78_64;
            v93 = v90;
            while (v92 != v91) {
                v94 = v92 + 8;
                *(uint64_u *)v93 = *(uint64_u *)v92;
                v93 = v93 + 8;
                v92 = v94;
            }
            v95 = v82->f0x78_64;
            if (v95 != 0) {
                free(v95, v93, v91) /* likely */;
            }
            v82->f0x88_64 = (uint64_t)v90 + v89;
            v96 = (uint32_t)((v82->f0x80_64 - v82->f0x78_64) >> 3);
            v82->f0x78_64 = (uint64_t)v90;
            v83 = (uint64_t)v90 + (v96 << 3);
            v82->f0x80_64 = v83;
        }
    }
    *(ptr_u *)v83 = v78;
    v82->f0x80_64 = v82->f0x80_64 + 8;
    return 1;
}
