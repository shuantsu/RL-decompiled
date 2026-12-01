/* sub_140902760 @ 0x140902760
 * 2320 bytes, 88 blocks, 559 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0430
 * calls:
 *   0x14090280a sub_140324c10
 *   0x14090283c sub_1402d7bd0
 *   0x140902867 sub_140324c10
 *   0x1409029ea void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140902a15 sub_140324c10
 *   0x140902a43 sub_140324c10
 *   0x140902a71 sub_140324c10
 *   0x140902a9f sub_140324c10
 *   0x140902afc (indirect)
 *   0x140902b14 sub_1402d7bd0
 *   0x140902b30 sub_140324c10
 *   0x140902b5d (indirect)
 *   0x140902c68 sqrt (import)
 *   0x140902cb4 sqrt (import)
 *   0x140902d22 sub_1406d6040
 *   0x140902d41 sub_1406d6040
 *   0x140902d58 sub_1406d6040
 *   0x140902ddc sqrt (import)
 *   0x140902e17 sqrt (import)
 *   0x140902e60 sub_1402d7bd0
 *   0x140902e81 sub_140324c10
 *   0x140902edb sub_1408eb200
 *   0x140902f1e sub_1408eb200
 *   0x140902f54 sub_1408eb200
 *   0x140902f8a sub_1408eb200
 *   0x140902fc6 sub_140324820
 *   0x140903006 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140903022 __security_check_cookie
 * structure: 43 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140902760(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140902760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[920];
    uint64_t f0x4d0_64; /* struct s_140902760_32 * */
    uint32_t f0x4d8_32;
    uint32_t f0x4dc_32;
    union { uint32_t f0x4e0_32; float f0x4e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902760_0) == 1252, "");

struct s_140902760_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902760_32) == 16, "");

struct s_140902760_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[60];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[72];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140902760_33) == 204, "");

