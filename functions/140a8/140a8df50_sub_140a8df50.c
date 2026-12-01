/* sub_140a8df50 @ 0x140a8df50
 * 3388 bytes, 87 blocks, 755 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8dfff atexit
 *   0x140a8e02c atexit
 *   0x140a8e07f cosf (import)
 *   0x140a8e08a sinf (import)
 *   0x140a8e0bf sub_1402d7bd0
 *   0x140a8e0fa memcpy (import)
 *   0x140a8e117 sub_140324c10
 *   0x140a8e138 sub_140324c10
 *   0x140a8e150 memcpy (import)
 *   0x140a8e16a sub_140396550
 *   0x140a8e18b sub_140396550
 *   0x140a8e211 sub_140324c10
 *   0x140a8e3f6 sub_1402d7bd0
 *   0x140a8e40f sub_140a9cd00
 *   0x140a8e4b3 sub_140324c10
 *   0x140a8e50d sub_1402d7bd0
 *   0x140a8e526 sub_140a9ca90
 *   0x140a8e577 sub_1402d7bd0
 *   0x140a8e595 sub_140a9ca90
 *   0x140a8e5ed sub_1402d7bd0
 *   0x140a8e60a sub_140a9ca90
 *   0x140a8e65e sub_1402d7bd0
 *   0x140a8e67b sub_140a9ca90
 *   0x140a8e6ce sub_1402d7bd0
 *   0x140a8e6ee sub_140a9ca90
 *   0x140a8e746 sub_1402d7bd0
 *   0x140a8e75f sub_140a9ca90
 *   0x140a8e7bc sub_140324820
 *   0x140a8e812 cosf (import)
 *   0x140a8ec1e (indirect)
 *   0x140a8ec2e __security_check_cookie
 * structure: 38 ifs, 0 switches, 7 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423c5880 g_1423c5880 read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506e70 g_142506e70 addr|arg
 *   0x142507a08 g_142507a08 read|write 8
 *   0x142507a10 g_142507a10 read|write 4,8
 *   0x142507a14 g_142507a14 read|write 4
 *   0x142507a18 g_142507a18 read|write 4
 *   0x142507a20 g_142507a20 addr|arg
 *   0x142508440 g_142508440 read|write 8
 *   0x142508448 g_142508448 read|write 4,8
 *   0x14250844c g_14250844c read|write 4
 * interface:
 *   signature: void sub_140a8df50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8df50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8df50_1) == 12, "");

struct s_140a8df50_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8df50_0) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140a8df50 sub_140a8df50 (3388 bytes)
// likely: that there is no result (heuristic)
void sub_140a8df50(struct s_140a8df50_0 *a1, struct s_140a8df50_1 *a2)
{
    uint32_t v1, v2, v3, v5, v11, v18, v21, v43, v49, v53, v56, v58, v62, v68, v74, v79, v84;
    uint64_t v4, v6, v12, v14, v15, v16, v20, v35, v36, v45, v46, v47, v51, v52, v54, v55, v59, v60, v64,
        v65, v70, v71, v76, v77, v81, v82, v86, v87, v90, v91, v92, v98, v100, v103, v104, v119, v120,
        v122, v125;
    uint128_t v7, v8, v9, v10, v96;
    int32_t v13, v17, v22, v42, v48, v57, v61, v63, v67, v69, v73, v75, v78, v80, v83, v85, v88, v89,
        v126;
    int64_t v19, v32, v50;
    float v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v37, v38, v39, v40, v41, v44, v93, v94,
        v95, v97, v101, v102, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v123, v124;
    uint16_t v66, v72;
    void *v99, *v121, *v127;
    uint8_t local_d98[8];
    uint8_t local_d90[8];
    uint8_t local_d88[8];
    uint8_t local_d80[8];
    uint8_t local_d78[8];
    uint64_t local_d70;
    uint64_t local_d68;
    uint64_t local_d60;
    uint64_t local_d58;
    uint64_t local_d50;
    uint64_t local_d48;
    uint64_t local_d40;
    uint64_t local_d38;
    uint8_t local_d28[160];
    uint64_t local_c88;
    uint8_t local_c80[8];
    uint8_t local_c78[4];
    uint8_t local_c74[4];
    uint8_t local_c70[4];
    uint8_t local_c6c[4];
    uint8_t local_c68[4];
    uint8_t local_c64[4];
    uint8_t local_c60[4];
    uint8_t local_c5c[4];
    uint8_t local_c58[4];
    uint8_t local_c54[4];
    uint8_t local_c50[4];
    uint8_t local_c4c[4];
    uint8_t local_c48[4];
    uint8_t local_c44[4];
    uint8_t local_c40[4];
    uint8_t local_c3c[4];
    uint8_t local_c38[4];
    uint8_t local_c34[4];
    uint8_t local_c30[4];
    uint8_t local_c2c[4];
    uint8_t local_c28[4];
    uint8_t local_c24[2796];
    uint8_t local_138[4];
    uint8_t local_134[92];

    local_d68 = (uint64_t)a2;
    local_d70 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_142507a18;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_142507a18 = v1 | 1;
        *(uint64_u *)&g_142507a08 = 0;
        *(uint64_u *)&g_142507a10 = 0;
        atexit(sub_141a1f7c0);
        v2 = *(uint32_u *)&g_142507a18;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_142507a18 = v2 | 2;
        *(uint64_u *)&g_142508440 = 0;
        *(uint64_u *)&g_142508448 = 0;
        atexit(sub_141a1f2d0);
    }
    if (*(uint32_u *)&g_142507a10 == 0) {
        local_c88 = 0;
        *(uint32_u *)&local_c80[4] = 13;
        v3 = 0;
        v4 = 0;
        v5 = 13;
        v6 = 0;
        for (;;) {
            v7 = v_sitof32x4((uint128_t)v3);
            v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.2617994f), 0, 32);
            v9 = cosf(v8) /* likely */;
            v10 = sinf(v8) /* likely */;
            v11 = v4 + 1;
            *(uint32_u *)local_c80 = v11;
            if ((int32_t)v11 > (int32_t)v5) {
                if (v11 > 13) {
                    v12 = sub_1402d7bd0(v11, v5, 12);
                    *(uint32_u *)&local_c80[4] = v12;
                    v13 = (uint32_t)(v4 * 3) << 2;
                    if ((int32_t)v12 < 0) goto L_b21;
                    v6 = local_c88;
                } else {
                    *(uint32_u *)&local_c80[4] = 13;
                    v13 = (uint32_t)(v4 * 3) << 2;
                    v12 = 13;
                }
                if (v13 >= 0) {
                    if ((uint32_t)v12 > 13) {
                        v14 = (uint32_t)(v12 * 3) << 2;
                        if (v6 == 0) {
                            v15 = sub_140324c10(0, v14, 8) /* likely */;
                            local_c88 = v15;
                            if (v15 == 0) {
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                v6 = local_c88;
                                goto L_b23;
                            }
                            memcpy(v15, local_d28, (int64_t)v13) /* likely */;
                            v6 = local_c88;
                            goto L_b23;
                        }
                    } else {
                        if (v6 == 0) goto L_b23;
                        memcpy(local_d28, v6, (int64_t)v13) /* likely */;
                        v6 = local_c88;
                        if (v6 == 0) goto L_b23;
                        v14 = 0;
                    }
                    v6 = sub_140324c10(v6, v14, 8) /* likely */;
                    local_c88 = v6;
                    goto L_b23;
                }
            L_b21:
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v12, v13) /* likely */;
                v6 = local_c88;
            }
        L_b23:
            v16 = ((v6 != 0 ? 0 : (uint64_t)local_d28) | v6) + (int64_t)(int32_t)v4 * 12;
            *(uint64_u *)v16 = v_shuffle32x4(0, v10, 0, 4, 1, 5);
            *(uint32_u *)(v16 + 8) = v9;
            v17 = v3 + 1;
            if (v17 > 12) break;
            v3 = v17;
            v4 = *(uint32_u *)local_c80;
            v5 = *(uint32_u *)&local_c80[4];
            v6 = local_c88;
        }
        *(uint32_u *)&g_142507a10 = 0;
        v18 = *(uint32_u *)&g_142507a14;
        if (v18 == 247) {
            v19 = v18;
        } else {
            *(uint32_u *)&g_142507a14 = 247;
            v20 = *(uint64_u *)&g_142507a08;
            if (v20 == 0) {
                v19 = 247;
            } else {
                *(uint64_u *)&g_142507a08 = sub_140324c10(v20, 0, 8) /* likely */;
                v19 = *(uint32_u *)&g_142507a14;
            }
        }
        v21 = 0;
        for (;;) {
            v22 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)v21)) / 18.0f * 65536.0f);
            v23 = *(float_u *)g_1423c1880;
            v24 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)v22 >> 2) & 0x3fff) << 2));
            v25 = *(float_u *)&g_1423c5880;
            v26 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v22 + 16384) >> 2) & 0x3fff) << 2));
            v27 = v26 * v25;
            *(float_u *)local_d78 = v27;
            v28 = v24 * v25;
            *(float_u *)local_d88 = v28;
            v29 = v23 * v23;
            v30 = v25 * v23;
            v31 = *(float_u *)&g_1423e7980;
            *(float_u *)local_d90 = v31;
            *(uint32_u *)local_d98 = *(uint32_u *)&g_1423e7984;
            *(uint32_u *)local_d80 = *(uint32_u *)&g_1423e7988;
            v32 = 0;
            v33 = v27;
            v34 = v28;
            for (;;) {
                v35 = local_c88;
                v36 = ((v35 != 0 ? 0 : (uint64_t)local_d28) | v35) + v32;
                v37 = *(float_u *)(v36 + 8);
                v38 = *(float_u *)(v36 + 4);
                v39 = *(float_u *)v36;
                v40 = v38 * (v29 * v24 + v27) + v39 * v34 + v37 * (v26 * v23 - v30 * v24) + *(float_u *)local_d98;
                v41 = v39 * v23 + v38 * (as_f32(as_u32(v23) ^ 0x80000000) * v25) + v37 * (v25 * v25) + *(float_u *)local_d80;
                v42 = *(uint32_u *)&g_142507a10;
                v43 = v42 + 1;
                *(uint32_u *)&g_142507a10 = v43;
                if ((int32_t)v43 <= (int32_t)v19) {
                    v44 = v33;
                } else {
                    if (v43 > 247) {
                        v45 = sub_1402d7bd0(v43, v19, 12);
                    } else {
                        v45 = 247;
                    }
                    *(uint32_u *)&g_142507a14 = v45;
                    sub_140a9cd00(&g_142506e70, (uint32_t)v42, (uint32_t)v45, 12);
                    v44 = *(float_u *)local_d78;
                    v34 = *(float_u *)local_d88;
                }
                v46 = *(uint64_u *)&g_142507a08;
                v47 = ((v46 == 0 ? (uint64_t)&g_142506e70 : 0) | v46) + (int64_t)v42 * 12;
                *(float_u *)v47 = v38 * (v29 * v26 - v28) + v39 * v33 + v37 * as_f32(as_u32(v24 * v23 + v30 * v26) ^ 0x80000000) + v31;
                *(float_u *)((void *)v47 + 4) = v40;
                *(float_u *)(v47 + 8) = v41;
                v32 = v32 + 12;
                if (v32 > 155) break;
                v33 = v44;
                v31 = *(float_u *)local_d90;
                v19 = *(uint32_u *)&g_142507a14;
            }
            v48 = v21 + 1;
            if (v48 > 18) break;
            v21 = v48;
            v19 = *(uint32_u *)&g_142507a14;
        }
        *(uint32_u *)&g_142508448 = 0;
        v49 = *(uint32_u *)&g_14250844c;
        if (v49 == 1296) {
            v50 = v49;
        } else {
            *(uint32_u *)&g_14250844c = 1296;
            v51 = *(uint64_u *)&g_142508440;
            if (v51 == 0) {
                v50 = 1296;
            } else {
                *(uint64_u *)&g_142508440 = sub_140324c10(v51, 0, 8) /* likely */;
                v50 = *(uint32_u *)&g_14250844c;
            }
        }
        v52 = 0;
        for (;;) {
            v53 = v52 + 13;
            *(uint32_u *)local_d98 = v53;
            v54 = 0;
            v55 = v53;
            for (;;) {
                v56 = v54 + v52;
                v57 = *(uint32_u *)&g_142508448;
                v58 = v57 + 1;
                *(uint32_u *)&g_142508448 = v58;
                if ((int32_t)v58 > (int32_t)v50) {
                    if (v58 > 1296) {
                        v59 = sub_1402d7bd0(v58, v50, 2);
                    } else {
                        v59 = 1296;
                    }
                    *(uint32_u *)&g_14250844c = v59;
                    sub_140a9ca90(&g_142507a20, (uint32_t)v57, (uint32_t)v59, 2);
                }
                v60 = *(uint64_u *)&g_142508440;
                *(uint16_u *)(((v60 == 0 ? (uint64_t)&g_142507a20 : 0) | v60) + ((int64_t)v57 << 1)) = v56;
                v61 = *(uint32_u *)&g_142508448;
                v62 = v61 + 1;
                *(uint32_u *)&g_142508448 = v62;
                v63 = *(uint32_u *)&g_14250844c;
                if ((int32_t)v62 > v63) {
                    if (v62 > 1296) {
                        v64 = sub_1402d7bd0(v62, (uint32_t)v63, 2);
                    } else {
                        v64 = 1296;
                    }
                    *(uint32_u *)&g_14250844c = v64;
                    sub_140a9ca90(&g_142507a20, (uint32_t)v61, (uint32_t)v64, 2);
                }
                v65 = *(uint64_u *)&g_142508440;
                v66 = v55 + v54;
                *(uint16_u *)(((v65 == 0 ? (uint64_t)&g_142507a20 : 0) | v65) + ((int64_t)v61 << 1)) = v66;
                v67 = *(uint32_u *)&g_142508448;
                v68 = v67 + 1;
                *(uint32_u *)&g_142508448 = v68;
                v69 = *(uint32_u *)&g_14250844c;
                if ((int32_t)v68 > v69) {
                    if (v68 > 1296) {
                        v70 = sub_1402d7bd0(v68, (uint32_t)v69, 2);
                    } else {
                        v70 = 1296;
                    }
                    *(uint32_u *)&g_14250844c = v70;
                    sub_140a9ca90(&g_142507a20, (uint32_t)v67, (uint32_t)v70, 2);
                }
                v71 = *(uint64_u *)&g_142508440;
                v72 = v56 + 1;
                *(uint16_u *)(((v71 == 0 ? (uint64_t)&g_142507a20 : 0) | v71) + ((int64_t)v67 << 1)) = v72;
                v73 = *(uint32_u *)&g_142508448;
                v74 = v73 + 1;
                *(uint32_u *)&g_142508448 = v74;
                v75 = *(uint32_u *)&g_14250844c;
                if ((int32_t)v74 > v75) {
                    if (v74 > 1296) {
                        v76 = sub_1402d7bd0(v74, (uint32_t)v75, 2);
                    } else {
                        v76 = 1296;
                    }
                    *(uint32_u *)&g_14250844c = v76;
                    sub_140a9ca90(&g_142507a20, (uint32_t)v73, (uint32_t)v76, 2);
                }
                v77 = *(uint64_u *)&g_142508440;
                *(uint16_u *)(((v77 == 0 ? (uint64_t)&g_142507a20 : 0) | v77) + ((int64_t)v73 << 1)) = v66;
                v78 = *(uint32_u *)&g_142508448;
                v79 = v78 + 1;
                *(uint32_u *)&g_142508448 = v79;
                v80 = *(uint32_u *)&g_14250844c;
                if ((int32_t)v79 > v80) {
                    if (v79 > 1296) {
                        v81 = sub_1402d7bd0(v79, (uint32_t)v80, 2);
                    } else {
                        v81 = 1296;
                    }
                    *(uint32_u *)&g_14250844c = v81;
                    sub_140a9ca90(&g_142507a20, (uint32_t)v78, (uint32_t)v81, 2);
                }
                v82 = *(uint64_u *)&g_142508440;
                *(uint16_u *)(((v82 == 0 ? (uint64_t)&g_142507a20 : 0) | v82) + ((int64_t)v78 << 1)) = v66 + 1;
                v83 = *(uint32_u *)&g_142508448;
                v84 = v83 + 1;
                *(uint32_u *)&g_142508448 = v84;
                v85 = *(uint32_u *)&g_14250844c;
                if ((int32_t)v84 > v85) {
                    if (v84 > 1296) {
                        v86 = sub_1402d7bd0(v84, (uint32_t)v85, 2);
                    } else {
                        v86 = 1296;
                    }
                    *(uint32_u *)&g_14250844c = v86;
                    sub_140a9ca90(&g_142507a20, (uint32_t)v83, (uint32_t)v86, 2);
                }
                v87 = *(uint64_u *)&g_142508440;
                *(uint16_u *)(((v87 == 0 ? (uint64_t)&g_142507a20 : 0) | v87) + ((int64_t)v83 << 1)) = v72;
                v88 = (uint32_t)v54 + 1;
                if (v88 > 11) break;
                v54 = (uint32_t)v88;
                v50 = *(uint32_u *)&g_14250844c;
                v55 = *(uint32_u *)local_d98;
            }
            v89 = *(uint32_u *)local_d98;
            if (v89 > 233) break;
            v52 = (uint32_t)v89;
            v50 = *(uint32_u *)&g_14250844c;
        }
        *(uint64_u *)local_c80 = 0;
        v90 = local_c88;
        if (v90 != 0) {
            sub_140324820(v90) /* likely */;
        }
        a1 = (struct s_140a8df50_0 *)local_d70;
        a2 = (struct s_140a8df50_1 *)local_d68;
    }
    v91 = *(uint64_u *)&g_142507a08;
    v92 = (v91 == 0 ? (uint64_t)&g_142506e70 : 0) | v91;
    local_d38 = v92;
    v93 = a1->f0x0_f32 + a2->f0x0_f32;
    v94 = a1->f0x4_f32 + a2->f0x4_f32;
    v95 = a1->f0x8_f32 + a2->f0x8_f32;
    v96 = cosf(0.2617994f) /* likely */;
    v97 = a1->f0xc_f32 / as_f32((uint32_t)v96);
    v98 = (uint64_t)local_c78 - v92;
    *(ptr_u *)local_d88 = (void *)local_c4c - v92;
    local_d68 = (uint64_t)local_c48 - v92;
    local_d70 = (uint64_t)local_c44 - v92;
    *(ptr_u *)local_d78 = (void *)local_c40 - v92;
    *(ptr_u *)local_d80 = (void *)local_c3c - v92;
    *(ptr_u *)local_d98 = (void *)local_c38 - v92;
    local_d60 = (uint64_t)local_c34 - v92;
    local_d58 = (uint64_t)local_c30 - v92;
    local_d50 = (uint64_t)local_c2c - v92;
    local_d48 = (uint64_t)local_c28 - v92;
    local_d40 = (uint64_t)local_c24 - v92;
    *(uint64_u *)local_d90 = 30;
    v99 = (void *)(v92 + 8);
    v100 = *(uint64_u *)local_d88;
    do {
        v101 = v97 * *(float_u *)(v99 - 4);
        v102 = v97 * *(float_u *)v99;
        v103 = v98 + (uint64_t)v99;
        *(float_u *)(v103 - 8) = v97 * *(float_u *)(v99 - 8) + v93;
        v104 = (uint64_t)local_c74 - v92 + (uint64_t)v99;
        *(float_u *)(v104 - 8) = v94 + v101;
        *(float_u *)v103 = v95 + v102;
        v105 = v97 * *(float_u *)(v99 + 8);
        v106 = v97 * *(float_u *)(v99 + 12);
        *(float_u *)v104 = v97 * *(float_u *)(v99 + 4) + v93;
        *(float_u *)(local_c70 - v92 + (uint64_t)v99) = v94 + v105;
        *(float_u *)(local_c6c - v92 + (uint64_t)v99) = v95 + v106;
        v107 = v97 * *(float_u *)(v99 + 20);
        v108 = v97 * *(float_u *)(v99 + 24);
        *(float_u *)(local_c68 - v92 + (uint64_t)v99) = v97 * *(float_u *)(v99 + 16) + v93;
        *(float_u *)(local_c64 - v92 + (uint64_t)v99) = v94 + v107;
        *(float_u *)(local_c60 - v92 + (uint64_t)v99) = v95 + v108;
        v109 = v97 * *(float_u *)(v99 + 32);
        v110 = v97 * *(float_u *)(v99 + 36);
        *(float_u *)(local_c5c - v92 + (uint64_t)v99) = v97 * *(float_u *)(v99 + 28) + v93;
        *(float_u *)(local_c58 - v92 + (uint64_t)v99) = v94 + v109;
        *(float_u *)(local_c54 - v92 + (uint64_t)v99) = v95 + v110;
        v111 = v97 * *(float_u *)(v99 + 44);
        v112 = v97 * *(float_u *)(v99 + 48);
        *(float_u *)(v99 + ((uint64_t)local_c50 - v92)) = v97 * *(float_u *)(v99 + 40) + v93;
        *(float_u *)(v99 + v100) = v94 + v111;
        *(float_u *)(v99 + local_d68) = v95 + v112;
        v113 = v97 * *(float_u *)(v99 + 56);
        v114 = v97 * *(float_u *)(v99 + 60);
        *(float_u *)(v99 + local_d70) = v97 * *(float_u *)(v99 + 52) + v93;
        *(float_u *)(v99 + *(uint64_u *)local_d78) = v94 + v113;
        *(float_u *)(v99 + *(uint64_u *)local_d80) = v95 + v114;
        v115 = v97 * *(float_u *)(v99 + 68);
        v116 = v97 * *(float_u *)(v99 + 72);
        *(float_u *)(v99 + *(uint64_u *)local_d98) = v97 * *(float_u *)(v99 + 64) + v93;
        *(float_u *)(v99 + local_d60) = v94 + v115;
        *(float_u *)(v99 + local_d58) = v116 + v95;
        v117 = v97 * *(float_u *)(v99 + 80);
        v118 = v97 * *(float_u *)(v99 + 84);
        *(float_u *)(v99 + local_d50) = v97 * *(float_u *)(v99 + 76) + v93;
        *(float_u *)(v99 + local_d48) = v117 + v94;
        *(float_u *)(v99 + local_d40) = v118 + v95;
        v119 = *(uint64_u *)local_d90;
        *(uint64_u *)local_d90 = v119 - 1;
        v99 = v99 + 96;
        v100 = *(uint64_u *)local_d88;
    } while (v119 != 1);
    v120 = local_d38;
    v121 = (void *)(v120 + 2888);
    v122 = 7;
    do {
        v123 = v97 * *(float_u *)(v121 - 4);
        v124 = v97 * *(float_u *)v121;
        *(float_u *)(local_138 - v120 + (uint64_t)v121 - 2888) = v97 * *(float_u *)(v121 - 8) + v93;
        *(float_u *)(local_134 - v120 + (uint64_t)v121 - 2888) = v123 + v94;
        *(float_u *)(v121 + v98) = v124 + v95;
        v121 = v121 + 12;
        v122 = v122 - 1;
    } while (v122 != 0);
    v125 = *(uint64_u *)&g_142508440;
    v126 = *(int32_u *)&g_142508448 / 3;
    v127 = *(ptr_u *)&g_1424f43b0;
    VCALL(v127, 172)(v127, 0, 0, 247, v126, (v125 == 0 ? (uint64_t)&g_142507a20 : 0) | v125, 2, local_c78, 12) /* likely */;
    return;
}
