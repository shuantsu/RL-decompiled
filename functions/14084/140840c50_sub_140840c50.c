/* sub_140840c50 @ 0x140840c50
 * 3050 bytes, 62 blocks, 707 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140840cc9 sub_140a08990
 *   0x140840cf5 sub_140324960
 *   0x140840d0c sub_140324960
 *   0x140840d9e sinf (import)
 *   0x140840db0 cosf (import)
 *   0x140840ebe sub_140417690
 *   0x140840f61 sub_14036c520
 *   0x140841436 sub_140417690
 *   0x1408414e7 sub_140a12c30
 *   0x140841552 sub_140a129f0
 *   0x140841564 sub_140a129f0
 *   0x140841585 sub_140324820
 *   0x14084158e sub_140324820
 *   0x1408417d8 sub_140a194c0
 *   0x1408417e2 sub_140a0a320
 * structure: 22 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 25 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 addr|arg
 *   0x1424feef0 g_1424feef0 read 16
 * interface:
 *   signature: void sub_140840c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140840c50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140840c50_32) == 12, "");

struct s_140840c50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140840c50_33) == 12, "");

// 0x140840c50 sub_140840c50 (3050 bytes)
// likely: that there is no result (heuristic)
void sub_140840c50(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    uint32_t v1, v3, v4, v9, v16, v26, v27, v43, v79, v84, v86, v88, v91, v93, v94, v95, v97, v98, v99;
    int32_t v2, v18, v20, v24, v36, v65, v67, v69, v71, v73, v75, v78, v80, v83, v87;
    void *v5, *v10, *v14, *v17, *v34, *v81;
    uint64_t v6, v8, v22, v37, v42, v82, v85, v89, v90;
    bool v7;
    uint128_t v11, v13, v35, v44, v45, v46, v47, v53, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110;
    float v12, v15, v23, v25, v28, v29, v30, v31, v32, v33, v38, v39, v40, v41, v48, v49, v50, v51, v52,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v77;
    uint8_t v19, v21, v66, v68, v70, v72, v74, v76;
    struct s_140840c50_32 *v92;
    struct s_140840c50_33 *v96;
    uint32_t local_1e8;
    uint8_t local_1d8[32];
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_128[16];
    uint64_t local_118;
    uint8_t local_110[24];
    uint8_t local_f8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    sub_140a08990(local_110);
    v1 = a5;
    v2 = v1 + 1;
    local_134 = v2;
    v3 = a4 + 1;
    local_140 = v3;
    v4 = v3 * v2;
    local_138 = v4;
    v5 = (void *)sub_140324960(v4 << 5, 8) /* likely */;
    *(ptr_u *)local_f8 = v5;
    v6 = sub_140324960((uint32_t)(v2 << 5), 8) /* likely */;
    local_118 = v6;
    v7 = v2 < 1;
    if (v7) {
        v8 = a4;
    } else {
        v9 = 0;
        v10 = (void *)(v6 + 22);
        do {
            v11 = v_sitof32x4((uint128_t)v9);
            v12 = as_f32((uint32_t)v11) / as_f32((uint32_t)v_sitof32x4((uint128_t)v1));
            v13 = insert128(v11, as_u32(v12 * 3.1415927f), 0, 32);
            v14 = v10 - 22;
            *(uint32_u *)v14 = 0;
            v15 = as_f32((uint32_t)sinf(v13) /* likely */);
            *(float_u *)(v10 - 18) = v15;
            v16 = (uint32_t)cosf(v13) /* likely */;
            v17 = v10 - 14;
            *(uint32_u *)v17 = v16;
            *(uint8_t *)(v10 - 2) = 255;
            *(uint8_t *)(v10 - 1) = 127;
            *(uint8_t *)v10 = 127;
            *(uint8_t *)(v10 + 1) = 128;
            *(uint8_t *)(v10 + 2) = 127;
            v18 = f32_to_i32_trunc(v15 * 127.5f + 127.5f);
            if (v18 > -1) {
                v19 = v18 < 255 ? v18 : 255;
            } else {
                v19 = 0;
            }
            *(uint8_t *)(v10 + 3) = v19;
            v20 = f32_to_i32_trunc(*(float_u *)v17 * 127.5f + 127.5f);
            if (v20 > -1) {
                v21 = v20 < 255 ? v20 : 255;
            } else {
                v21 = 0;
            }
            *(uint8_t *)(v10 + 4) = v21;
            v22 = *(uint64_u *)v14;
            *(uint64_u *)local_188 = 0x3f800000;
            *(uint64_u *)&local_188[8] = 0;
            *(uint32_u *)local_178 = 0;
            *(uint32_u *)&local_178[4] = v16 ^ 0x80000000;
            *(float_u *)&local_178[8] = v15;
            *(uint32_u *)&local_178[12] = 0;
            *(uint32_u *)local_168 = v22;
            *(uint64_u *)local_128 = v22;
            *(uint32_u *)&local_168[4] = (uint32_t)(v22 >> 32);
            *(uint32_u *)&local_168[8] = *(uint32_u *)v17;
            *(uint32_u *)&local_168[12] = 0;
            *(uint64_u *)local_158 = 0;
            *(uint64_u *)&local_158[8] = 0x3f80000000000000;
            if (!(0.0f > as_f32((uint32_t)sub_140417690(local_188)))) {
                v23 = 1.0f;
            } else {
                v23 = -1.0f;
            }
            *(uint8_t *)(v10 + 5) = 0.0f > v23 ? (uint32_t)0 : 255;
            *(uint32_u *)(v10 - 10) = 0;
            *(float_u *)(v10 - 6) = v12;
            v24 = v9 + 1;
            v9 = v24;
            v10 = v10 + 32;
        } while ((int32_t)v9 < v2);
        v8 = shadow_3;
    }
    local_190 = 0;
    if ((int32_t)(v8 + 1) >= 1) {
        v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8));
        local_13c = as_u32(v25);
        *(uint32_u *)local_128 = 0;
        *(uint32_u *)&local_128[8] = 0;
        local_18c = 0;
        v26 = 0;
        v27 = 0;
        do {
            v28 = as_f32((uint32_t)v_sitof32x4((uint128_t)v26)) / v25;
            *(uint32_u *)&local_128[4] = f32_to_i32_trunc(v28 * 65536.0f);
            sub_14036c520(local_1d8, local_128, &g_1423e7980);
            if (v7) goto continue_b40;
            v29 = as_f32(local_1a8);
            v30 = v29 * 0.0f;
            local_194 = as_u32(v30);
            v31 = as_f32(local_1a4);
            v32 = v31 * 0.0f;
            local_1e8 = as_u32(v32);
            v33 = as_f32(local_1a0);
            local_198 = as_u32(v33 * 0.0f);
            v34 = (void *)(local_118 + 4);
            v35 = *(uint32_u *)&local_1d8[16];
            v36 = v27;
            v37 = v2;
            do {
                v38 = *(float_u *)(v34 + 4);
                v39 = *(float_u *)v34;
                v40 = *(float_u *)(v34 - 4);
                v41 = *(float_u *)&local_1d8[24] * v39 + *(float_u *)&local_1d8[8] * v40 + *(float_u *)&local_1b8[8] * v38 + v33;
                v42 = ((int64_t)v36 << 5) + (uint64_t)v5;
                *(uint64_u *)v42 = v_shuffle32x4(insert128(v35, as_u32(as_f32((uint32_t)v35) * v39 + *(float_u *)local_1d8 * v40 + *(float_u *)local_1b8 * v38 + v29), 0, 32), (uint128_t)as_u32(*(float_u *)&local_1d8[20] * v39 + *(float_u *)&local_1d8[4] * v40 + *(float_u *)&local_1b8[4] * v38 + v31), 0, 4, 1, 5);
                *(float_u *)(v42 + 8) = v41;
                v43 = *(uint32_u *)(v34 + 20);
                v44 = *(uint128_u *)&g_1424feef0;
                v45 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
                v46 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
                v47 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)v43, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), v46), v45);
                v48 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 5, 5));
                v49 = as_f32((uint32_t)v_shuffle32x4(v47, v47, 2, 2, 6, 6));
                v50 = as_f32((uint32_t)v35) * v48 + *(float_u *)local_1d8 * as_f32((uint32_t)v47) + *(float_u *)local_1b8 * v49 + v30;
                v51 = *(float_u *)&local_1d8[20] * v48 + *(float_u *)&local_1d8[4] * as_f32((uint32_t)v47) + *(float_u *)&local_1b8[4] * v49 + v32;
                v52 = *(float_u *)&local_1d8[24] * v48 + *(float_u *)&local_1d8[8] * as_f32((uint32_t)v47) + *(float_u *)&local_1b8[8] * v49 + as_f32(local_198);
                v53 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v34 + 16), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11)), v46), v45);
                v54 = (float)(int32_t)(v43 >> 24) / 127.5f - 1.0f;
                v55 = as_f32((uint32_t)v_shuffle32x4(v53, v53, 2, 2, 6, 6));
                v56 = as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 5, 5));
                v57 = (v55 * v48 - v56 * v49) * v54;
                v58 = (as_f32((uint32_t)v53) * v49 - v55 * as_f32((uint32_t)v47)) * v54;
                v59 = (v56 * as_f32((uint32_t)v47) - as_f32((uint32_t)v53) * v48) * v54;
                v60 = *(float_u *)&local_1d8[16];
                v61 = v60 * v58 + *(float_u *)local_1d8 * v57 + *(float_u *)local_1b8 * v59 + as_f32(local_194);
                local_148 = as_u32(*(float_u *)&local_1d8[20] * v58 + *(float_u *)&local_1d8[4] * v57 + *(float_u *)&local_1b8[4] * v59 + as_f32(local_1e8));
                local_144 = as_u32(*(float_u *)&local_1d8[24] * v58 + *(float_u *)&local_1d8[8] * v57 + *(float_u *)&local_1b8[8] * v59 + as_f32(local_198));
                v62 = v60 * v56 + *(float_u *)local_1d8 * as_f32((uint32_t)v53) + *(float_u *)local_1b8 * v55 + as_f32(local_194);
                v63 = *(float_u *)&local_1d8[20] * v56 + *(float_u *)&local_1d8[4] * as_f32((uint32_t)v53) + *(float_u *)&local_1b8[4] * v55 + as_f32(local_1e8);
                v64 = *(float_u *)&local_1d8[24] * v56 + *(float_u *)&local_1d8[8] * as_f32((uint32_t)v53) + *(float_u *)&local_1b8[8] * v55 + as_f32(local_198);
                v65 = f32_to_i32_trunc(v62 * 127.5f + 127.5f);
                if (v65 > -1) {
                    v66 = v65 < 255 ? v65 : 255;
                } else {
                    v66 = 0;
                }
                *(uint8_t *)(v42 + 20) = v66;
                v67 = f32_to_i32_trunc(v63 * 127.5f + 127.5f);
                if (v67 > -1) {
                    v68 = v67 < 255 ? v67 : 255;
                } else {
                    v68 = 0;
                }
                *(uint8_t *)(v42 + 21) = v68;
                v69 = f32_to_i32_trunc(v64 * 127.5f + 127.5f);
                if (v69 > -1) {
                    v70 = v69 < 255 ? v69 : 255;
                } else {
                    v70 = 0;
                }
                *(uint8_t *)(v42 + 22) = v70;
                *(uint8_t *)(v42 + 23) = 128;
                v71 = f32_to_i32_trunc(v50 * 127.5f + 127.5f);
                if (v71 > -1) {
                    v72 = v71 < 255 ? v71 : 255;
                } else {
                    v72 = 0;
                }
                *(uint8_t *)(v42 + 24) = v72;
                v73 = f32_to_i32_trunc(v51 * 127.5f + 127.5f);
                if (v73 > -1) {
                    v74 = v73 < 255 ? v73 : 255;
                } else {
                    v74 = 0;
                }
                *(uint8_t *)(v42 + 25) = v74;
                v75 = f32_to_i32_trunc(v52 * 127.5f + 127.5f);
                if (v75 > -1) {
                    v76 = v75 < 255 ? v75 : 255;
                } else {
                    v76 = 0;
                }
                *(uint8_t *)(v42 + 26) = v76;
                *(float_u *)local_188 = v62;
                *(float_u *)&local_188[4] = v63;
                *(float_u *)&local_188[8] = v64;
                *(uint32_u *)&local_188[12] = 0;
                *(float_u *)local_178 = v61;
                *(uint32_u *)&local_178[4] = local_148;
                *(uint32_u *)&local_178[8] = local_144;
                *(uint32_u *)&local_178[12] = 0;
                *(float_u *)local_168 = v50;
                *(float_u *)&local_168[4] = v51;
                *(float_u *)&local_168[8] = v52;
                *(uint32_u *)&local_168[12] = 0;
                *(uint64_u *)local_158 = 0;
                *(uint64_u *)&local_158[8] = 0x3f80000000000000;
                if (!(0.0f > as_f32((uint32_t)sub_140417690(local_188)))) {
                    v77 = 1.0f;
                } else {
                    v77 = -1.0f;
                }
                *(uint8_t *)(v42 + 27) = 0.0f > v77 ? (uint32_t)0 : 255;
                *(float_u *)(v42 + 12) = v28;
                *(uint32_u *)(v42 + 16) = *(uint32_u *)(v34 + 12);
                v34 = v34 + 32;
                v35 = *(uint32_u *)&local_1d8[16];
                v29 = as_f32(local_1a8);
                v31 = as_f32(local_1a4);
                v33 = as_f32(local_1a0);
                v36 = v36 + 1;
                v30 = as_f32(local_194);
                v32 = as_f32(local_1e8);
                v37 = v37 - 1;
            } while (v37 != 0);
            v27 = local_18c;
        continue_b40:
            v78 = local_190 + 1;
            local_190 = v78;
            v79 = v27 + v2;
            local_18c = v79;
            v26 = v78;
            v25 = as_f32(local_13c);
            v27 = v79;
        } while ((int32_t)v26 < (int32_t)local_140);
    }
    v80 = local_138;
    if (v80 >= 1) {
        v81 = v5;
        v82 = (uint32_t)v80;
        do {
            sub_140a12c30(local_110, v81);
            v81 = v81 + 32;
            v82 = v82 - 1;
        } while (v82 != 0);
    }
    if ((int32_t)shadow_3 >= 1) {
        v83 = a5;
        v84 = v2;
        v85 = 0;
        do {
            v86 = v84 * (uint32_t)v85;
            v87 = v85 + 1;
            if (v83 < 1) goto continue_b50;
            v88 = v84 * v87 - v86;
            v89 = v86 + 1;
            v90 = (uint32_t)v83;
            do {
                v91 = v89 + (v88 - 1);
                sub_140a129f0(local_110, (uint32_t)(v89 - 1), v91, (uint32_t)v89);
                sub_140a129f0(local_110, v91, (uint32_t)(v88 + v89), (uint32_t)v89);
                v89 = (uint32_t)v89 + 1;
                v90 = v90 - 1;
            } while (v90 != 0);
            v84 = local_134;
        continue_b50:
            v85 = (uint32_t)v87;
        } while (v87 < (int32_t)shadow_3);
        v5 = *(ptr_u *)local_f8;
    }
    sub_140324820(v5) /* likely */;
    sub_140324820(local_118) /* likely */;
    v92 = (struct s_140840c50_32 *)shadow_2;
    v93 = v92->f0x0_32;
    *(uint64_u *)&local_1d8[4] = 0;
    *(uint64_u *)&local_1d8[12] = 0;
    v94 = v92->f0x4_32;
    *(uint64_u *)&local_1d8[24] = 0;
    *(uint64_u *)local_1b8 = 0;
    v95 = v92->f0x8_32;
    *(uint32_u *)&local_1b8[12] = 0;
    v96 = (struct s_140840c50_33 *)shadow_1;
    v97 = v96->f0x0_32;
    v98 = v96->f0x4_32;
    v99 = v96->f0x8_32;
    *(uint32_u *)&local_158[12] = 0x3f800000;
    v100 = insert128(*(uint128_u *)local_1d8, v93, 0, 32);
    v101 = insert128(*(uint128_u *)local_158, v97, 0, 32);
    v102 = insert128(v_shuffle32x4(v101, v101, 1, 0, 6, 7), v98, 0, 32);
    v103 = insert128(v_shuffle32x4(v102, v102, 2, 1, 4, 7), v99, 0, 32);
    v104 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
    *(uint128_u *)local_158 = v104;
    v105 = *(uint128_u *)&local_1d8[16];
    v106 = insert128(v_shuffle32x4(v105, v105, 1, 0, 6, 7), v94, 0, 32);
    v107 = v_shuffle32x4(v106, v106, 1, 0, 6, 7);
    v108 = *(uint128_u *)local_1b8;
    v109 = insert128(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v95, 0, 32);
    v110 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
    *(uint128_u *)local_128 = 0;
    *(uint128_u *)local_f8 = 0;
    *(uint128_u *)local_188 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0x3f800000, v_shuffle32x4(v100, v100, 0, 0, 4, 4)), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v100, v100, 1, 1, 5, 5))), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v100, v100, 2, 2, 6, 6))), v_fmul32x4(v104, v_shuffle32x4(v100, v100, 3, 3, 7, 7)));
    *(uint128_u *)local_178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0x3f800000, v_shuffle32x4(v107, v107, 0, 0, 4, 4)), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v107, v107, 1, 1, 5, 5))), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v107, v107, 2, 2, 6, 6))), v_fmul32x4(v104, v_shuffle32x4(v107, v107, 3, 3, 7, 7)));
    *(uint128_u *)local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0x3f800000, v_shuffle32x4(v110, v110, 0, 0, 4, 4)), v_fmul32x4(0x3f80000000000000, v_shuffle32x4(v110, v110, 1, 1, 5, 5))), v_fmul32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v110, v110, 2, 2, 6, 6))), v_fmul32x4(v104, v_shuffle32x4(v110, v110, 3, 3, 7, 7)));
    *(uint128_u *)local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(0, *(uint128_u *)local_128), *(uint128_u *)local_f8), v_fmul32x4(v104, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    sub_140a194c0(local_110, shadow_0, local_188, a6, a7, 0, a8);
    sub_140a0a320(local_110);
    return;
}