// 0x140902760 sub_140902760 (2320 bytes)
// likely: that there is no result (heuristic)
void sub_140902760(struct s_140902760_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v8, v11, v74, v97, v98, v99, v103, v109;
    uint64_t v4, v5, v9, v13, v17, v23, v24, v26, v28, v29, v30, v32, v33, v34, v35, v36, v38, v41, v45,
        v46, v49, v56, v58, v60, v76, v77, v80, v81, v82, v96, v100, v101, v102;
    struct s_140902760_33 *v6;
    uint32_t v7, v12, v25, v42, v48, v50, v51, v52, v53, v55, v75, v78, v104, v105, v106, v107, v108;
    void *v10, *v21, *v31, *v37, *v40, *v44, *v47, *v54, *v79;
    uint128_t v14, v15, v18, v19, v67, v72, v73, v88, v93;
    int64_t v16, v20, v22, v27, v43;
    bool v39;
    float v57, v59, v61, v62, v63, v64, v65, v66, v69, v70, v71, v83, v84, v85, v86, v87, v90, v91, v92,
        v95;
    double v68, v89, v94;
    uint64_t local_1a8;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_130[8];
    uint8_t local_120[8];
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;

    local_168 = a2;
    local_108 = (uint64_t)a1;
    if (a1->f0x4d8_32 == 4) {
        return;
    }
    a1->f0x4d8_32 = 0;
    if (a1->f0x4dc_32 != 4) {
        a1->f0x4dc_32 = 4;
        a1->f0x4d0_64 = sub_140324c10(a1->f0x4d0_64, 16, 8) /* likely */;
    }
    v1 = a1->f0x4d8_32;
    v2 = v1 + 4;
    a1->f0x4d8_32 = v2;
    v3 = a1->f0x4dc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 4);
        a1->f0x4dc_32 = v4;
        v5 = a1->f0x4d0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x4d0_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    *(uint128_u *)(a1->f0x4d0_64 + ((int64_t)v1 << 2)) = 0;
    v6 = *(ptr_u *)a1->f0x130_64;
    v7 = v6->f0x8_32;
    if ((int32_t)v7 < 1) {
        v8 = 0;
        v9 = 0;
    } else if (v7 < 8) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (void *)v6->f0x0_64;
        v11 = v7 & 0x80000007;
        if (v11 > -1) {
            v12 = v11;
        } else {
            v12 = ((uint32_t)(v11 - 1) | 0xfffffff8) + 1;
        }
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v8 = 0;
        v16 = 0;
        do {
            v17 = v13 + (uint64_t)v10;
            v14 = v_add32x4(v14, ((uint128_t)(((uint64_t)*(uint32_u *)(v17 + 56) << 32) | *(uint32_u *)(v17 + 40)) << 64) | (((uint64_t)*(uint32_u *)(v17 + 24) << 32) | *(uint32_u *)(v17 + 8)));
            v15 = v_add32x4(v15, ((uint128_t)(((uint64_t)*(uint32_u *)(v17 + 120) << 32) | *(uint32_u *)(v17 + 104)) << 64) | (((uint64_t)*(uint32_u *)(v17 + 88) << 32) | *(uint32_u *)(v17 + 72)));
            v8 = v8 + 8;
            v16 = v16 + 8;
            v13 = v13 + 128;
        } while (v16 < (int32_t)(v7 - v12));
        v18 = v_add32x4(v15, v14);
        v19 = v_add32x4(v18, v_shuffle8x16(v18, v18, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v9 = (uint32_t)v_add32x4(v19, v_shuffle8x16(v19, v19, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
    }
    v20 = v8;
    if (v8 < (int32_t)v7) {
        v21 = (void *)v6->f0x0_64;
        v22 = (int32_t)v7 - v20;
        if (v22 < 2) {
            v23 = 0;
            v24 = 0;
            v25 = (uint32_t)v9 + *(uint32_u *)(v21 + (v20 << 4) + 8);
            v9 = v25 + (uint32_t)(v23 + v24);
        } else {
            v26 = ((uint64_t)(v22 - 2) >> 1) + 1;
            v27 = v20 + (v26 << 1);
            v28 = 0;
            v29 = v20 << 4;
            v30 = 0;
            do {
                v31 = v21 + v29;
                v28 = (uint32_t)v28 + *(uint32_u *)(v31 + 8);
                v30 = (uint32_t)v30 + *(uint32_u *)(v31 + 24);
                v29 = v29 + 32;
                v26 = v26 - 1;
            } while (v26 != 0);
            if (v27 < (int32_t)v7) {
                v9 = (uint32_t)v9 + *(uint32_u *)(v21 + (v27 << 4) + 8);
            }
            v9 = (uint32_t)v9 + (uint32_t)(v30 + v28);
        }
    }
    local_1a8 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator(&local_f8, 16, 4, sub_1402d32a0);
    local_f0 = 0;
    if (local_ec != (uint32_t)v9) {
        local_ec = v9;
        v32 = local_f8;
        if (v32 != 0 || (int32_t)v9 >= 1) {
            local_f8 = sub_140324c10(v32, (uint32_t)(v9 << 2), 8) /* likely */;
        }
    }
    local_e0 = 0;
    if (local_dc != (uint32_t)v9) {
        local_dc = v9;
        v33 = local_e8;
        if (v33 != 0 || (int32_t)v9 >= 1) {
            local_e8 = sub_140324c10(v33, (uint32_t)(v9 << 2), 8) /* likely */;
        }
    }
    local_d0 = 0;
    if (local_cc != (uint32_t)v9) {
        local_cc = v9;
        v34 = local_d8;
        if (v34 != 0 || (int32_t)v9 >= 1) {
            local_d8 = sub_140324c10(v34, (uint32_t)(v9 << 2), 8) /* likely */;
        }
    }
    local_c0 = 0;
    if (local_bc != (uint32_t)v9) {
        local_bc = v9;
        v35 = local_c8;
        if (v35 != 0 || (int32_t)v9 >= 1) {
            local_c8 = sub_140324c10(v35, (uint32_t)(v9 << 2), 8) /* likely */;
        }
    }
    local_188 = 0;
    if ((int32_t)v6->f0x8_32 < 1) {
        eh_vector_destructor_iterator(&local_f8, 16, 4, sub_1402d3310);
        return;
    }
    local_148 = 0;
    do {
        v36 = v6->f0x0_64;
        local_180 = 0;
        *(uint64_u *)local_178 = 0;
        v37 = (void *)v6->f0x48_64;
        v38 = VCALL(v37, 12)(v37) /* likely */;
        *(uint32_u *)local_178 = v38;
        v39 = (int32_t)v38 < 1;
        if (v39) {
            v40 = NULL;
        } else {
            v41 = sub_1402d7bd0((uint32_t)v38, 0, 4);
            *(uint32_u *)&local_178[4] = v41;
            if ((int32_t)v41 < 1) {
                v40 = NULL;
            } else {
                v40 = (void *)sub_140324c10(0, (uint32_t)(v41 << 2), 8) /* likely */;
                local_180 = (uint64_t)v40;
            }
        }
        if (!v39) {
            v42 = 0;
            v43 = 0;
            do {
                v44 = (void *)v6->f0x48_64;
                *(uint32_u *)(v40 + (v43 << 2)) = (uint32_t)VCALL(v44, 14)(v44, v42) /* likely */;
                v43 = v43 + 1;
                v42 = v42 + 1;
            } while (v43 < (int32_t)v38);
        }
        v45 = local_148;
        v46 = v45 + v36;
        v47 = v40 + ((uint64_t)*(uint32_u *)(v46 + 4) << 2);
        local_110 = (uint64_t)v47;
        v48 = *(uint32_u *)(v46 + 8);
        local_16c = v48;
        local_18c = 0;
        if (v48 != 0) {
            v49 = 0;
            do {
                v50 = v49 * 3;
                v51 = *(uint32_u *)(v47 + ((uint64_t)v50 << 2));
                local_198 = v51;
                v52 = *(uint32_u *)(v47 + ((uint64_t)(v50 + 1) << 2));
                local_194 = v52;
                v53 = *(uint32_u *)(v47 + ((uint64_t)(v50 + 2) << 2));
                local_190 = v53;
                v54 = (void *)v6->f0xc0_64;
                v55 = v6->f0xc8_32;
                v56 = v51 * v55 + (uint64_t)v54;
                v57 = *(float_u *)(v56 + 24);
                *(uint64_u *)local_140 = *(uint64_u *)(v56 + 16);
                v58 = v52 * v55 + (uint64_t)v54;
                v59 = *(float_u *)(v58 + 24);
                *(uint64_u *)local_130 = *(uint64_u *)(v58 + 16);
                v60 = v53 * v55 + (uint64_t)v54;
                v61 = *(float_u *)(v60 + 24);
                *(uint64_u *)local_120 = *(uint64_u *)(v60 + 16);
                v62 = v57 - v59;
                v63 = *(float_u *)&local_140[4];
                v64 = v63 - *(float_u *)&local_130[4];
                v65 = *(float_u *)local_140;
                v66 = v65 - *(float_u *)local_130;
                v67 = v_fconvert32to64x2((uint64_t)as_u32(v66 * v66 + v64 * v64 + v62 * v62));
                if (0.0 > as_f64((uint64_t)v67)) {
                    v68 = as_f64((uint64_t)sqrt(v55, v54, as_u32(v59), v52) /* likely */);
                } else {
                    v68 = as_f64((uint64_t)v_fsqrt64x2(v67));
                }
                v69 = v57 - v61;
                v70 = v63 - *(float_u *)&local_120[4];
                v71 = v65 - *(float_u *)local_120;
                v72 = v_fconvert32to64x2((uint64_t)as_u32(v71 * v71 + v70 * v70 + v69 * v69));
                if (0.0 > as_f64((uint64_t)v72)) {
                    v73 = sqrt(v72) /* likely */;
                } else {
                    v73 = v_fsqrt64x2(v72);
                }
                v74 = (int32_t)v6->f0x58_32 < 5 ? v6->f0x58_32 : 4;
                local_170 = v74;
                if (v74 < 1) goto continue_b72;
                v75 = 0;
                v76 = 0;
                v77 = (uint64_t)&local_ec;
                do {
                    v78 = v6->f0xc8_32;
                    v79 = (void *)v6->f0xc0_64;
                    v80 = v78 * local_198;
                    if (v6->f0xa4_32 != 0) {
                        *(uint64_u *)local_160 = *(uint64_u *)(v79 + (v80 + v76) + 28);
                        *(uint64_u *)local_158 = *(uint64_u *)(v79 + v78 * local_194 + v76 + 28);
                        *(uint64_u *)local_150 = *(uint64_u *)(v79 + v78 * local_190 + v76 + 28);
                    } else {
                        v81 = (uint64_t)v75 << 2;
                        sub_1406d6040(v79 + v80 + v81 + 28, local_160);
                        v82 = v81 + 28;
                        sub_1406d6040(v79 + v78 * local_194 + v82, local_158);
                        sub_1406d6040(v79 + v78 * local_190 + v82, local_150);
                    }
                    v83 = *(float_u *)&local_160[4];
                    v84 = v83 - *(float_u *)&local_158[4];
                    v85 = *(float_u *)local_160;
                    v86 = v85 - *(float_u *)local_158;
                    v87 = v84 * v84;
                    v88 = v_fconvert32to64x2((uint64_t)as_u32(v86 * v86 + v87));
                    if (0.0 > as_f64((uint64_t)v88)) {
                        v89 = as_f64((uint64_t)sqrt(v88, v87) /* likely */);
                    } else {
                        v89 = as_f64((uint64_t)v_fsqrt64x2(v88));
                    }
                    v90 = (float)v89;
                    v91 = v83 - *(float_u *)&local_150[4];
                    v92 = v85 - *(float_u *)local_150;
                    v93 = v_fconvert32to64x2((uint64_t)as_u32(v92 * v92 + v91 * v91));
                    if (0.0 > as_f64((uint64_t)v93)) {
                        v94 = as_f64((uint64_t)sqrt(v93) /* likely */);
                    } else {
                        v94 = as_f64((uint64_t)v_fsqrt64x2(v93));
                    }
                    v95 = (float)v94;
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v95 * v90) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-16f)) goto continue_b70;
                    v96 = v77 - 4;
                    v97 = *(uint32_u *)v96;
                    v98 = v97 + 1;
                    *(uint32_u *)v96 = v98;
                    v99 = *(uint32_u *)v77;
                    if (v98 > v99) {
                        v100 = sub_1402d7bd0((uint32_t)v98, (uint32_t)v99, 4);
                        *(uint32_u *)v77 = v100;
                        v101 = v77 - 12;
                        v102 = *(uint64_u *)v101;
                        if (v102 != 0 || (int32_t)v100 >= 1) {
                            *(uint64_u *)v101 = sub_140324c10(v102, (uint32_t)(v100 << 2), 8) /* likely */;
                        }
                    }
                    *(float_u *)(*(uint64_u *)(v77 - 12) + ((int64_t)v97 << 2)) = f32_max_x86((float)v68 / v90, (float)as_f64((uint64_t)v73) / v95);
                continue_b70:
                    v103 = v75 + 1;
                    v75 = v103;
                    v76 = v76 + 8;
                    v77 = v77 + 16;
                } while ((int32_t)v75 < (int32_t)local_170);
            continue_b72:
                v104 = local_18c + 1;
                local_18c = v104;
                v49 = v104;
                v47 = (void *)local_110;
            } while (v104 < local_16c);
            a1 = (struct s_140902760_0 *)local_108;
            v40 = (void *)local_180;
            v45 = local_148;
        }
        v105 = local_f0;
        if (v105 != 0) {
            sub_1408eb200(local_f8, v105);
            *(float_u *)a1->f0x4d0_64 = *(float_u *)(local_f8 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_f0)) * 0.75f) << 2)) * a1->f0x4e0_f32;
        }
        v106 = local_e0;
        if (v106 != 0) {
            sub_1408eb200(local_e8, v106);
            *(uint32_u *)(a1->f0x4d0_64 + 4) = *(uint32_u *)(local_e8 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_e0)) * 0.75f) << 2));
        }
        v107 = local_d0;
        if (v107 != 0) {
            sub_1408eb200(local_d8, v107);
            *(uint32_u *)(a1->f0x4d0_64 + 8) = *(uint32_u *)(local_d8 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_d0)) * 0.75f) << 2));
        }
        v108 = local_c0;
        if (v108 != 0) {
            sub_1408eb200(local_c8, v108);
            *(uint32_u *)(a1->f0x4d0_64 + 12) = *(uint32_u *)(local_c8 + ((int64_t)(int32_t)f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_c0)) * 0.75f) << 2));
        }
        *(uint64_u *)local_178 = 0;
        if (v40 != NULL) {
            sub_140324820(v40) /* likely */;
            local_180 = 0;
        }
        v109 = local_188 + 1;
        local_188 = v109;
        local_148 = v45 + 16;
    } while (v109 < (int32_t)v6->f0x8_32);
    eh_vector_destructor_iterator(&local_f8, 16, 4, sub_1402d3310);
    return;
}
