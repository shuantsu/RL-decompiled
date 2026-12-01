/* sub_1407ad1e0 @ 0x1407ad1e0
 * 2624 bytes, 92 blocks, 600 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ad265 sub_14077ed20
 *   0x1407ad2a4 sub_140324c10
 *   0x1407ad2fa sub_1407eac80
 *   0x1407ad33b sub_1407a6370
 *   0x1407ad3e3 atexit
 *   0x1407ad41a sub_140324c10
 *   0x1407ad44e atexit
 *   0x1407ad47f sub_140324c10
 *   0x1407ad4a3 (indirect)
 *   0x1407ad4d5 sub_1407d7180
 *   0x1407ad6b4 sub_14080a340
 *   0x1407ad6f3 sub_14080a340
 *   0x1407ad70d sub_1407d40c0
 *   0x1407ad748 sub_1407a8470
 *   0x1407ad774 sub_1407a8470
 *   0x1407ad7a0 sub_1402d7bd0
 *   0x1407ad7c0 sub_140324c10
 *   0x1407ad802 sub_1402d7bd0
 *   0x1407ad82a sub_140324c10
 *   0x1407ad88a sub_1402d7bd0
 *   0x1407ad8ad sub_140324c10
 *   0x1407ad901 sub_1402d7bd0
 *   0x1407ad922 sub_140324c10
 *   0x1407ad977 sub_1407a6030
 *   0x1407ad9ab sub_1402d7bd0
 *   0x1407ad9d4 sub_140324c10
 *   0x1407ada09 sub_140324820
 *   0x1407ada9a sub_14079f8f0
 *   0x1407adad8 sub_140324c10
 *   0x1407adaea (indirect)
 *   0x1407adb23 atexit
 *   0x1407adb54 sub_140324c10
 *   0x1407adb94 sub_1407a6650
 *   0x1407adbb9 sub_1407aa990
 *   0x1407adbc7 sub_140324820
 * structure: 48 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1424fe170 g_1424fe170 read 8
 *   0x1424fe178 g_1424fe178 read 4
 *   0x1424fe4d8 g_1424fe4d8 read|write 8
 *   0x1424fe4e0 g_1424fe4e0 write 4,8
 *   0x1424fe4e4 g_1424fe4e4 read|write 4
 *   0x1424fe4e8 g_1424fe4e8 read|write 4
 *   0x1424fe4f0 g_1424fe4f0 read|write|arg 8
 *   0x1424fe4f8 g_1424fe4f8 read|write 4,8
 *   0x1424fe4fc g_1424fe4fc read|write 4
 *   0x1424fe808 g_1424fe808 read|write|arg 8
 *   0x1424fe810 g_1424fe810 read|write 4,8
 *   0x1424fe814 g_1424fe814 read|write 4
 *   0x1424fe818 g_1424fe818 read|write 4
 * interface:
 *   signature: void sub_1407ad1e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d3460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ad1e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[132];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[480];
    uint64_t f0x2e0_64; /* struct s_1407eac80_0 * */
    uint8_t _pad_0x2e8[8];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad1e0_0) == 756, "");

struct s_1407eac80_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ad1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad1e0_32) == 1372, "");

struct s_1407ad1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad1e0_33) == 652, "");

struct s_1407ad1e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad1e0_34) == 164, "");

struct s_1407ad1e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ad1e0_35) == 48, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

