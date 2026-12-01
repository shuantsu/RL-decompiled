/* sub_14044dd70 @ 0x14044dd70
 * 2635 bytes, 61 blocks, 573 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044df6f sqrt (import)
 *   0x14044e1a0 sqrt (import)
 *   0x14044e3aa sqrt (import)
 *   0x14044e45f sqrt (import)
 *   0x14044e50d sqrt (import)
 *   0x14044e5be sqrt (import)
 *   0x14044e6d2 sqrt (import)
 * structure: 25 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_14044dd70(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r8); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044dd70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14044dd70_32 * */
    uint8_t _pad_0x98[344];
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
    uint8_t _pad_0x1fc[4];
    union { uint32_t f0x200_32; float f0x200_f32; };
    union { uint32_t f0x204_32; float f0x204_f32; };
    union { uint32_t f0x208_32; float f0x208_f32; };
    uint8_t _pad_0x20c[4];
    union { uint32_t f0x210_32; float f0x210_f32; };
    union { uint32_t f0x214_32; float f0x214_f32; };
    union { uint32_t f0x218_32; float f0x218_f32; };
    uint8_t _pad_0x21c[4];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
    uint8_t _pad_0x22c[68];
    union { uint32_t f0x270_32; float f0x270_f32; };
    union { uint32_t f0x274_32; float f0x274_f32; };
    union { uint32_t f0x278_32; float f0x278_f32; };
    union { uint32_t f0x27c_32; float f0x27c_f32; };
    union { uint32_t f0x280_32; float f0x280_f32; };
    union { uint32_t f0x284_32; float f0x284_f32; };
    uint8_t _pad_0x288[4];
    uint32_t f0x28c_32;
    uint32_t f0x290_32;
    uint8_t _pad_0x294[12];
    uint64_t f0x2a0_64; /* pointer */
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dd70_0) == 684, "");

struct s_14044dd70_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dd70_1) == 28, "");

struct s_14044dd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044dd70_32) == 256, "");

