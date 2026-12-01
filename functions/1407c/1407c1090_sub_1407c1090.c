/* sub_1407c1090 @ 0x1407c1090
 * 4242 bytes, 180 blocks, 1048 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdba0
 * calls:
 *   0x1407c1146 sub_1407d7f80
 *   0x1407c1248 sub_14080a340
 *   0x1407c126f sub_1407d9bf0
 *   0x1407c129d sub_140386530
 *   0x1407c12bd sub_1407a7630
 *   0x1407c1303 sub_1407d5600
 *   0x1407c1360 sub_1403963c0
 *   0x1407c1407 sub_14080a340
 *   0x1407c140f sub_14080a340
 *   0x1407c149c sub_1407a7630
 *   0x1407c14b1 sub_1407d5600
 *   0x1407c1517 sub_140324c10
 *   0x1407c15b9 sub_140324c10
 *   0x1407c15cf memcpy (import)
 *   0x1407c1603 sub_1402d7bd0
 *   0x1407c1627 sub_140324c10
 *   0x1407c163b sub_14079d410
 *   0x1407c1682 sub_14079bec0
 *   0x1407c16a5 sub_14079d410
 *   0x1407c16d0 sub_140324820
 *   0x1407c16dc sub_1402d35a0
 *   0x1407c1728 memmove (import)
 *   0x1407c1743 sub_1402d7bd0
 *   0x1407c176c sub_140324c10
 *   0x1407c1781 sub_14079fdd0
 *   0x1407c17a6 sub_140324c10
 *   0x1407c17c0 memcpy (import)
 *   0x1407c17e8 sub_140324c10
 *   0x1407c181b sub_140324820
 *   0x1407c1828 sub_1402d35a0
 *   0x1407c1860 sub_140324820
 *   0x1407c186c sub_1402d35a0
 *   0x1407c18b0 sub_140324820
 *   0x1407c18bc sub_1402d35a0
 *   0x1407c18f5 sub_140324c10
 *   0x1407c1911 sub_1407c3270
 *   0x1407c1983 sub_1407ea330
 *   0x1407c19d5 sub_1407c2d40
 *   0x1407c1a26 atexit
 *   0x1407c1a59 sub_140324c10
 *   0x1407c1a82 sub_1407c83a0
 *   0x1407c1b19 sub_1407ffac0
 *   0x1407c1ba1 sub_1403963c0
 *   0x1407c1bf7 sub_1407ec0e0
 *   0x1407c1c19 sub_1407a6370
 *   0x1407c1c41 sub_1402d7bd0
 *   0x1407c1c65 sub_140324c10
 *   0x1407c1cb3 sub_1407d48c0
 *   0x1407c1cdf sub_140324c10
 *   0x1407c1d02 memcpy (import)
 *   0x1407c1d14 sub_1403ab3f0
 *   0x1407c1d4f sub_1403963c0
 *   0x1407c1d68 sub_140324820
 *   0x1407c1d78 sub_1407a6370
 *   0x1407c1d8d sub_1407c1090
 *   0x1407c1da8 sub_1407ec0e0
 *   0x1407c1dc6 sub_1407f9960
 *   0x1407c1e12 sub_1402d7bd0
 *   0x1407c1e32 sub_140324c10
 *   0x1407c1e6b sub_1402d7bd0
 *   0x1407c1e94 sub_140324c10
 *   0x1407c1ecb sub_1402d7bd0
 *   0x1407c1eee sub_140324c10
 *   0x1407c1f22 sub_1407d7f80
 *   0x1407c1f37 sub_1407a6370
 *   0x1407c1f5f sub_1402d7bd0
 *   0x1407c1f83 sub_140324c10
 *   0x1407c1fa6 sub_140324820
 *   0x1407c1fd4 sub_140324820
 *   0x1407c1ff6 sub_1407eebe0
 *   0x1407c200d sub_140324820
 *   0x1407c2023 sub_140324820
 *   0x1407c2030 sub_1402d35a0
 *   0x1407c2043 sub_140324820
 *   0x1407c2050 sub_1402d35a0
 *   0x1407c205d sub_14079f0d0
 *   0x1407c2066 sub_14079f570
 *   0x1407c208c sub_140324820
 *   0x1407c2098 sub_1402d35a0
 *   0x1407c20af sub_140324820
 *   0x1407c20ca __security_check_cookie
 * structure: 95 ifs, 0 switches, 14 loops, 7 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141c9f310 u"Added %i inflection verts"
 *   0x141c9f350 u"Attempting to reconcile remaining %i vert concave slab from ..."
 *   0x141ca0f00 u"AddSplitPermutationsToOpenList: EdgeAngle: %i Winding: %i No..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dc0b4 g_1422dc0b4 read 4
 *   0x1422dc0b8 g_1422dc0b8 read 4
 *   0x1422dc0bc g_1422dc0bc read 4
 *   0x1424fe0fc g_1424fe0fc read|write 4
 *   0x1424fe1d8 g_1424fe1d8 read|write 4
 *   0x1424fe1dc g_1424fe1dc read|write 4
 *   0x1424fe1f8 g_1424fe1f8 read|write 4
 *   0x1424fe1fc g_1424fe1fc read|write 4
 *   0x1424fe200 g_1424fe200 read|write 4
 *   0x1424fe204 g_1424fe204 read|write 4
 *   0x1424fe790 g_1424fe790 read|write|arg 8
 *   0x1424fe798 g_1424fe798 read|write 4,8
 *   0x1424fe79c g_1424fe79c read|write 4
 *   0x1424fe7a0 g_1424fe7a0 read|write 4
 *   (1 more)
 * interface:
 *   signature: i32@rax sub_1407c1090(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407c1090_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c1090_1) == 28, "");

struct s_1407c1090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c1090_0) == 104, "");

struct s_1407c1090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    uint32_t f0x558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c1090_32) == 1372, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c1090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c1090_33) == 1372, "");

struct s_1407c1090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c1090_34) == 1372, "");

struct s_14079d410_0; /* likely: accessed elsewhere (types.h) */

