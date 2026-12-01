/* sub_1408d6e20 @ 0x1408d6e20
 * 3982 bytes, 100 blocks, 936 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d6ec5 sub_14047d910
 *   0x1408d6edb sub_140375a70
 *   0x1408d6ff8 sub_14040a3c0
 *   0x1408d744b sub_140906ef0
 *   0x1408d74bf sub_1403a6150
 *   0x1408d74d4 sub_1403c4d50
 *   0x1408d74fb sub_1403c4d50
 *   0x1408d7525 sub_140396550
 *   0x1408d753c sub_140324820
 *   0x1408d758e (indirect)
 *   0x1408d75a9 (indirect)
 *   0x1408d75b1 sub_140600210
 *   0x1408d7605 sub_140900e00
 *   0x1408d762b sub_1408db340
 *   0x1408d7679 sub_14036c520
 *   0x1408d78de sub_140906ef0
 *   0x1408d78f3 sub_1408da150
 *   0x1408d7cc4 sub_1403a6150
 *   0x1408d7cd9 sub_1403c4d50
 *   0x1408d7d0c sub_140396550
 *   0x1408d7d23 sub_140324820
 *   0x1408d7d5f __security_check_cookie
 * structure: 44 ifs, 0 switches, 1 loops, 14 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cdf010 u"GetFrameMatrix: Invalid BoneName: %s  for Mesh: %s"
 *   0x141cdf080 u"GetFrameMatrix: Unknown Frame %d  for Mesh: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff840 g_1424ff840 read 16
 *   0x1424ff8e0 g_1424ff8e0 read 16
 *   0x1424ff8f0 g_1424ff8f0 read 16
 *   0x1424ff900 g_1424ff900 read 16
 *   0x1424ff910 g_1424ff910 read 16
 *   (1 more)
 * interface:
 *   signature: i64@rax sub_1408d6e20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i8 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d6e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408d6e20_32 * */
    uint8_t _pad_0x98[488];
    uint64_t f0x280_64; /* struct s_1408d6e20_33 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_0) == 816, "");

struct s_1408d6e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1408d6e20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_32) == 232, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_1408d6e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[140];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_33) == 208, "");

struct s_1408d6e20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_34) == 8, "");

struct s_1408d6e20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_35) == 12, "");

struct s_1408d6e20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_36) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408d6e20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408d6e20_39 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* struct s_1408d6e20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_37) == 632, "");

struct s_1408d6e20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_38) == 648, "");

struct s_1408d6e20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408d6e20_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_39) == 136, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140900e00_16; /* likely: accessed elsewhere (types.h) */

struct s_1408d6e20_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_40) == 8, "");

struct s_1408d6e20_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d6e20_41) == 12, "");