// 0x14044dd70 sub_14044dd70 (2635 bytes)
// likely: that there is no result (heuristic)
void sub_14044dd70(struct s_14044dd70_0 *a1, struct s_14044dd70_1 *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v37;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v27,
        v38, v43, v45, v47, v50, v51, v56, v58, v59, v60, v61, v63, v64, v65, v68, v70, v71, v72, v73,
        v76, v77, v78, v79, v80, v83, v84, v85, v86, v87, v92, v93, v95, v96, v97;
    uint32_t v11, v12, v36, v52, v54;
    uint128_t v23, v48, v55, v66, v67, v74, v75, v81, v82, v88, v89, v98, v99;
    double v24, v49;
    int32_t v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v44, v69, v90, v100;
    uint16_t v46, v94;
    uint64_t v53, v57, v62, v91;

    v1 = (void *)a6;
    if ((int32_t)a1->f0x2a8_32 < 1) {
        *(uint32_u *)v1 = (*(uint32_u *)(a1->f0x90_64 + 252) >> 18) & 1;
        return;
    }
    *(uint32_u *)v1 = 1;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0x8_f32;
    v5 = a2->f0x18_f32;
    v6 = a1->f0x278_f32;
    v7 = v2 * a1->f0x200_f32 + v3 * a1->f0x1f0_f32 + v4 * a1->f0x210_f32 + a1->f0x220_f32;
    v8 = v2 * a1->f0x204_f32 + v3 * a1->f0x1f4_f32 + v4 * a1->f0x214_f32 + a1->f0x224_f32;
    v9 = v2 * a1->f0x208_f32 + v3 * a1->f0x1f8_f32 + v4 * a1->f0x218_f32 + a1->f0x228_f32;
    if (v6 > v9 + v5) {
        return;
    }
    v10 = a1->f0x274_f32;
    v11 = a1->f0x28c_32;
    v12 = a1->f0x290_32;
    v13 = a1->f0x270_f32;
    v14 = a1->f0x27c_f32 - v13;
    v15 = a1->f0x280_f32 - a1->f0x274_f32;
    v16 = 1.0f / v15;
    v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
    v18 = v14 / v17;
    v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)v12));
    v20 = v15 / v19;
    v21 = 1.0f / v14;
    v22 = v18 * v18;
    v23 = v_fconvert32to64x2((uint64_t)as_u32(v20 * v20 + v22));
    if (0.0 > as_f64((uint64_t)v23)) {
        v24 = as_f64((uint64_t)sqrt(v23, v22, v23, insert128(0x3f800000, as_u32(v21), 0, 32)) /* likely */);
    } else {
        v24 = as_f64((uint64_t)v_fsqrt64x2(v23));
    }
    v25 = v11 - 1;
    v26 = v12 - 1;
    v27 = (float)v24 * 0.5f;
    v28 = f32_to_i32_trunc((v7 - v5 - as_f32((uint32_t)a3) - v13) * v17 * v21);
    v29 = v28 > -1 ? v28 : 0;
    v30 = f32_to_i32_trunc((v7 + v5 + as_f32((uint32_t)a3) - v13) * v17 * v21);
    v31 = v30 <= v25 ? v30 : v25;
    v32 = f32_to_i32_trunc((v8 - v5 - as_f32((uint32_t)a3) - a1->f0x274_f32) * v19 * v16);
    v33 = v32 > -1 ? v32 : 0;
    v34 = f32_to_i32_trunc((v8 + v5 + as_f32((uint32_t)a3) - a1->f0x274_f32) * v19 * v16);
    v35 = v34 <= v26 ? v34 : v26;
    if (v29 >= v31 || v33 >= v35) {
        return;
    }
    v36 = v31 - v29;
    if ((int32_t)((v35 - v33) * v36) < 26) {
        v37 = (void *)a1 + 644;
        v38 = 65535.0f;
    } else {
        v39 = f32_to_i32_trunc((v7 - v13) * v17 * v21);
        if (v39 > -1) {
            v40 = v39 < v25 ? v39 : v25;
        } else {
            v40 = 0;
        }
        v41 = f32_to_i32_trunc((v8 - a1->f0x274_f32) * v19 * v16);
        if (v41 < 0) {
            v42 = 0;
        } else {
            v42 = v41 < v26 ? v41 : v26;
        }
        v43 = (float)v40 / (float)v25 * v14 + v13 - v7;
        v44 = v42 * v11 + v40;
        v45 = (float)v42 / (float)v26 * v15 + a1->f0x274_f32 - v8;
        v46 = *(uint16_u *)(a1->f0x2a0_64 + ((int64_t)v44 << 1));
        v47 = f32_min_x86(v9, (float)(int32_t)(uint32_t)v46 / 65535.0f * (a1->f0x284_f32 - v6) + v6) - v9;
        v48 = v_fconvert32to64x2((uint64_t)as_u32(v43 * v43 + v45 * v45 + v47 * v47));
        if (0.0 > as_f64((uint64_t)v48)) {
            v49 = as_f64((uint64_t)sqrt(v46, (uint32_t)v44, (void *)a1 + 644, (uint32_t)v33) /* likely */);
        } else {
            v49 = as_f64((uint64_t)v_fsqrt64x2(v48));
        }
        if (0.0001f > f32_max_x86((float)v49 - v27 - v5, 0.0f)) {
            return;
        }
        v37 = (void *)a1 + 644;
        v38 = 65535.0f;
    }
    v50 = a1->f0x274_f32;
    v51 = a1->f0x280_f32 - v50;
    v52 = v33;
    v53 = v11 * v33;
    v54 = v11;
    while (as_f32((uint32_t)a3) > 0.0f || a4 != 0) {
        v55 = v_sitof32x4((uint128_t)v52);
        v56 = as_f32((uint32_t)v55) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v26)) * v51 + v50;
        if ((int32_t)(v36 + 1) >= 4) {
            v57 = (uint32_t)v29;
            for (;;) {
                if (!(as_f32((uint32_t)a3) > 0.0f) && a4 == 0) break;
                v58 = v56 - v8;
                v59 = *(float_u *)v37 - v6;
                v60 = v58 * v58;
                v61 = (float)(int32_t)(a1->f0x28c_32 - 1);
                v62 = a1->f0x2a0_64 + ((int64_t)(int32_t)(v57 + v53) << 1);
                v63 = (float)(int32_t)v57 / v61 * (a1->f0x27c_f32 - v13) + v13 - v7;
                v64 = f32_min_x86(v9, (float)(int32_t)(uint32_t)*(uint16_u *)v62 / v38 * v59 + v6) - v9;
                v65 = v64 * v64;
                v66 = v_fconvert32to64x2((uint64_t)as_u32(v63 * v63 + v60 + v65));
                if (0.0 > as_f64((uint64_t)v66)) {
                    v67 = sqrt(v66, v65, v37) /* likely */;
                    v38 = 65535.0f;
                } else {
                    v67 = v_fsqrt64x2(v66);
                }
                v68 = f32_min_x86(f32_max_x86((float)as_f64((uint64_t)v67) - v27 - v5, 0.0f), as_f32((uint32_t)a3));
                if (!(v68 > 0.0f) && a4 == 0) {
                    a3 = insert128(v67, as_u32(v68), 0, 32);
                    break;
                }
                v69 = v57 + 2;
                v70 = (float)(v69 - 1) / v61 * (a1->f0x27c_f32 - v13) + v13 - v7;
                v71 = f32_min_x86(v9, (float)(int32_t)(uint32_t)*(uint16_u *)(v62 + 2) / v38 * v59 + v6) - v9;
                v72 = v71 * v71;
                v73 = v70 * v70 + v60 + v72;
                v74 = v_fconvert32to64x2((uint64_t)as_u32(v73));
                if (0.0 > as_f64((uint64_t)v74)) {
                    v75 = sqrt(v74, v72, v73) /* likely */;
                    v38 = 65535.0f;
                } else {
                    v75 = v_fsqrt64x2(v74);
                }
                v76 = f32_min_x86(f32_max_x86((float)as_f64((uint64_t)v75) - v27 - v5, 0.0f), v68);
                if (!(v76 > 0.0f) && a4 == 0) {
                    a3 = insert128(v75, as_u32(v76), 0, 32);
                    break;
                }
                v77 = (float)v69 / v61 * (a1->f0x27c_f32 - v13) + v13 - v7;
                v78 = f32_min_x86(v9, (float)(int32_t)(uint32_t)*(uint16_u *)(v62 + 4) / v38 * v59 + v6) - v9;
                v79 = v78 * v78;
                v80 = v77 * v77 + v60 + v79;
                v81 = v_fconvert32to64x2((uint64_t)as_u32(v80));
                if (0.0 > as_f64((uint64_t)v81)) {
                    v82 = sqrt(v81, v79, v80) /* likely */;
                    v38 = 65535.0f;
                } else {
                    v82 = v_fsqrt64x2(v81);
                }
                v83 = f32_min_x86(f32_max_x86((float)as_f64((uint64_t)v82) - v27 - v5, 0.0f), v76);
                if (!(v83 > 0.0f) && a4 == 0) {
                    a3 = insert128(v82, as_u32(v83), 0, 32);
                    break;
                }
                v84 = (float)(v69 + 1) / v61 * (a1->f0x27c_f32 - v13) + v13 - v7;
                v85 = f32_min_x86(v9, (float)(int32_t)(uint32_t)*(uint16_u *)(v62 + 6) / v38 * v59 + v6) - v9;
                v86 = v85 * v85;
                v87 = v84 * v84 + v60 + v86;
                v88 = v_fconvert32to64x2((uint64_t)as_u32(v87));
                if (0.0 > as_f64((uint64_t)v88)) {
                    v89 = sqrt(v88, v86, v87) /* likely */;
                    v38 = 65535.0f;
                } else {
                    v89 = v_fsqrt64x2(v88);
                }
                v90 = (uint32_t)v57 + 4;
                a3 = insert128(v89, as_u32(f32_min_x86(f32_max_x86((float)as_f64((uint64_t)v89) - v27 - v5, 0.0f), v83)), 0, 32);
                if (v90 > v31 - 3) {
                    v91 = (uint32_t)v90;
                    v92 = v56;
                    v37 = (void *)a1 + 644;
                    v52 = v33;
                    v54 = a1->f0x28c_32;
                    goto L_b47;
                }
                v37 = (void *)a1 + 644;
                v57 = (uint32_t)v90;
            }
            v54 = a1->f0x28c_32;
            goto L_b56;
        }
        v91 = (uint32_t)v29;
        v92 = v56;
    L_b47:
        if ((int32_t)v91 > v31) goto continue_b57;
        for (;;) {
            if (!(as_f32((uint32_t)a3) > 0.0f) && a4 == 0) break;
            v93 = v92 - v8;
            v94 = *(uint16_u *)(a1->f0x2a0_64 + ((int64_t)(int32_t)(v91 + v53) << 1));
            v95 = (float)(int32_t)v91 / (float)(int32_t)(a1->f0x28c_32 - 1) * v14 + v13 - v7;
            v96 = f32_min_x86(v9, (float)(int32_t)(uint32_t)v94 / v38 * (*(float_u *)v37 - v6) + v6) - v9;
            v97 = v95 * v95 + v93 * v93 + v96 * v96;
            v98 = v_fconvert32to64x2((uint64_t)as_u32(v97));
            if (0.0 > as_f64((uint64_t)v98)) {
                v99 = sqrt(v94, v98, v37, v97) /* likely */;
                v37 = (void *)a1 + 644;
                v38 = 65535.0f;
            } else {
                v99 = v_fsqrt64x2(v98);
            }
            v100 = (uint32_t)v91 + 1;
            a3 = insert128(v99, as_u32(f32_min_x86(f32_max_x86((float)as_f64((uint64_t)v99) - v27 - v5, 0.0f), as_f32((uint32_t)a3))), 0, 32);
            if (v100 > v31) break;
            v92 = v56;
            v91 = (uint32_t)v100;
        }
    L_b56:
        v52 = v33;
    continue_b57:
        v33 = v52 + 1;
        if (v33 > v35) break;
        v52 = v33;
        v50 = v10;
        v37 = (void *)a1 + 644;
        v53 = (uint32_t)v53 + v54;
    }
    return;
}