struct s_14079d410_1; /* likely: accessed elsewhere (types.h) */

struct s_1407c83a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c1090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c1090_35) == 164, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_14079dff0_2; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ec0e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407c1090_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c1090_36) == 6, "");

struct s_1407e3710_0; /* likely: accessed elsewhere (types.h) */

struct s_1407eebe0_1; /* likely: accessed elsewhere (types.h) */

// 0x1407c1090 sub_1407c1090 (4242 bytes)
// likely: the result (heuristic)
int32_t sub_1407c1090(struct s_1407c1090_0 *a1, struct s_1407c1090_1 *a2, int32_t a3)
{
    uint32_t v1, v22, v23, v24, v25, v28, v40, v46, v50, v59, v63, v73, v75, v82, v86, v87, v88, v89,
        v90, v94, v95, v97, v102, v103, v111, v124;
    int32_t v2, v3, v5, v6, v30, v32, v34, v35, v47, v48, v49, v52, v56, v65, v67, v74, v76, v77, v78,
        v80, v81, v83, v96, v101, v107, v108, v113, v116, v117, v121, v125, v127, v129;
    int64_t v4, v26;
    void *v7, *v8, *v36, *v37, *v45, *v60, *v69, *v71, *v104, *v118, *v134, *v138;
    uint64_t v9, v10, v12, v13, v29, v31, v33, v38, v39, v41, v43, v44, v53, v54, v55, v58, v61, v62,
        v64, v66, v68, v70, v72, v79, v84, v91, v92, v93, v106, v109, v112, v114, v120, v126, v128, v130,
        v131, v132, v135, v136, v137, v139, v140;
    float v11, v14, v15, v16, v17, v18, v19;
    struct s_1407c1090_33 *v20;
    struct s_1407c1090_34 *v21;
    struct s_1407c1090_1 *v27;
    uint16_t v42;
    struct s_14079d410_0 *v51;
    struct s_14079d410_1 *v57;
    struct s_1407c83a0_0 *v85;
    struct s_1407c1090_35 *v98;
    uint128_t v99;
    struct s_1407a6370_0 *v100;
    struct s_14079dff0_2 *v105;
    struct s_1403ab3f0_0 *v110;
    struct s_1407ec0e0_1 *v115;
    struct s_1407a6370_0 *v119;
    struct s_1407c1090_36 *v122, *v123;
    struct s_1407e3710_0 *v133;
    uint8_t local_258[4];
    uint32_t local_254;
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint32_t local_240;
    uint8_t local_238[8];
    uint8_t local_230[8];
    uint64_t local_228;
    uint32_t local_220;
    uint8_t local_218[8];
    uint8_t local_208[8];
    uint32_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[8];
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint8_t local_1d0[8];
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[8];
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint64_t local_108;
    uint32_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;

    *(uint32_u *)local_1c8 = a3;
    local_1f8 = (uint64_t)a2;
    local_1c0 = (uint64_t)a1;
    local_240 = 0;
    if ((int32_t)a2->f0x18_32 < 3) {
        return 0xffffffff;
    }
    local_228 = 0;
    local_220 = 0;
    if ((uint32_t)sub_1407d7f80(a1, (void *)a2 + 16, -1.0f, &local_228) != 0) {
        return 1;
    }
    if (a3 < *(int32_u *)&g_1422dc0b4 && a3 >= 0) {
        local_254 = 0;
        v1 = a2->f0x18_32;
        v2 = v1 - 1;
        if (a3 != 0) {
            if (v2 < 0) {
                return 0xffffffff;
            }
            v3 = v1;
            v4 = v2;
            v5 = v2;
            do {
                v6 = v3 % (int32_t)a2->f0x18_32;
                v7 = (void *)a2->f0x10_64;
                v8 = (void *)a1->f0x60_64;
                v9 = (uint64_t)*(uint16_u *)(v7 + (v4 << 1)) * 56 + (uint64_t)v8;
                v10 = *(uint64_u *)v9;
                v11 = *(float_u *)(v9 + 8);
                v12 = (uint64_t)*(uint16_u *)(v7 + ((int64_t)v6 << 1)) * 56 + (uint64_t)v8;
                v13 = *(uint64_u *)v12;
                v14 = *(float_u *)(v12 + 8);
                v15 = v11 - v14;
                *(uint64_u *)local_238 = v10;
                *(uint64_u *)local_250 = v13;
                v16 = as_f32((uint32_t)(v10 >> 32)) - as_f32((uint32_t)(v13 >> 32));
                v17 = *(float_u *)local_238;
                v18 = *(float_u *)local_250;
                v19 = v17 - v18;
                v20 = (struct s_1407c1090_33 *)sub_14080a340();
                v21 = (struct s_1407c1090_34 *)sub_14080a340();
                v22 = local_254;
                if (v20->f0x558_f32 * v21->f0x558_f32 > v19 * v19 + v16 * v16 + v15 * v15) {
                    v23 = v22;
                    goto continue_b30;
                }
                *(float_u *)local_208 = (v17 + v18) * 0.5f;
                *(float_u *)&local_208[4] = (as_f32((uint32_t)(v10 >> 32)) + as_f32((uint32_t)(v13 >> 32))) * 0.5f;
                local_200 = as_u32((v11 + v14) * 0.5f);
                v24 = v22 + 1;
                local_254 = v24;
                *(uint16_u *)local_258 = (uint16_t)sub_1407a7630(a1, local_208, 0, -1.0f, 0, 0xbf800000);
                sub_1407d5600((void *)a2 + 16, local_258, (uint32_t)v6);
                if (v6 >= v5) {
                    v23 = v24;
                } else {
                    v5 = v5 + 1;
                    v3 = v3 + 1;
                    v4 = v4 + 1;
                    v23 = v24;
                }
            continue_b30:
                v4 = v4 - 1;
                v3 = v3 - 1;
                v5 = v5 - 1;
            } while (v4 > -1);
            if (v23 == 0) {
                return 0xffffffff;
            }
        } else {
            *(uint64_u *)local_218 = v2;
            if (v2 < 0) {
                v25 = 0;
            } else {
                v26 = v2;
                v27 = a2;
                v28 = v2;
                v25 = 0;
                do {
                    v29 = (uint64_t)*(uint16_u *)(a2->f0x10_64 + (v26 << 1)) * 56 + a1->f0x60_64;
                    *(uint64_u *)local_208 = *(uint64_u *)v29;
                    local_200 = *(uint32_u *)(v29 + 8);
                    v30 = v27->f0x18_32;
                    if (v30 < 1) goto continue_b23;
                    v31 = 0xffffffff;
                    v32 = v30;
                    v33 = 0;
                    v34 = 0;
                    do {
                        v35 = (int32_t)(v31 + 2) % v32;
                        if (v33 == (uint64_t)v26) goto continue_b21;
                        if ((uint32_t)v35 == v28 || ((int32_t)v31 > -1 ? (uint32_t)v31 : (uint32_t)(v32 - 1)) == v28) goto continue_b21;
                        v36 = (void *)a2->f0x10_64;
                        v37 = (void *)a1->f0x60_64;
                        v38 = (uint64_t)*(uint16_u *)(v36 + (v33 << 1)) * 56 + (uint64_t)v37;
                        *(uint64_u *)local_238 = *(uint64_u *)v38;
                        *(uint32_u *)local_230 = *(uint32_u *)(v38 + 8);
                        v39 = (uint64_t)*(uint16_u *)(v36 + ((int64_t)v35 << 1)) * 56 + (uint64_t)v37;
                        *(uint64_u *)local_250 = *(uint64_u *)v39;
                        *(uint32_u *)local_248 = *(uint32_u *)(v39 + 8);
                        v40 = *(uint32_u *)(sub_14080a340() + 1368);
                        sub_1407d9bf0(local_208, local_250, local_238, 1, v40, /*out rax*/ &v41);
                        if ((uint32_t)v41 != 0) {
                            local_228 = 0;
                            local_220 = 0;
                            sub_140386530(local_208, local_238, local_250, &local_228);
                            v42 = (uint16_t)sub_1407a7630(a1, &local_228, 0, -1.0f, 0, 0xbf800000);
                            *(uint16_u *)local_258 = v42;
                            v43 = a2->f0x10_64;
                            v44 = v43 + ((int64_t)(int32_t)a2->f0x18_32 << 1);
                            v45 = (void *)v43;
                            while ((uint64_t)v45 < v44) {
                                if (*(uint16_u *)v45 != v42) goto continue_1407c12e5;
                                if ((uint32_t)(((uint64_t)v45 - v43) >> 1) == -1) break;
                                v26 = *(uint64_u *)local_218;
                                goto continue_b21;
                            continue_1407c12e5:
                                v45 = v45 + 2;
                            }
                            v46 = local_254 + 1;
                            local_254 = v46;
                            sub_1407d5600((void *)a2 + 16, local_258, (uint32_t)v35);
                            v26 = *(uint64_u *)local_218;
                            v27 = (struct s_1407c1090_1 *)local_1f8;
                            v25 = v46;
                            goto continue_b23;
                        }
                        v26 = *(uint64_u *)local_218;
                    continue_b21:
                        v47 = v34 + 1;
                        v27 = (struct s_1407c1090_1 *)local_1f8;
                        v48 = v27->f0x18_32;
                        v31 = (uint32_t)v31 + 1;
                        v32 = v48;
                        v33 = v33 + 1;
                        v34 = v47;
                    } while (v34 < v32);
                    v25 = local_254;
                continue_b23:
                    v26 = v26 - 1;
                    *(uint64_u *)local_218 = v26;
                    v28 = v28 - 1;
                } while (v26 > -1);
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Added %i inflection verts", v25) /* likely */;
        }
    }
    *(uint64_u *)local_238 = 0;
    *(uint64_u *)local_230 = 0;
    v49 = *(uint32_u *)&g_1422dc0bc + *(uint32_u *)&g_1422dc0b8;
    if (v49 == 0) {
        v50 = 0;
        v51 = NULL;
    } else {
        *(uint32_u *)&local_230[4] = v49;
        if (v49 < 1) {
            v50 = v49;
            v51 = NULL;
        } else {
            v51 = (struct s_14079d410_0 *)sub_140324c10(0, (uint32_t)(v49 * 40), 8) /* likely */;
            *(ptr_u *)local_238 = v51;
            v50 = v49;
        }
    }
    local_228 = (uint64_t)&local_148;
    local_148 = 0;
    *(uint64_u *)local_140 = 0;
    local_128 = 0;
    local_120 = 0;
    *(uint64_u *)local_118 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0;
    local_1a8 = 0;
    local_1a0 = 0;
    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    local_188 = 0;
    if ((void *)&local_198 != &a2->f0x10_64) {
        v52 = a2->f0x18_32;
        if (v52 < 1) {
            *(uint32_u *)local_190 = 0;
        } else {
            *(uint32_u *)local_190 = 0;
            *(uint32_u *)&local_190[4] = v52;
            v53 = sub_140324c10(0, (uint32_t)(v52 << 1), 8) /* likely */;
            local_198 = v53;
            memcpy(v53, a2->f0x10_64, (int64_t)(int32_t)a2->f0x18_32 << 1) /* likely */;
            *(uint32_u *)local_190 = a2->f0x18_32;
        }
    }
    local_188 = 0;
    *(uint32_u *)local_258 = 1;
    *(uint32_u *)local_230 = 1;
    if ((int32_t)v50 <= 0) {
        v54 = sub_1402d7bd0(1, v50, 40);
        v50 = v54;
        *(uint32_u *)&local_230[4] = v54;
        if (v51 != NULL || (int32_t)v54 >= 1) {
            v51 = (struct s_14079d410_0 *)sub_140324c10(v51, (uint32_t)(v54 * 5) << 3, 8) /* likely */;
            *(ptr_u *)local_238 = v51;
        }
    }
    sub_14079d410(v51, &local_1a8);
    local_1f0 = 0;
    *(uint64_u *)local_1e8 = 0;
    local_1e0 = 0;
    *(uint64_u *)local_1d8 = 0;
    *(uint64_u *)local_1d0 = 0;
    *(uint32_u *)local_218 = 0;
    local_254 = 0;
    v55 = 1;
    for (;;) {
        if ((int32_t)v55 >= 1) {
            if ((int32_t)v55 >= 2) {
                sub_14079bec0(v51, (uint32_t)v55);
            }
            v56 = v55 - 1;
            *(uint32_u *)local_258 = v56;
            v57 = (void *)v51 + (int64_t)v56 * 40;
            local_228 = (uint64_t)v57;
            sub_14079d410(&local_180, v57);
            local_240 = local_240 | 1;
            v58 = (int32_t)v55;
            if (v56 >= (int32_t)v55) {
                v59 = v56;
            } else {
                v60 = (void *)v57 + 16;
                v61 = v58 - v56;
                do {
                    *(uint64_u *)(v60 + 8) = 0;
                    v62 = *(uint64_u *)v60;
                    if (v62 != 0) {
                        sub_140324820(v62) /* likely */;
                        *(uint64_u *)v60 = 0;
                    }
                    sub_1402d35a0(v60 - 16);
                    v60 = v60 + 40;
                    v61 = v61 - 1;
                } while (v61 != 0);
                v59 = *(uint32_u *)local_258;
                v57 = (struct s_14079d410_1 *)local_228;
            }
            v63 = (uint32_t)v55 - v59;
            if (v63 != 1) {
                memmove(v57, (void *)v51 + v58 * 40, (int64_t)(int32_t)(v63 - 1) * 40) /* likely */;
            }
            v55 = (int32_t)v59;
            *(uint32_u *)local_258 = v59;
            *(uint32_u *)local_230 = v59;
            v64 = sub_1402d7bd0(v59, v50, 40);
            if ((uint32_t)v64 != v50) {
                v50 = v64;
                *(uint32_u *)&local_230[4] = v64;
                if (v51 != NULL || (int32_t)v64 >= 1) {
                    v51 = (struct s_14079d410_0 *)sub_140324c10(v51, (uint32_t)(v64 * 5) << 3, 8) /* likely */;
                    *(ptr_u *)local_238 = v51;
                }
            }
            sub_14079fdd0(&local_1f0, &local_180);
            v65 = *(uint32_u *)local_168;
            *(uint32_u *)local_1d8 = 0;
            if (v65 < 1) {
                if (*(uint32_u *)&local_1d8[4] != 0) {
                    *(uint32_u *)&local_1d8[4] = 0;
                    v66 = local_1e0;
                    if (v66 != 0) {
                        local_1e0 = sub_140324c10(v66, 0, 8) /* likely */;
                    }
                }
            } else {
                if (*(uint32_u *)&local_1d8[4] == (uint32_t)v65) {
                    v67 = v65;
                } else {
                    *(uint32_u *)&local_1d8[4] = v65;
                    local_1e0 = sub_140324c10(local_1e0, (uint32_t)(v65 << 1), 8) /* likely */;
                    v67 = *(uint32_u *)local_168;
                }
                memcpy(local_1e0, local_170, (int64_t)v67 << 1) /* likely */;
                *(uint32_u *)local_1d8 = *(uint32_u *)local_168;
            }
            *(uint32_u *)local_1d0 = *(uint32_u *)local_160;
            *(uint32_u *)&local_1d0[4] = *(uint32_u *)&local_160[4];
            local_240 = local_240 & 0xfffffffe;
            *(uint64_u *)local_168 = 0;
            v68 = local_170;
            if (v68 != 0) {
                sub_140324820(v68) /* likely */;
                local_170 = 0;
            }
            sub_1402d35a0(&local_180);
            if ((int32_t)v59 > *(int32_u *)&g_1422dc0b8) {
                if ((int32_t)v50 < 0) {
                    if ((int32_t)v59 >= 1) {
                        v69 = (void *)v51 + 16;
                        do {
                            *(uint64_u *)(v69 + 8) = 0;
                            v70 = *(uint64_u *)v69;
                            if (v70 != 0) {
                                sub_140324820(v70) /* likely */;
                                *(uint64_u *)v69 = 0;
                            }
                            sub_1402d35a0(v69 - 16);
                            v69 = v69 + 40;
                            v55 = v55 - 1;
                        } while (v55 != 0);
                    }
                    *(uint32_u *)local_258 = 0;
                    *(uint32_u *)local_230 = 0;
                    if (v50 != 0) {
                        *(uint32_u *)&local_230[4] = 0;
                        if (v51 == NULL) {
                            v50 = 0;
                        } else {
                            v51 = (struct s_14079d410_0 *)sub_140324c10(v51, 0, 8) /* likely */;
                            *(ptr_u *)local_238 = v51;
                            v50 = 0;
                        }
                    }
                } else {
                    if ((int32_t)v59 >= 1) {
                        v71 = (void *)v51 + 16;
                        do {
                            *(uint64_u *)(v71 + 8) = 0;
                            v72 = *(uint64_u *)v71;
                            if (v72 != 0) {
                                sub_140324820(v72) /* likely */;
                                *(uint64_u *)v71 = 0;
                            }
                            sub_1402d35a0(v71 - 16);
                            v71 = v71 + 40;
                            v55 = v55 - 1;
                        } while (v55 != 0);
                    }
                    *(uint32_u *)local_258 = 0;
                    *(uint32_u *)local_230 = 0;
                }
                v73 = *(uint32_u *)local_140 - *(uint32_u *)&local_118[4];
                sub_1407c3270(&local_148, v73);
                if (v73 < 4) {
                    v74 = 1;
                } else {
                    v75 = v73 >> 1;
                    v74 = (uint32_t)1 << ((uint8_t)((32 - clz32(v75 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v75 + 8)) << 26)) >> 31)) & 0x1f);
                }
                v76 = local_100;
                if ((int32_t)v73 >= 1) {
                    if (v76 != 0) {
                        if (v76 >= v74 && v76 <= v74) goto L_1407c198c;
                    }
                    local_100 = v74;
                    sub_1407ea330(&local_148);
                    sub_1407c2d40(&local_f8, v73);
                    v55 = 0;
                    goto L_b99;
                }
            L_1407c198c:
                if (v76 == 0) {
                    sub_1407c2d40(&local_f8, v73);
                    v55 = 0;
                } else if (v76 < 1) {
                    sub_1407c2d40(&local_f8, v73);
                    v55 = 0;
                } else {
                    v77 = v76;
                    v78 = 0;
                    do {
                        v79 = local_108;
                        *(uint32_u *)(((v79 != 0 ? 0 : (uint64_t)local_110) | v79) + ((((int64_t)v77 - 1) & v78) << 2)) = 0xffffffff;
                        v80 = v78 + 1;
                        v81 = local_100;
                        v77 = v81;
                        v78 = v80;
                    } while (v78 < v77);
                    sub_1407c2d40(&local_f8, v73);
                    v55 = 0;
                }
            }
        L_b99:
            local_180 = 0;
            local_178 = 0;
            local_170 = 0;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)local_160 = 0;
            v82 = *(uint32_u *)&g_1424fe7a0;
            if (((uint8_t)v82 & 1) == 0) {
                *(uint32_u *)&g_1424fe7a0 = v82 | 1;
                *(uint64_u *)&g_1424fe790 = 0;
                *(uint64_u *)&g_1424fe798 = 0;
                atexit(sub_141a10590);
            }
            v83 = *(uint32_u *)&g_1424fe79c;
            *(uint32_u *)&g_1424fe798 = 0;
            if (v83 <= -1 && v83 != 0) {
                *(uint32_u *)&g_1424fe79c = 0;
                v84 = *(uint64_u *)&g_1424fe790;
                if (v84 != 0) {
                    *(uint64_u *)&g_1424fe790 = sub_140324c10(v84, 0, 8) /* likely */;
                }
            }
            v85 = (struct s_1407c83a0_0 *)local_1c0;
            sub_1407c83a0(v85, &local_1e0, &g_1424fe790, ~*(uint32_u *)local_1c8 >> 31);
            *(uint32_u *)&g_1424fe0fc = 0;
            *(uint32_u *)&g_1424fe1d8 = 0;
            *(uint32_u *)&g_1424fe1dc = 0;
            *(uint32_u *)&g_1424fe1f8 = 0;
            *(uint32_u *)&g_1424fe1fc = 0;
            *(uint32_u *)&g_1424fe204 = 0;
            *(uint32_u *)&g_1424fe200 = 0;
            if (*(int32_u *)&g_1424fe798 < 1) {
                v86 = 0;
                v87 = 0;
                v88 = 0;
                v89 = 0;
                v90 = 0;
                v91 = 0;
                v92 = 0;
            } else {
                v93 = 0;
                v94 = 0;
                do {
                    if ((uint32_t)sub_1407ffac0(&g_1424fe790, v94, &local_1f0, *(uint16_u *)(local_1e0 + ((int64_t)*(int32_u *)(v93 + *(uint64_u *)&g_1424fe790) << 1)), v85, local_238, &local_148) != 0) {
                        *(uint32_u *)local_218 = 1;
                        v95 = *(uint32_u *)local_230;
                        *(uint32_u *)local_258 = v95;
                        v55 = v95;
                        v51 = *(ptr_u *)local_238;
                        goto L_b114;
                    }
                    v96 = v94 + 1;
                    v93 = v93 + 4;
                    v94 = v96;
                } while ((int32_t)v94 < *(int32_u *)&g_1424fe798);
                v50 = *(uint32_u *)&local_230[4];
                v97 = *(uint32_u *)local_230;
                *(uint32_u *)local_258 = v97;
                v86 = *(uint32_u *)&g_1424fe204;
                v87 = *(uint32_u *)&g_1424fe200;
                v88 = *(uint32_u *)&g_1424fe1fc;
                v89 = *(uint32_u *)&g_1424fe1f8;
                v90 = *(uint32_u *)&g_1424fe1dc;
                v91 = *(uint32_u *)&g_1424fe0fc;
                v92 = *(uint32_u *)&g_1424fe1d8;
                v55 = v97;
                v51 = *(ptr_u *)local_238;
            }
            if (*(uint32_u *)&g_1424fe7a4 == 0) goto continue_b112;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AddSplitPermutationsToOpenList: EdgeAngle: %i Winding: %i Normal/Convex: %i EdgeIsect: %i Other: %i \nSuccess: %i Total: %i", v91, v92, v90, v89, v88, v87, v86) /* likely */;
            goto continue_b112;
        }
    L_b114:
        v98 = (struct s_1407c1090_35 *)local_1f8;
        v99 = v98->f0xa0_32;
        *(uint64_u *)local_208 = v98->f0x4c_64;
        local_200 = v98->f0x54_32;
        local_1b8 = 0;
        *(uint64_u *)local_1b0 = 0;
        v100 = (struct s_1407a6370_0 *)local_1c0;
        sub_1407ec0e0(v100, v98);
        v101 = *(uint32_u *)local_1e8;
        if (v101 < 1) {
            v102 = 0;
            v103 = 0;
            v104 = NULL;
        } else {
            v105 = (struct s_14079dff0_2 *)local_1f0;
            v106 = (uint32_t)v101;
            v103 = 0;
            v104 = NULL;
            v107 = 0;
            do {
                local_228 = sub_1407a6370(v100, v105, v99);
                v108 = v107 + 1;
                *(uint32_u *)local_1b0 = v108;
                if (v108 <= (int32_t)v103) goto continue_b120;
                v109 = sub_1402d7bd0((uint32_t)v108, v103, 8);
                v103 = v109;
                *(uint32_u *)&local_1b0[4] = v109;
                if (v104 != NULL || (int32_t)v109 >= 1) {
                    v104 = (void *)sub_140324c10(v104, (uint32_t)(v109 << 3), 8) /* likely */;
                    local_1b8 = (uint64_t)v104;
                }
            continue_b120:
                *(uint64_u *)(v104 + ((int64_t)v107 << 3)) = local_228;
                v105 = (void *)v105 + 16;
                v106 = v106 - 1;
                v107 = v108;
            } while (v106 != 0);
            v102 = v108;
            v100 = (struct s_1407a6370_0 *)local_1c0;
            v55 = *(uint32_u *)local_258;
            v51 = *(ptr_u *)local_238;
        }
        local_240 = v102;
        if (*(uint32_u *)local_218 == 0) {
            if (*(int32_u *)local_1c8 < *(int32_u *)&g_1422dc0b4) {
                v110 = (struct s_1403ab3f0_0 *)sub_1407d48c0(v100);
                if (v110 != NULL) {
                    sub_1403ab3f0(v110, local_250, 0);
                    v111 = *(uint32_u *)local_248;
                } else {
                    *(uint64_u *)local_250 = 0;
                    *(uint32_u *)local_248 = 5;
                    *(uint32_u *)&local_248[4] = 5;
                    v112 = sub_140324c10(0, 10, 8) /* likely */;
                    *(uint64_u *)local_250 = v112;
                    v113 = *(uint32_u *)local_248;
                    if (v113 == 0) {
                        v111 = v113;
                    } else {
                        memcpy(v112, u"None", (int64_t)v113 << 1) /* likely */;
                        v111 = *(uint32_u *)local_248;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to reconcile remaining %i vert concave slab from poly (Created %i convex shapes so far from %i iterations)... (For Pylon: %s)", *(uint32_u *)local_1d8, *(uint32_u *)local_1e8, local_254, v111 != 0 ? *(uint64_u *)local_250 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_248 = 0;
                v114 = *(uint64_u *)local_250;
                if (v114 != 0) {
                    sub_140324820(v114) /* likely */;
                }
                v115 = (struct s_1407ec0e0_1 *)sub_1407a6370(v100, &local_1e0, v99);
                v116 = (uint32_t)sub_1407c1090(v100, v115, *(uint32_u *)local_1c8 + 1) /* likely */;
                if (v116 >= 0) {
                    local_240 = v116 + v102;
                    goto L_b158;
                }
                sub_1407ec0e0(v100, v115);
            }
            local_158 = 0;
            *(uint64_u *)local_150 = 0;
            sub_1407f9960(v100, &local_1e0, local_208, &local_158);
            v117 = *(uint32_u *)local_150;
            if (v117 >= 1) {
                v118 = (void *)(local_158 + 4);
                *(uint64_u *)local_1c8 = (uint32_t)(v117 - 1) / 3 + 1;
                v119 = (struct s_1407a6370_0 *)local_1c0;
                do {
                    *(uint64_u *)local_250 = 0;
                    *(uint64_u *)local_248 = 1;
                    v120 = sub_1402d7bd0(1, 0, 2);
                    v121 = v120;
                    *(uint32_u *)&local_248[4] = v120;
                    *(uint64_u *)local_218 = 0;
                    if ((int32_t)v120 < 1) {
                        v122 = NULL;
                        v123 = NULL;
                    } else {
                        v122 = (struct s_1407c1090_36 *)sub_140324c10(0, (uint32_t)v120 << 1, 8) /* likely */;
                        *(ptr_u *)local_250 = v122;
                        *(ptr_u *)local_218 = v122;
                        v123 = v122;
                    }
                    v122->f0x0_16 = *(uint16_u *)(v118 - 4);
                    *(uint32_u *)local_248 = 2;
                    local_1f8 = (uint64_t)v123;
                    if ((int32_t)v120 > 1) {
                        v124 = v121;
                    } else {
                        v125 = (uint32_t)sub_1402d7bd0(2, (uint32_t)v120, 2);
                        *(uint32_u *)&local_248[4] = v125;
                        v126 = *(uint64_u *)local_218;
                        if (v126 == 0) {
                            local_1f8 = 0;
                            if (v125 < 1) {
                                v121 = v125;
                                v124 = v125;
                                goto L_b142;
                            }
                        }
                        v122 = (struct s_1407c1090_36 *)sub_140324c10(v126, (uint32_t)(v125 << 1), 8) /* likely */;
                        *(ptr_u *)local_250 = v122;
                        local_1f8 = (uint64_t)v122;
                        v121 = v125;
                        v124 = v125;
                    }
                L_b142:
                    v122->f0x2_16 = *(uint16_u *)(v118 - 2);
                    *(uint32_u *)local_248 = 3;
                    if (v121 <= 2) {
                        v127 = (uint32_t)sub_1402d7bd0(3, v124, 2);
                        *(uint32_u *)&local_248[4] = v127;
                        v128 = local_1f8;
                        if (v128 != 0 || v127 >= 1) {
                            v122 = (struct s_1407c1090_36 *)sub_140324c10(v128, (uint32_t)(v127 << 1), 8) /* likely */;
                            *(ptr_u *)local_250 = v122;
                        }
                    }
                    v122->f0x4_16 = *(uint16_u *)v118;
                    *(uint64_u *)local_208 = 0;
                    local_200 = 0;
                    if ((uint32_t)sub_1407d7f80(v119, local_250, -1.0f, local_208) == 1) {
                        local_228 = sub_1407a6370(v119, local_250, v99);
                        v129 = v102 + 1;
                        *(uint32_u *)local_1b0 = v129;
                        if (v129 > (int32_t)v103) {
                            v130 = sub_1402d7bd0((uint32_t)v129, v103, 8);
                            v103 = v130;
                            *(uint32_u *)&local_1b0[4] = v130;
                            if (v104 != NULL || (int32_t)v130 >= 1) {
                                v104 = (void *)sub_140324c10(v104, (uint32_t)(v130 << 3), 8) /* likely */;
                                local_1b8 = (uint64_t)v104;
                            }
                        }
                        *(uint64_u *)(v104 + ((int64_t)(int32_t)v102 << 3)) = local_228;
                        v102 = v129;
                    }
                    *(uint64_u *)local_248 = 0;
                    if (v122 != NULL) {
                        sub_140324820(v122) /* likely */;
                        *(uint64_u *)local_250 = 0;
                    }
                    v131 = *(uint64_u *)local_1c8;
                    *(uint64_u *)local_1c8 = v131 - 1;
                    v118 = v118 + 6;
                } while (v131 != 1);
                v55 = *(uint32_u *)local_258;
                v51 = *(ptr_u *)local_238;
            }
            v132 = local_158;
            if (v132 != 0) {
                sub_140324820(v132) /* likely */;
            }
        }
    L_b158:
        if ((int32_t)v102 >= 1) {
            v133 = (struct s_1407e3710_0 *)local_1c0;
            v134 = v104;
            v135 = v102;
            do {
                sub_1407eebe0(v133, *(uint64_u *)v134);
                v134 = v134 + 8;
                v135 = v135 - 1;
            } while (v135 != 0);
        }
        if (v104 != NULL) {
            sub_140324820(v104) /* likely */;
        }
        *(uint64_u *)local_1d8 = 0;
        v136 = local_1e0;
        if (v136 != 0) {
            sub_140324820(v136) /* likely */;
            local_1e0 = 0;
        }
        sub_1402d35a0(&local_1f0);
        *(uint64_u *)local_190 = 0;
        v137 = local_198;
        if (v137 != 0) {
            sub_140324820(v137) /* likely */;
            local_198 = 0;
        }
        sub_1402d35a0(&local_1a8);
        sub_14079f0d0(&local_f8);
        sub_14079f570(&local_148);
        if ((int32_t)v55 >= 1) {
            v138 = (void *)v51 + 16;
            v139 = (int32_t)v55;
            do {
                *(uint64_u *)(v138 + 8) = 0;
                v140 = *(uint64_u *)v138;
                if (v140 != 0) {
                    sub_140324820(v140) /* likely */;
                    *(uint64_u *)v138 = 0;
                }
                sub_1402d35a0(v138 - 16);
                v138 = v138 + 40;
                v139 = v139 - 1;
            } while (v139 != 0);
        }
        if (v51 != NULL) {
            sub_140324820(v51) /* likely */;
        }
        return local_240;
    continue_b112:
        local_254 = local_254 + 1;
    }
}