// 0x1408d6e20 sub_1408d6e20 (3982 bytes)
// likely: the result (heuristic)
void *sub_1408d6e20(struct s_1408d6e20_0 *a1, void *a2, int32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_1408d6e20_32 *v1, *v108;
    struct s_1408d6e20_37 *v2;
    void *v3;
    uint64_t v4, v19, v20, v21, v22, v23, v26, v40, v42, v43, v80, v81, v84, v93, v95, v96, v97, v98,
        v101, v130, v131, v132, v133, v134, v137;
    struct s_1408d6e20_39 *v5;
    struct s_1408d6e20_38 *v6;
    struct s_140900e00_0 *v7, *v41;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v24, v25, v28, v29, v30, v31, v32, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v125, v126, v127, v128, v135, v136, v138, v139;
    bool v18, v129;
    uint128_t v27, v33, v34, v35, v36, v37, v38, v39, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v85, v86, v87, v88, v89, v99, v100, v102, v103, v104, v105, v106, v107, v110,
        v111, v112, v113, v114, v124, v140, v141, v142, v143;
    struct s_1408d6e20_33 *v77, *v82, *v90;
    struct s_1408d6e20_40 *v78;
    struct s_1408d6e20_41 *v79;
    int32_t v83;
    struct s_1408d6e20_34 *v91;
    struct s_1408d6e20_35 *v92;
    struct s_1408d6e20_36 *v94;
    struct s_14047d910_1 *v109;
    uint8_t local_178[48];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_78[16];

    if (a4 != 0) {
        if (a4 != 1) {
            if (a4 != 2) {
                if (a4 != 3) {
                    if (a4 != 4) {
                        if (a4 != 5) {
                            if (a4 == 6) {
                                if (a5 != 0) {
                                    v1 = (struct s_1408d6e20_32 *)a1->f0x90_64;
                                    if (v1 == NULL) goto L_1408d7d29;
                                    v2 = (struct s_1408d6e20_37 *)v1->f0xe0_64;
                                    if (v2 == NULL) goto L_1408d7d29;
                                    v3 = (void *)VCALL(v2, 182)(v2) /* likely */;
                                    if (v3 == NULL) {
                                        v4 = sub_140600210();
                                        if (v4 != 0) {
                                            v5 = (struct s_1408d6e20_39 *)v2->f0x50_64;
                                            if (v5 == NULL) goto L_1408d7d29;
                                            while ((uint64_t)v5 != v4) {
                                                v5 = (struct s_1408d6e20_39 *)v5->f0x80_64;
                                                if (v5 == NULL) goto L_1408d7d29;
                                            }
                                        }
                                        v6 = (struct s_1408d6e20_38 *)v2->f0x270_64;
                                    } else {
                                        v6 = (struct s_1408d6e20_38 *)VCALL(v3, 215)(v3, a1) /* likely */;
                                    }
                                    if (v6 == NULL) goto L_1408d7d29;
                                    v7 = (struct s_140900e00_0 *)v6->f0x280_64;
                                    if (v7 == NULL) goto L_1408d7d29;
                                    if (sub_140900e00(v7, a5) != 0) {
                                        if ((uint32_t)sub_1408db340(v6, a5, &local_e8, &local_f8, 0) != 0) {
                                            *(uint32_u *)local_108 = local_e8;
                                            *(uint32_u *)&local_108[4] = local_e4;
                                            *(uint32_u *)&local_108[8] = local_e0;
                                            *(uint32_u *)&local_108[12] = 0x3f800000;
                                            sub_14036c520(local_148, &local_f8, &g_1423e7980);
                                            v8 = *(float_u *)local_148;
                                            v9 = *(float_u *)&local_128[8];
                                            v10 = *(float_u *)&local_128[4];
                                            v11 = *(float_u *)local_128;
                                            v12 = *(float_u *)&local_138[8];
                                            v13 = *(float_u *)&local_138[4];
                                            v14 = *(float_u *)local_138;
                                            v15 = *(float_u *)&local_148[8];
                                            v16 = *(float_u *)&local_148[4];
                                            if (!(0.0001f > as_f32(as_u32(v8) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v16) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v15) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v14) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v13) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v12) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v11) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v10) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v9) & 0x7fffffff))) {
                                                v17 = v13 + v8 + v9;
                                                if (!(v17 > 0.0f)) {
                                                    v18 = v13 > v8;
                                                    v19 = v9 > *(float_u *)(local_178 + (uint64_t)v18 * 20 + 48) ? 2 : (uint32_t)v18;
                                                    v20 = v19 << 2;
                                                    v21 = *(int32_u *)(g_141b62688 + v20);
                                                    v22 = v21 << 2;
                                                    v23 = *(int32_u *)(g_141b62688 + v22);
                                                    v24 = 1.0f / f32_sqrt(*(float_u *)(local_178 + v19 * 20 + 48) - *(float_u *)(local_178 + v21 * 20 + 48) - *(float_u *)(local_178 + v23 * 20 + 48) + 1.0f);
                                                    *(float_u *)(local_78 + v20 - 112) = 0.5f / v24;
                                                    v25 = v24 * 0.5f;
                                                    v26 = v23 << 2;
                                                    local_dc = as_u32((*(float_u *)(local_178 + ((v23 + v22) << 2) + 48) - *(float_u *)(local_178 + ((v21 + v26) << 2) + 48)) * v25);
                                                    *(float_u *)(local_78 + v22 - 112) = (*(float_u *)(local_178 + ((v19 + v22) << 2) + 48) + *(float_u *)(local_178 + ((v21 + v20) << 2) + 48)) * v25;
                                                    *(float_u *)(local_78 + v26 - 112) = (*(float_u *)(local_178 + ((v23 + v20) << 2) + 48) + *(float_u *)(local_178 + ((v19 + v26) << 2) + 48)) * v25;
                                                    v27 = local_e8;
                                                    v28 = as_f32(local_e4);
                                                    v29 = as_f32(local_e0);
                                                    v30 = as_f32(local_dc);
                                                } else {
                                                    v31 = 1.0f / f32_sqrt(v17 + 1.0f);
                                                    v32 = v31 * 0.5f;
                                                    v27 = (uint128_t)as_u32((v12 - v10) * v32);
                                                    v28 = (v11 - v15) * v32;
                                                    v29 = (v16 - v14) * v32;
                                                    v30 = 0.5f / v31;
                                                }
                                            } else {
                                                v27 = *(uint32_u *)&g_1422b4be0;
                                                v28 = *(float_u *)&g_1422b4be4;
                                                v29 = *(float_u *)&g_1422b4be8;
                                                v30 = *(float_u *)&g_1422b4bec;
                                            }
                                            v33 = insert128(v_shuffle32x4(v27, v27, 1, 0, 6, 7), as_u32(v28), 0, 32);
                                            v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v29), 0, 32);
                                            v35 = insert128(v_shuffle32x4(v34, v34, 3, 1, 6, 4), as_u32(v30), 0, 32);
                                            v36 = *(uint128_u *)local_108;
                                            v37 = v_shuffle32x4(v35, v35, 1, 2, 7, 4);
                                            v38 = *(uint128_u *)&g_1424fa200;
                                            v39 = *(uint128_u *)&g_1424fa1f0;
                                            goto L_b80;
                                        }
                                    }
                                    v40 = a5;
                                    if (v40 == 0) {
                                        v39 = *(uint128_u *)&g_1424fa1f0;
                                        v38 = *(uint128_u *)&g_1424fa200;
                                        v36 = v38;
                                        v37 = v39;
                                    } else {
                                        v41 = (struct s_140900e00_0 *)v6->f0x280_64;
                                        if (v41 == NULL) {
                                            v39 = *(uint128_u *)&g_1424fa1f0;
                                            v38 = *(uint128_u *)&g_1424fa200;
                                            v36 = v38;
                                            v37 = v39;
                                        } else {
                                            v42 = sub_140906ef0(v41, v40);
                                            if ((uint32_t)v42 == -1) {
                                                v39 = *(uint128_u *)&g_1424fa1f0;
                                                v38 = *(uint128_u *)&g_1424fa200;
                                                v36 = v38;
                                                v37 = v39;
                                            } else {
                                                v43 = sub_1408da150(v6, local_148, (uint32_t)v42);
                                                v36 = *(uint128_u *)(v43 + 16);
                                                v37 = *(uint128_u *)v43;
                                                v38 = *(uint128_u *)&g_1424fa200;
                                                v39 = *(uint128_u *)&g_1424fa1f0;
                                            }
                                        }
                                    }
                                L_b80:
                                    v44 = *(uint128_u *)((void *)a1 + 1904);
                                    v45 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
                                    v46 = v_fcmp_olt32x4(0, v45 & *(uint128_u *)&g_1424ff920);
                                    v47 = *(uint128_u *)&g_1424ff830;
                                    v48 = *(uint128_u *)&g_1424ff840;
                                    v49 = *(uint128_u *)&g_1424ff910;
                                    v50 = *(uint128_u *)&g_1424ff900;
                                    v51 = *(uint128_u *)&g_1424ff8f0;
                                    v52 = *(uint128_u *)&g_1424ff8e0;
                                    if ((((uint8_t)((int128_t)v46 < 0) << 3) | (((uint8_t)((v46 >> 95) & 1) << 2) | (((uint8_t)((v46 >> 63) & 1) << 1) | ((v46 >> 31) & 1)))) == 0) {
                                        v53 = v39;
                                    } else {
                                        v54 = v_fdiv32x4(v47, v45);
                                        v55 = *(uint128_u *)((void *)a1 + 1888);
                                        v53 = v_fmul32x4(v55, v49);
                                        v56 = v_fmul32x4(v44 & v48, v54);
                                        v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 4, 4), v_shuffle32x4(v56, v56, 3, 2, 5, 4)), v50), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v56)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v56, v56, 2, 3, 4, 5)), v51)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6)), v52));
                                        v48 = *(uint128_u *)&g_1424ff840;
                                        v49 = *(uint128_u *)&g_1424ff910;
                                        v38 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v_shuffle32x4(v55, v55, 3, 2, 5, 4)), v50), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v55)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 2, 3, 4, 5)), v51)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_shuffle32x4(v55, v55, 1, 0, 7, 6)), v52))) ^ v54) & v48) ^ v54;
                                    }
                                    v58 = v_fmul32x4(v53, v49);
                                    v59 = v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7) & v48, v36);
                                    v60 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
                                    v61 = v_shuffle32x4(v53, v53, 1, 1, 5, 5);
                                    v62 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
                                    v63 = v_shuffle32x4(v53, v53, 0, 0, 4, 4);
                                    v64 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 3, 2, 5, 4), v63), v50), v_fmul32x4(v59, v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 2, 3, 4, 5), v61), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 1, 0, 7, 6), v60), *(uint128_u *)&g_1424ff8e0));
                                    v65 = v_fmul32x4(v38, v36);
                                    v66 = *(uint128_u *)&g_1424ff8f0;
                                    v67 = *(uint128_u *)&g_1424ff8e0;
                                    v68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 3, 2, 5, 4), v63), v50), v_fmul32x4(v37, v62)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 3, 4, 5), v61), v66)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 7, 6), v60), v67));
                                    v69 = *(uint128_u *)&g_1424ff840;
                                    v70 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 4, 4), v_shuffle32x4(v58, v58, 3, 2, 5, 4)), v50), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v58)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle32x4(v58, v58, 2, 3, 4, 5)), v66)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v58, v58, 1, 0, 7, 6)), v67)), v38) ^ v65) & v69) ^ v65;
                                    v71 = v_shuffle32x4(v70, v70, 3, 3, 7, 7);
                                    v72 = v_fcmp_olt32x4(0, v71 & *(uint128_u *)&g_1424ff920);
                                    if ((((uint8_t)((int128_t)v72 < 0) << 3) | (((uint8_t)((v72 >> 95) & 1) << 2) | (((uint8_t)((v72 >> 63) & 1) << 1) | ((v72 >> 31) & 1)))) == 0) {
                                        *(uint128_u *)a2 = v39;
                                        *(uint128_u *)(a2 + 16) = *(uint128_u *)&g_1424fa200;
                                        return a2;
                                    }
                                    v73 = v_fdiv32x4(v47, v71);
                                    v74 = v_fmul32x4(v68, *(uint128_u *)&g_1424ff910);
                                    v75 = v_fmul32x4(v70 & v69, v73);
                                    v76 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_shuffle32x4(v74, v74, 0, 0, 4, 4)), v50), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v75)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 2, 3, 4, 5), v_shuffle32x4(v74, v74, 1, 1, 5, 5)), v66)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75, v75, 1, 0, 7, 6), v_shuffle32x4(v74, v74, 2, 2, 6, 6)), v67));
                                    *(uint128_u *)a2 = v74;
                                    *(uint128_u *)(a2 + 16) = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 4, 4), v_shuffle32x4(v68, v68, 3, 2, 5, 4)), v50), v_fmul32x4(v_shuffle32x4(v76, v76, 3, 3, 7, 7), v68)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_shuffle32x4(v68, v68, 2, 3, 4, 5)), v66)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_shuffle32x4(v68, v68, 1, 0, 7, 6)), v67))) ^ v73) & v69) ^ v73;
                                    return a2;
                                }
                            }
                            v77 = (struct s_1408d6e20_33 *)a1->f0x280_64;
                            if (v77->f0x38_32 == -1) {
                                v78 = (struct s_1408d6e20_40 *)sub_1403a6150(&local_e8, u"<uninitialized>", 1);
                            } else {
                                v78 = (void *)v77 + 72;
                            }
                            local_f8 = v78->f0x0_64;
                            v79 = (struct s_1408d6e20_41 *)sub_1403c4d50(&local_f8, local_148);
                            if (v79->f0x8_32 == 0) {
                                v80 = (uint64_t)&g_141a682c0;
                            } else {
                                v80 = v79->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"GetFrameMatrix: Unknown Frame %d  for Mesh: %s", a4, v80) /* likely */;
                            *(uint64_u *)&local_148[8] = 0;
                        } else {
                            v81 = a5;
                            if (v81 != 0) {
                                v82 = (struct s_1408d6e20_33 *)a1->f0x280_64;
                                if (v82 != NULL) {
                                    v83 = (uint32_t)sub_140906ef0(v82, v81);
                                    if (v83 != -1) {
                                        v84 = ((int64_t)v83 << 5) + a1->f0x328_64;
                                        v85 = *(uint128_u *)(v84 + 16);
                                        v86 = v_shuffle32x4(v85, v85, 3, 3, 7, 7);
                                        v87 = v_fcmp_olt32x4(0, v86 & *(uint128_u *)&g_1424ff920);
                                        if ((((uint8_t)((int128_t)v87 < 0) << 3) | (((uint8_t)((v87 >> 95) & 1) << 2) | (((uint8_t)((v87 >> 63) & 1) << 1) | ((v87 >> 31) & 1)))) == 0) goto L_1408d7d29;
                                        v88 = *(uint128_u *)v84;
                                        v89 = 0;
                                        goto L_b24;
                                    }
                                }
                            }
                            v90 = (struct s_1408d6e20_33 *)a1->f0x280_64;
                            if (v90->f0x38_32 == -1) {
                                v91 = (struct s_1408d6e20_34 *)sub_1403a6150(&local_e8, u"<uninitialized>", 1);
                            } else {
                                v91 = (void *)v90 + 72;
                            }
                            local_f8 = v91->f0x0_64;
                            v92 = (struct s_1408d6e20_35 *)sub_1403c4d50(&local_f8, local_148);
                            if (v92->f0x8_32 == 0) {
                                v93 = (uint64_t)&g_141a682c0;
                            } else {
                                v93 = v92->f0x0_64;
                            }
                            v94 = (struct s_1408d6e20_36 *)sub_1403c4d50(&a5, local_108);
                            if (v94->f0x8_32 == 0) {
                                v95 = (uint64_t)&g_141a682c0;
                            } else {
                                v95 = v94->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"GetFrameMatrix: Invalid BoneName: %s  for Mesh: %s", v95, v93) /* likely */;
                            *(uint64_u *)&local_108[8] = 0;
                            v96 = *(uint64_u *)local_108;
                            if (v96 != 0) {
                                sub_140324820(v96) /* likely */;
                                *(uint64_u *)local_108 = 0;
                            }
                            *(uint64_u *)&local_148[8] = 0;
                        }
                        v97 = *(uint64_u *)local_148;
                        if (v97 == 0) goto L_1408d7d29;
                        sub_140324820(v97) /* likely */;
                        goto L_1408d7d29;
                    }
                    v98 = ((int64_t)a3 << 5) + a1->f0x328_64;
                    v85 = *(uint128_u *)(v98 + 16);
                    v86 = v_shuffle32x4(v85, v85, 3, 3, 7, 7);
                    v99 = v_fcmp_olt32x4(0, v86 & *(uint128_u *)&g_1424ff920);
                    if ((((uint8_t)((int128_t)v99 < 0) << 3) | (((uint8_t)((v99 >> 95) & 1) << 2) | (((uint8_t)((v99 >> 63) & 1) << 1) | ((v99 >> 31) & 1)))) == 0) goto L_1408d7d29;
                    v88 = *(uint128_u *)v98;
                    v89 = 0;
                } else {
                    if (a3 == 0) {
                        *(uint128_u *)a2 = *(uint128_u *)&g_1424fa1f0;
                        v100 = *(uint128_u *)&g_1424fa200;
                        *(uint128_u *)(a2 + 16) = v100;
                        return a2;
                    }
                    v101 = ((int64_t)*(int32_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + (int64_t)a3 * 80 + 64) << 5) + a1->f0x328_64;
                    v85 = *(uint128_u *)(v101 + 16);
                    v86 = v_shuffle32x4(v85, v85, 3, 3, 7, 7);
                    v102 = v_fcmp_olt32x4(0, v86 & *(uint128_u *)&g_1424ff920);
                    if ((((uint8_t)((int128_t)v102 < 0) << 3) | (((uint8_t)((v102 >> 95) & 1) << 2) | (((uint8_t)((v102 >> 63) & 1) << 1) | ((v102 >> 31) & 1)))) == 0) goto L_1408d7d29;
                    v88 = *(uint128_u *)v101;
                    v89 = 0;
                }
            L_b24:
                v103 = v_fdiv32x4(*(uint128_u *)&g_1424ff830, v86);
                v104 = v_fmul32x4(v88, *(uint128_u *)&g_1424ff910);
                v105 = v_fmul32x4(v85 & *(uint128_u *)&g_1424ff840, v103);
                v106 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 4, 4), v_shuffle32x4(v105, v105, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff900), v_fmul32x4(v_shuffle32x4(v104, v104, 3, 3, 7, 7), v105)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_shuffle32x4(v105, v105, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_shuffle32x4(v105, v105, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff8e0));
                v107 = ((v_fsub32x4(v89, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 4, 4), v_shuffle32x4(v88, v88, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff900), v_fmul32x4(v_shuffle32x4(v106, v106, 3, 3, 7, 7), v88)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_shuffle32x4(v88, v88, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff8f0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_shuffle32x4(v88, v88, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff8e0))) ^ v103) & *(uint128_u *)&g_1424ff840) ^ v103;
                *(uint128_u *)a2 = v104;
                *(uint128_u *)(a2 + 16) = v107;
                return a2;
            }
            *(uint128_u *)a2 = *(uint128_u *)&g_1424fa1f0;
            v100 = *(uint128_u *)&g_1424fa200;
        } else {
            v108 = (struct s_1408d6e20_32 *)a1->f0x90_64;
            if (v108 != NULL) {
                v109 = (struct s_14047d910_1 *)sub_14047d910(v108, local_148);
                v110 = sub_140375a70(0, *(uint128_u *)((void *)v109 + 16), *(uint128_u *)((void *)v109 + 32), *(uint128_u *)((void *)v109 + 48));
                v111 = *(uint128_u *)((void *)a1 + 208);
                v112 = *(uint128_u *)((void *)a1 + 224);
                v113 = *(uint128_u *)((void *)a1 + 240);
                v114 = *(uint128_u *)((void *)a1 + 256);
                *(uint128_u *)local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 4, 4), v110)), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v111, v111, 3, 3, 7, 7), __clobbered_xmm3));
                *(uint128_u *)local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 4, 4), v110)), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v112, v112, 3, 3, 7, 7), __clobbered_xmm3));
                *(uint128_u *)local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 4, 4), v110)), v_fmul32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v113, v113, 3, 3, 7, 7), __clobbered_xmm3));
                local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 4, 4), v110)), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v114, v114, 3, 3, 7, 7), __clobbered_xmm3));
                sub_14040a3c0(local_148, 1e-8f);
                v115 = *(float_u *)local_148;
                v116 = *(float_u *)&local_128[8];
                v117 = *(float_u *)&local_128[4];
                v118 = *(float_u *)local_128;
                v119 = *(float_u *)&local_138[8];
                v120 = *(float_u *)&local_138[4];
                v121 = *(float_u *)local_138;
                v122 = *(float_u *)&local_148[8];
                v123 = *(float_u *)&local_148[4];
                if (0.0001f > as_f32(as_u32(v115) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v123) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v122) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v121) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v120) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v119) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v118) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v117) & 0x7fffffff)) {
                    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v116) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        v124 = *(uint32_u *)&g_1422b4be0;
                        v125 = *(float_u *)&g_1422b4be4;
                        v126 = *(float_u *)&g_1422b4be8;
                        v127 = *(float_u *)&g_1422b4bec;
                        goto L_b17;
                    }
                }
                v128 = v115 + v120 + v116;
                if (!(v128 > 0.0f)) {
                    v129 = v120 > v115;
                    v130 = v116 > *(float_u *)(local_178 + (uint64_t)v129 * 20 + 48) ? 2 : (uint32_t)v129;
                    v131 = v130 << 2;
                    v132 = *(int32_u *)(g_141b62688 + v131);
                    v133 = v132 << 2;
                    v134 = *(int32_u *)(g_141b62688 + v133);
                    v135 = 1.0f / f32_sqrt(*(float_u *)(local_178 + v130 * 20 + 48) - *(float_u *)(local_178 + v132 * 20 + 48) - *(float_u *)(local_178 + v134 * 20 + 48) + 1.0f);
                    *(float_u *)(local_78 + v131 - 112) = 0.5f / v135;
                    v136 = v135 * 0.5f;
                    v137 = v134 << 2;
                    local_dc = as_u32((*(float_u *)(local_178 + ((v134 + v133) << 2) + 48) - *(float_u *)(local_178 + ((v132 + v137) << 2) + 48)) * v136);
                    *(float_u *)(local_78 + v133 - 112) = (*(float_u *)(local_178 + ((v130 + v133) << 2) + 48) + *(float_u *)(local_178 + ((v132 + v131) << 2) + 48)) * v136;
                    *(float_u *)(local_78 + v137 - 112) = (*(float_u *)(local_178 + ((v130 + v137) << 2) + 48) + *(float_u *)(local_178 + ((v134 + v131) << 2) + 48)) * v136;
                    v124 = local_e8;
                    v125 = as_f32(local_e4);
                    v126 = as_f32(local_e0);
                    v127 = as_f32(local_dc);
                } else {
                    v138 = 1.0f / f32_sqrt(v128 + 1.0f);
                    v139 = v138 * 0.5f;
                    v124 = (uint128_t)as_u32((v119 - v117) * v139);
                    v125 = (v118 - v122) * v139;
                    v126 = (v123 - v121) * v139;
                    v127 = 0.5f / v138;
                }
            L_b17:
                v140 = ((*(uint128_u *)&g_1424ff830 ^ local_118) & *(uint128_u *)&g_1424ff840) ^ *(uint128_u *)&g_1424ff830;
                v141 = insert128(v_shuffle32x4(v124, v124, 1, 0, 6, 7), as_u32(v125), 0, 32);
                v142 = insert128(v_shuffle32x4(v141, v141, 2, 1, 4, 7), as_u32(v126), 0, 32);
                v143 = insert128(v_shuffle32x4(v142, v142, 3, 1, 6, 4), as_u32(v127), 0, 32);
                *(uint128_u *)a2 = v_shuffle32x4(v143, v143, 1, 2, 7, 4);
                *(uint128_u *)(a2 + 16) = v140;
                return a2;
            }
            *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 1888);
            v100 = *(uint128_u *)((void *)a1 + 1904);
        }
    } else {
        *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 1888);
        v100 = *(uint128_u *)((void *)a1 + 1904);
    }
    *(uint128_u *)(a2 + 16) = v100;
    return a2;
L_1408d7d29:
    *(uint128_u *)a2 = *(uint128_u *)&g_1424fa1f0;
    *(uint128_u *)(a2 + 16) = *(uint128_u *)&g_1424fa200;
    return a2;
}