// 0x1407ad1e0 sub_1407ad1e0 (2624 bytes)
// likely: that there is no result (heuristic)
void sub_1407ad1e0(struct s_1407ad1e0_0 *a1, struct s_1407d3460_0 *a2)
{
    uint64_t v1, v3, v6, v8, v10, v15, v21, v23, v25, v26, v29, v30, v33, v56, v62, v66, v69, v70, v73,
        v77, v78, v79, v82, v83;
    int32_t v2, v7, v9, v13, v20, v22, v24, v27, v31, v57, v71, v72, v74, v75, v76, v81, v84, v86;
    void *v4, *v5, *v12, *v14, *v17, *v28, *v32, *v85;
    struct s_1407eac80_0 *v11;
    uint32_t v16, v18, v19, v61, v80;
    float v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v55, v60, v63, v64, v65, v67, v68;
    struct s_1407ad1e0_34 *v54;
    struct s_1407ad1e0_35 *v58, *v59;
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint32_t local_170;
    uint8_t local_168[8];
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_100[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if ((int32_t)a1->f0xf8_32 >= 1) {
        sub_14077ed20((void *)a1 + 192);
        if ((int32_t)a1->f0x68_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = a1->f0x60_64 + v1;
                *(uint32_u *)(v3 + 24) = 0;
                v4 = (void *)(v3 + 28);
                if (*(uint32_u *)v4 == 0) goto continue_b6;
                *(uint32_u *)v4 = 0;
                v5 = (void *)(v3 + 16);
                v6 = *(uint64_u *)v5;
                if (v6 != 0) {
                    *(uint64_u *)v5 = sub_140324c10(v6, 0, 8) /* likely */;
                }
            continue_b6:
                v7 = v2 + 1;
                v1 = v1 + 56;
                v2 = v7;
            } while (v2 < (int32_t)a1->f0x68_32);
        }
        if ((int32_t)a1->f0xf8_32 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = a1->f0xf0_64 + v8 + 120;
                if (*(uint64_u *)v10 == 0) goto continue_b12;
                v11 = (struct s_1407eac80_0 *)a1->f0x2e0_64;
                if (v11 != NULL) {
                    *(uint128_u *)local_188 = *(uint128_u *)v10;
                    sub_1407eac80(v11, local_188);
                    *(uint64_u *)local_150 = 0;
                    *(uint32_u *)&local_150[8] = 0xffffffff;
                    *(uint128_u *)v10 = *(uint128_u *)local_150;
                }
            continue_b12:
                v12 = (void *)a1->f0xf0_64;
                sub_1407a6370(a1, v12 + 16 + (int64_t)v9 * 176, *(uint32_u *)(v12 + v8 + 160));
                v13 = v9 + 1;
                v8 = v8 + 176;
                v9 = v13;
            } while (v9 < (int32_t)a1->f0xf8_32);
        }
        a2 = (struct s_1407d3460_0 *)shadow_1;
    }
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    shadow_2 = 0;
    *(uint32_u *)&local_150[8] = 0;
    *(uint32_u *)&local_150[12] = 0;
    shadow_3 = 0;
    if (*(int32_u *)&g_1424fe178 < 1) {
        v14 = NULL;
    } else {
        local_130 = 0;
        v15 = 0;
        v16 = 0;
        v14 = NULL;
        do {
            v17 = *(ptr_u *)(v15 + *(uint64_u *)&g_1424fe170);
            v18 = *(uint32_u *)&g_1424fe4e8;
            if (((uint8_t)v18 & 1) != 0) {
                v19 = v18;
            } else {
                *(uint32_u *)&g_1424fe4e8 = v18 | 1;
                *(uint64_u *)&g_1424fe4d8 = 0;
                *(uint64_u *)&g_1424fe4e0 = 0;
                atexit(sub_141a10db0);
                v19 = *(uint32_u *)&g_1424fe4e8;
            }
            v20 = *(uint32_u *)&g_1424fe4e4;
            *(uint32_u *)&g_1424fe4e0 = 0;
            if (v20 <= -1 && v20 != 0) {
                *(uint32_u *)&g_1424fe4e4 = 0;
                v21 = *(uint64_u *)&g_1424fe4d8;
                if (v21 != 0) {
                    *(uint64_u *)&g_1424fe4d8 = sub_140324c10(v21, 0, 8) /* likely */;
                    v19 = *(uint32_u *)&g_1424fe4e8;
                }
            }
            if (((uint8_t)v19 & 2) == 0) {
                *(uint32_u *)&g_1424fe4e8 = v19 | 2;
                *(uint64_u *)&g_1424fe4f0 = 0;
                *(uint64_u *)&g_1424fe4f8 = 0;
                atexit(sub_141a10ba0);
            }
            v22 = *(uint32_u *)&g_1424fe4fc;
            *(uint32_u *)&g_1424fe4f8 = 0;
            if (v22 <= -1 && v22 != 0) {
                *(uint32_u *)&g_1424fe4fc = 0;
                v23 = *(uint64_u *)&g_1424fe4f0;
                if (v23 != 0) {
                    *(uint64_u *)&g_1424fe4f0 = sub_140324c10(v23, 0, 8) /* likely */;
                }
            }
            local_140 = 0;
            if ((uint32_t)VCALL(v17, 10)(v17, &g_1424fe4f0, &local_140) /* likely */ == 0) goto continue_b71;
            local_118 = 0;
            if ((uint32_t)sub_1407d7180(a2, &g_1424fe4f0, &local_118, 0, 1, 0xbf800000, 0) == 0) goto continue_b71;
            v24 = *(uint32_u *)&g_1424fe4f8;
            if (v24 < 1) goto continue_b71;
            local_138 = 0;
            v25 = 0;
            v26 = 0;
            v27 = v24;
            do {
                v28 = *(ptr_u *)&g_1424fe4f0;
                v29 = v25 + (uint64_t)v28;
                v30 = *(uint64_u *)v29;
                v31 = v26 + 1;
                local_13c = v31;
                v32 = v28 + (int64_t)(v31 % v27) * 12;
                v33 = *(uint64_u *)v32;
                v34 = *(float_u *)(v32 + 8);
                v35 = *(float_u *)(v29 + 8);
                *(uint64_u *)local_110 = v30;
                *(uint64_u *)local_100 = v33;
                v36 = *(float_u *)local_110;
                v37 = *(float_u *)local_100;
                v38 = v34 - v35;
                v39 = as_f32((uint32_t)(v33 >> 32)) - as_f32((uint32_t)(v30 >> 32));
                v40 = v37 - v36;
                v41 = v40 * v40 + v39 * v39 + v38 * v38;
                if (f32_unordered(v41, 1.0f) || f32_lessgreater(v41, 1.0f)) {
                    if (!(1e-8f > v41)) {
                        v42 = 1.0f / f32_sqrt(v41);
                        v39 = v42 * v39;
                        v43 = v42 * v38;
                        v44 = v39;
                        v45 = v42 * v40;
                        v46 = 1e-8f;
                    } else {
                        v43 = 0.0f;
                        v44 = 0.0f;
                        v45 = 0.0f;
                        v39 = 0.0f;
                        v46 = 1e-8f;
                    }
                } else {
                    v43 = v38;
                    v44 = v39;
                    v45 = v40;
                    v46 = 1e-8f;
                }
                v47 = v43 * 0.0f;
                v48 = v44 - v47;
                v49 = v47 - v45;
                v50 = v45 * 0.0f - v39 * 0.0f;
                v51 = v48 * v48 + v49 * v49 + v50 * v50;
                if (f32_unordered(v51, 1.0f) || f32_lessgreater(v51, 1.0f)) {
                    if (!(v46 > v51)) {
                        v52 = 1.0f / f32_sqrt(v51);
                        v48 = v52 * v48;
                        v49 = v52 * v49;
                        v50 = v52 * v50;
                    } else {
                        v48 = 0.0f;
                        v49 = 0.0f;
                        v50 = 0.0f;
                    }
                }
                v53 = *(float_u *)(sub_14080a340() + 1368);
                local_128 = as_u32(v53 * v48 + (v36 + v37) * 0.5f);
                local_124 = as_u32(v53 * v49 + (as_f32((uint32_t)(v30 >> 32)) + as_f32((uint32_t)(v33 >> 32))) * 0.5f);
                local_120 = as_u32(v50 * v53 + (v35 + v34) * 0.5f);
                v54 = (struct s_1407ad1e0_34 *)sub_1407d40c0(a2, &local_128, *(uint32_u *)(sub_14080a340() + 648), 1);
                if (v54 == NULL) {
                    v26 = (uint32_t)v31;
                } else {
                    *(uint32_u *)local_168 = *(uint32_u *)local_110;
                    *(uint32_u *)&local_168[4] = (uint32_t)(v30 >> 32);
                    local_160 = as_u32(v35);
                    sub_1407a8470(v54, local_168, 0.0f, 1);
                    *(uint32_u *)local_178 = *(uint32_u *)local_100;
                    *(uint32_u *)&local_178[4] = (uint32_t)(v33 >> 32);
                    local_170 = as_u32(v34);
                    sub_1407a8470(v54, local_178, 0.0f, 1);
                    v55 = v54->f0xa0_f32;
                    *(uint64_u *)local_188 = 0;
                    *(uint64_u *)&local_188[8] = 1;
                    v56 = sub_1402d7bd0(1, 0, 12);
                    v57 = v56;
                    *(uint32_u *)&local_188[12] = v56;
                    if ((int32_t)v56 < 1) {
                        v58 = NULL;
                        v59 = NULL;
                    } else {
                        v58 = (struct s_1407ad1e0_35 *)sub_140324c10(0, (uint32_t)(v56 * 3) << 2, 8) /* likely */;
                        *(ptr_u *)local_188 = v58;
                        v59 = v58;
                    }
                    v58->f0x0_64 = *(uint64_u *)local_168;
                    v60 = as_f32(local_160);
                    v58->f0x8_f32 = v60;
                    *(uint32_u *)&local_188[8] = 2;
                    if ((int32_t)v56 > 1) {
                        v61 = v57;
                    } else {
                        v62 = sub_1402d7bd0(2, (uint32_t)v56, 12);
                        v57 = v62;
                        *(uint32_u *)&local_188[12] = v62;
                        if (v59 != NULL || (int32_t)v62 >= 1) {
                            v58 = (struct s_1407ad1e0_35 *)sub_140324c10(v59, (uint32_t)(v62 * 3) << 2, 8) /* likely */;
                            *(ptr_u *)local_188 = v58;
                            v61 = v57;
                            v59 = v58;
                        } else {
                            v61 = v57;
                            v59 = NULL;
                        }
                    }
                    v58->f0xc_64 = *(uint64_u *)local_178;
                    v63 = as_f32(local_170);
                    v58->f0x14_f32 = v63;
                    v64 = *(float_u *)&local_178[4] + 0.0f;
                    v65 = *(float_u *)local_178 + 0.0f;
                    *(uint32_u *)&local_188[8] = 3;
                    if (v57 <= 2) {
                        v66 = sub_1402d7bd0(3, v61, 12);
                        v61 = v66;
                        *(uint32_u *)&local_188[12] = v66;
                        if (v59 != NULL || (int32_t)v66 >= 1) {
                            v58 = (struct s_1407ad1e0_35 *)sub_140324c10(v59, (uint32_t)(v66 * 3) << 2, 8) /* likely */;
                            *(ptr_u *)local_188 = v58;
                        }
                    }
                    v58->f0x18_f32 = v65;
                    v58->f0x1c_f32 = v64;
                    v58->f0x20_f32 = v63 + v55;
                    v67 = *(float_u *)&local_168[4] + 0.0f;
                    v68 = *(float_u *)local_168 + 0.0f;
                    *(uint32_u *)&local_188[8] = 4;
                    if ((int32_t)v61 <= 3) {
                        v69 = sub_1402d7bd0(4, v61, 12);
                        *(uint32_u *)&local_188[12] = v69;
                        if (v58 != NULL || (int32_t)v69 >= 1) {
                            v58 = (struct s_1407ad1e0_35 *)sub_140324c10(v58, (uint32_t)(v69 * 3) << 2, 8) /* likely */;
                            *(ptr_u *)local_188 = v58;
                        }
                    }
                    v58->f0x24_f32 = v68;
                    v58->f0x28_f32 = v67;
                    v58->f0x2c_f32 = v60 + v55;
                    v70 = sub_1407a6030(shadow_0, local_188, 200.0f, 1, 0xbf800000, 0xbf800000);
                    if (v70 == 0) {
                        v14 = (void *)local_158;
                    } else {
                        v71 = shadow_2;
                        v72 = v71 + 1;
                        shadow_2 = v72;
                        *(uint32_u *)&local_150[8] = v72;
                        if (v72 <= (int32_t)v16) {
                            v14 = (void *)local_158;
                            *(uint64_u *)(v14 + ((int64_t)v71 << 3)) = v70;
                        } else {
                            v73 = sub_1402d7bd0((uint32_t)v72, v16, 8);
                            v16 = v73;
                            *(uint32_u *)&local_150[12] = v73;
                            v14 = (void *)local_158;
                            if (v14 != NULL || (int32_t)v73 >= 1) {
                                v14 = (void *)sub_140324c10(v14, (uint32_t)(v73 << 3), 8) /* likely */;
                                local_158 = (uint64_t)v14;
                                *(ptr_u *)local_150 = v14;
                                *(uint64_u *)(v14 + ((int64_t)v71 << 3)) = v70;
                            } else {
                                *(uint64_u *)(v14 + ((int64_t)v71 << 3)) = v70;
                            }
                        }
                    }
                    *(uint64_u *)&local_188[8] = 0;
                    if (v58 != NULL) {
                        sub_140324820(v58) /* likely */;
                        *(uint64_u *)local_188 = 0;
                    }
                    v26 = local_13c;
                }
                v25 = local_138 + 12;
                local_138 = v25;
                v74 = *(uint32_u *)&g_1424fe4f8;
                v27 = v74;
                a2 = (struct s_1407d3460_0 *)shadow_1;
            } while ((int32_t)v26 < v27);
        continue_b71:
            v75 = shadow_3 + 1;
            shadow_3 = v75;
            v15 = local_130 + 8;
            local_130 = v15;
            a2 = (struct s_1407d3460_0 *)shadow_1;
        } while (v75 < *(int32_u *)&g_1424fe178);
        a1 = (struct s_1407ad1e0_0 *)shadow_0;
    }
    v76 = a1->f0xf8_32;
    if (v76 >= 1) {
        v77 = 0;
        v78 = (uint32_t)v76;
        do {
            sub_14079f8f0(a1->f0xf0_64 + v77);
            v77 = v77 + 176;
            v78 = v78 - 1;
        } while (v78 != 0);
    }
    a1->f0xf8_32 = 0;
    if (a1->f0xfc_32 != 0) {
        a1->f0xfc_32 = 0;
        v79 = a1->f0xf0_64;
        if (v79 != 0) {
            a1->f0xf0_64 = sub_140324c10(v79, 0, 8) /* likely */;
        }
    }
    VCALL(a1, 78)(a1) /* likely */;
    a1->f0x2f0_32 = 1;
    v80 = *(uint32_u *)&g_1424fe818;
    if (((uint8_t)v80 & 1) == 0) {
        *(uint32_u *)&g_1424fe818 = v80 | 1;
        *(uint64_u *)&g_1424fe808 = 0;
        *(uint64_u *)&g_1424fe810 = 0;
        atexit(sub_141a10680);
    }
    v81 = *(uint32_u *)&g_1424fe814;
    *(uint32_u *)&g_1424fe810 = 0;
    if (v81 <= -1 && v81 != 0) {
        *(uint32_u *)&g_1424fe814 = 0;
        v82 = *(uint64_u *)&g_1424fe808;
        if (v82 != 0) {
            *(uint64_u *)&g_1424fe808 = sub_140324c10(v82, 0, 8) /* likely */;
        }
    }
    if ((int32_t)a1->f0xf8_32 >= 1) {
        v83 = 0;
        v84 = 0;
        do {
            v85 = (void *)(a1->f0xf0_64 + v83);
            if ((int32_t)(*(uint32_u *)(v85 + 24) + *(uint32_u *)&g_1424fe810) > 65534) break;
            sub_1407a6650(v85, (uint16_t)v84, &g_1424fe808);
            v86 = v84 + 1;
            v83 = v83 + 176;
            v84 = v86;
        } while (v84 < (int32_t)a1->f0xf8_32);
    }
    sub_1407aa990((void *)a1 + 768, &g_1424fe808);
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
