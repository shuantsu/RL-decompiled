/* sub_140a62420 @ 0x140a62420
 * 2637 bytes, 98 blocks, 600 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a624d4 (indirect)
 *   0x140a624dc (indirect)
 *   0x140a624f4 (indirect)
 *   0x140a6260e sub_1405778a0
 *   0x140a62620 sub_1405778a0
 *   0x140a6265c (indirect)
 *   0x140a6267e (indirect)
 *   0x140a626a2 (indirect)
 *   0x140a626bc (indirect)
 *   0x140a626d0 (indirect)
 *   0x140a62742 sub_140a5aad0
 *   0x140a62793 (indirect)
 *   0x140a627a6 (indirect)
 *   0x140a627bd (indirect)
 *   0x140a627c3 sub_140450250
 *   0x140a627d5 (indirect)
 *   0x140a62802 sub_140450350
 *   0x140a62814 (indirect)
 *   0x140a62833 (indirect)
 *   0x140a62845 (indirect)
 *   0x140a6284b sub_14041a690
 *   0x140a6285d (indirect)
 *   0x140a62863 sub_140a5ae20
 *   0x140a62875 (indirect)
 *   0x140a628a6 sub_1404343a0
 *   0x140a6296d (indirect)
 *   0x140a629a9 (indirect)
 *   0x140a629f4 sub_140550340
 *   0x140a62a01 atexit
 *   0x140a62a25 (indirect)
 *   0x140a62a32 sub_140a21620
 *   0x140a62a55 sub_14041a690
 *   0x140a62a67 (indirect)
 *   0x140a62a72 class_141d273a0::~class_141d273a0
 *   0x140a62a7d sub_140a21620
 *   0x140a62a8f (indirect)
 *   0x140a62ab6 (indirect)
 *   0x140a62b21 (indirect)
 *   0x140a62b9a sub_140a5ae20
 *   0x140a62bac (indirect)
 *   0x140a62bc5 (indirect)
 *   0x140a62bdc (indirect)
 *   0x140a62bee sub_140a67d60
 *   0x140a62bff sub_140a8df50
 *   0x140a62c1c (indirect)
 *   0x140a62c22 sub_1404503d0
 *   0x140a62c34 (indirect)
 *   0x140a62ca5 sub_140550340
 *   0x140a62cb2 atexit
 *   0x140a62d17 sub_1404501d0
 *   0x140a62d29 (indirect)
 *   0x140a62d3c sub_14041a710
 *   0x140a62d66 (indirect)
 *   0x140a62d7b (indirect)
 *   0x140a62d81 sub_14041a690
 *   0x140a62d93 (indirect)
 *   0x140a62d99 sub_1404503d0
 *   0x140a62dab (indirect)
 *   0x140a62dcb (indirect)
 *   0x140a62df1 sub_1402d2e70
 *   0x140a62e24 (indirect)
 *   0x140a62e34 __security_check_cookie
 * structure: 51 ifs, 0 switches, 7 loops, 12 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b94490 g_141b94490 stored
 *   0x141bb03b0 g_141bb03b0 stored
 *   0x141d273a0 g_141d273a0 stored
 *   0x1422f4230 g_1422f4230 addr
 *   0x1422f4330 g_1422f4330 addr
 *   0x1422f4450 g_1422f4450 read 8
 *   0x1422f91d4 g_1422f91d4 read 4
 *   0x1424f4248 g_1424f4248 write|arg 8
 *   0x1424f4258 g_1424f4258 write 16
 *   0x1424f4268 g_1424f4268 read|write 1,4
 *   0x1424f4270 g_1424f4270 read|write 8
 *   0x1424f4278 g_1424f4278 read|write 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f5720 g_1424f5720 write|arg 8
 *   0x1424f5730 g_1424f5730 write 16
 *   0x1424f5740 g_1424f5740 read|write 1,4
 *   (2 more)
 * interface:
 *   signature: i32@rax sub_140a62420(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a62420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[36];
    uint64_t f0x120_64; /* pointer */
    uint64_t f0x128_64;
    uint8_t _pad_0x130[32];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62420_1) == 337, "");

struct s_140a62420_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[104];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[164];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62420_0) == 332, "");

struct s_140a62420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140a62420_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62420_32) == 152, "");

struct s_140a62420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62420_33) == 92, "");

struct s_140a62420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62420_34) == 96, "");

struct s_140a62420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62420_35) == 104, "");

struct s_140a62420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[108];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a62420_36) == 164, "");

// 0x140a62420 sub_140a62420 (2637 bytes)
// likely: the result (heuristic)
int32_t sub_140a62420(struct s_140a62420_0 *a1, struct s_140a62420_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v36;
    void *v3, *v4, *v5, *v11, *v13, *v18, *v20, *v24, *v28, *v29, *v30, *v35, *v40, *v41, *v42, *v44,
        *v47, *v48, *v49, *v51, *v53, *v54, *v59, *v63, *v65, *v67, *v69, *v71, *v76, *v85, *v86, *v93,
        *v95, *v96, *v97, *v99, *v102, *v103, *v105, *v107, *v108, *v109;
    struct s_140a62420_33 *v6;
    int32_t v7, v12, v19, v34, v56, v58, v61, v64, v75, v77, v79, v81, v82, v83, v84, v100;
    bool v8;
    uint64_t v9, v16, v23, v25, v26, v27, v32, v33, v43, v46, v50, v52, v55, v60, v68, v70, v80, v92,
        v94, v98, v104, v106;
    uint32_t v10, v15, v17, v21, v31, v37, v38, v39, v66, v73, v74, v101;
    struct s_140a62420_34 *v14;
    struct s_140a62420_35 *v22;
    uint8_t v45, v72;
    struct s_140a62420_36 *v57;
    uint16_t v62;
    int64_t v78;
    float v87, v88, v89, v90, v91;
    uint8_t local_378[4];
    uint64_t local_370;
    uint8_t local_368[16];
    uint32_t local_358;
    uint32_t local_354;
    uint64_t local_350;
    uint64_t local_348;
    uint64_t local_340;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint32_t local_310;
    uint64_t local_30c;
    uint64_t local_300;
    uint32_t local_2f8;
    uint8_t local_2e8[496];
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    local_354 = a4;
    local_358 = a3;
    local_348 = (uint64_t)a1;
    *(uint64_u *)local_368 = a1->f0x28_64 & 0x8000000000000;
    *(uint64_u *)&local_368[8] = 0;
    v1 = *(uint128_u *)local_368;
    v2 = v1 | v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if ((uint64_t)v2 == 0) {
        return 0;
    }
    v3 = (void *)a2->f0x120_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)VCALL(v3, 0)(v3, v2) /* likely */;
    if ((uint32_t)VCALL(v4, 16)(v4) /* likely */ == 0) {
        return 0;
    }
    v5 = (void *)a2->f0x120_64;
    v6 = *(ptr_u *)(VCALL(v5, 0)(v5) /* likely */ + 144);
    v7 = v6->f0x58_32;
    v8 = v7 == 0;
    if (!v8) {
        v9 = v6->f0x50_64;
        v10 = *(uint32_u *)(((v9 == 0 ? (uint64_t)v6 + 72 : 0) | v9) + (((uint64_t)((int64_t)v7 - 1) & 0x422f4230) << 2));
        v11 = (void *)v6->f0x10_64;
        v12 = v10;
        while (v12 != -1) {
            v13 = v11 + (int64_t)v12 * 24;
            if (*(uint64_u *)v13 != (uint64_t)&g_1422f4230) goto continue_140a62554;
            if (v12 == -1) goto L_b9;
            v14 = *(ptr_u *)(v13 == NULL ? 0 : (uint64_t)v13 + 8);
            goto L_b10;
        continue_140a62554:
            v15 = *(uint32_u *)(v13 + 16);
            v12 = v15;
        }
    }
L_b9:
    v14 = *(ptr_u *)0;
    if (!v8) {
    L_b10:
        v16 = v6->f0x50_64;
        v17 = *(uint32_u *)(((v16 == 0 ? (uint64_t)v6 + 72 : 0) | v16) + (((uint64_t)((int64_t)v7 - 1) & 0x422f4330) << 2));
        v18 = (void *)v6->f0x10_64;
        v19 = v17;
        while (v19 != -1) {
            v20 = v18 + (int64_t)v19 * 24;
            if (*(uint64_u *)v20 == (uint64_t)&g_1422f4330) goto L_b15;
            v21 = *(uint32_u *)(v20 + 16);
            v19 = v21;
        }
    }
    v20 = NULL;
L_b15:
    v22 = *(ptr_u *)(v20 == NULL ? 0 : (uint64_t)v20 + 8);
    local_340 = (uint64_t)v22;
    if (a2->f0x128_64 == 0) {
        *(uint128_u *)local_d8 = 0;
        local_c8 = 0;
        local_b8 = 0;
        local_a8 = 0;
        *(uint32_u *)local_d8 = 12;
        if ((v22->f0x20_8 & 1) == 0) {
            sub_1405778a0(v22);
        }
        v23 = v22->f0x60_64;
        if ((v14->f0x20_8 & 1) == 0) {
            sub_1405778a0(v14);
        }
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 22)(v24, &local_370, *(uint64_u *)&g_1422f4450, local_d8, v14->f0x58_64, v23, 0) /* likely */;
        v25 = local_370;
        v26 = a2->f0x128_64;
        if (v25 == 0) {
            v27 = v25;
        } else {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 204)(v28, v25) /* likely */;
            v27 = local_370;
        }
        a2->f0x128_64 = v25;
        if (v26 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 230)(v29, v26) /* likely */;
            v27 = local_370;
        }
        if (v27 != 0) {
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 230)(v30, v27) /* likely */;
        }
    }
    VCALL(a2, 0)(a2, local_368) /* likely */;
    *(uint32_u *)local_378 = 0;
    if ((int32_t)a1->f0xa0_32 < 1) {
        v31 = 0;
    } else {
        v32 = (uint64_t)a3 * 5;
        local_370 = v32;
        local_350 = 0;
        v33 = 0;
        v34 = 0;
        v31 = 0;
        do {
            v35 = (void *)(a1->f0x98_64 + v33);
            if (*(uint32_u *)((int64_t)(int32_t)a2->f0xf8_32 * 216 + *(uint64_u *)(v35 + 2528) + (v32 << 3) + 40) == 0) goto continue_b79;
            sub_140a5aad0(v35, a2, /*out xmm0*/ &v36);
            if (as_f32((uint32_t)v36) > 0.00390625f) {
                v37 = *(uint32_u *)(v35 + 132);
                v38 = *(uint32_u *)(v35 + 128);
                v39 = *(uint32_u *)(v35 + 136) + v38;
                v40 = *(ptr_u *)&g_1424f43b0;
                VCALL(v40, 93)(v40, v38, v37, v39, v39, *(uint32_u *)(v35 + 140) + v37, 0x3f800000) /* likely */;
                v41 = *(ptr_u *)&g_1424f43b0;
                VCALL(v41, 144)(v41, v35) /* likely */;
                v42 = *(ptr_u *)&g_1424f43b0;
                VCALL(v42, 119)(v42, v35 + 4640) /* likely */;
                v43 = sub_140450250();
                v44 = *(ptr_u *)&g_1424f43b0;
                VCALL(v44, 149)(v44, v43) /* likely */;
                if (local_358 == 2) {
                    v45 = a2->f0x150_8;
                    if (v45 == 3 || ((v45 - 5) & 0xfd) == 0) {
                        v46 = sub_140450350();
                        v47 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v47, 150)(v47, v46) /* likely */;
                        if (*(uint32_u *)&g_1422f91d4 != 0) {
                            v48 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v48, 159)(v48, 1, 0) /* likely */;
                        }
                        v49 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v49, 155)(v49, 0) /* likely */;
                        v50 = sub_14041a690();
                        v51 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v51, 151)(v51, v50) /* likely */;
                        v52 = sub_140a5ae20();
                        v53 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v53, 91)(v53, v52) /* likely */;
                        local_320 = (uint64_t)v35;
                        local_328 = (uint64_t)&g_141d273a0;
                        local_318 = (uint64_t)v35;
                        local_310 = 2;
                        local_30c = 1;
                        local_2f8 = 0xffffffff;
                        sub_1404343a0(local_2e8);
                        local_f8 = 0;
                        local_f0 = 0;
                        local_e8 = (local_e8 & 0xffffffe1) | 1;
                        v54 = v35 + 1752;
                        if (*(int32_u *)v54 >= 1) {
                            v55 = 0;
                            v56 = 0;
                            do {
                                v57 = *(ptr_u *)(v55 + *(uint64_u *)(v35 + 1744));
                                v58 = v57->f0x30_32;
                                v59 = *(ptr_u *)(v35 + 1536);
                                v60 = *(uint64_u *)(v35 + 1520);
                                if (v58 > -1) {
                                    v61 = v58;
                                } else {
                                    v61 = v58 + 31;
                                }
                                if (!((*(uint32_u *)(((v60 == 0 ? (uint64_t)v35 + 1504 : 0) | v60) + ((int64_t)(v61 >> 5) << 2)) >> ((uint32_t)v58 & 0x1f)) & 1)) goto continue_b44;
                                v62 = *(uint32_u *)(v59 + ((int64_t)v58 << 2));
                                if ((v62 >> 8) & 1 && (v62 >> 10) & 1) {
                                    local_300 = (uint64_t)v57;
                                    local_2f8 = v57->f0xa0_32;
                                    v63 = (void *)v57->f0x8_64;
                                    VCALL(v63, 4)(v63, &local_328, v35, 2, 0) /* likely */;
                                }
                            continue_b44:
                                v64 = v56 + 1;
                                v55 = v55 + 8;
                                v56 = v64;
                            } while (v56 < *(int32_u *)v54);
                            v33 = local_350;
                            v22 = (struct s_140a62420_35 *)local_340;
                            a1 = (struct s_140a62420_0 *)local_348;
                        }
                        if (*(uint32_u *)&g_1422f91d4 != 0) {
                            v65 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v65, 160)(v65, 1) /* likely */;
                        }
                        v66 = *(uint32_u *)&g_1424f4278;
                        if (((uint8_t)v66 & 1) == 0) {
                            *(uint32_u *)&g_1424f4278 = v66 | 1;
                            *(uint128_u *)&g_1424f4258 = 0;
                            *(uint32_u *)&g_1424f4268 = *(uint32_u *)&g_1424f4268 & 0xfffffffe;
                            *(ptr_u *)&g_1424f4248 = (void *)&g_141b94490;
                            *(uint64_u *)&g_1424f4270 = 0;
                            sub_140550340(&g_1424f4248);
                            atexit(sub_141a05620);
                        }
                        if ((*(uint8_t *)&g_1424f4268 & 1) == 0) {
                            for (;;) {
                            }
                        }
                        v67 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v67, 150)(v67, *(uint64_u *)&g_1424f4270) /* likely */;
                        if (local_354 == 0) {
                            sub_14041a690(/*out rax*/ &v68);
                        } else {
                            sub_140a21620(/*out rax*/ &v68);
                        }
                        v69 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v69, 151)(v69, v68) /* likely */;
                        class_141d273a0__dtor((struct class_141d273a0 *)&local_328);
                        v31 = 1;
                        v34 = *(uint32_u *)local_378;
                        goto L_b58;
                    }
                }
                v70 = sub_140a21620();
                v71 = *(ptr_u *)&g_1424f43b0;
                VCALL(v71, 151)(v71, v70) /* likely */;
            L_b58:
                v72 = a2->f0x150_8;
                if (v72 == 3 || ((v72 - 5) & 0xfd) == 0) {
                    v73 = a2->f0xf8_32;
                    v74 = *(uint32_u *)(v35 + 1416);
                    if (v74 == -1 || v73 != v74) {
                        v75 = *(uint32_u *)(v35 + 1408);
                        if (v75 >= 1) {
                            v76 = *(ptr_u *)(v35 + 1400);
                            v77 = 0;
                            v78 = 0;
                            do {
                                if (*(uint32_u *)v76 != v73) goto continue_140a62afb;
                                v79 = *(uint32_u *)(v35 + 1392);
                                if (v74 == -1) {
                                    if (v77 < v79) {
                                        v80 = (uint32_t)v79;
                                        goto L_b69;
                                    }
                                    v81 = v79 - 1;
                                    v82 = v77 - v79;
                                    v77 = v82 <= v81 ? v82 : v81;
                                    v80 = (uint32_t)v79;
                                    goto L_b69;
                                }
                                if (v75 + 1 <= v79) {
                                    v77 = v77 + 1;
                                    v80 = (uint32_t)v79;
                                    goto L_b69;
                                }
                                if (v77 < v79) {
                                    v80 = (uint32_t)v79;
                                    goto L_b69;
                                }
                                v83 = v79 - 1;
                                v84 = v77 - v79 + 1;
                                v77 = v84 <= v83 ? v84 : v83;
                                v80 = (uint32_t)v79;
                                goto L_b69;
                            continue_140a62afb:
                                v78 = v78 + 1;
                                v76 = v76 + 8;
                                v77 = v77 + 1;
                            } while (v78 < v75);
                        }
                        v77 = 0xffffffff;
                        v80 = v73;
                    } else {
                        v77 = 0;
                        v80 = v73;
                    }
                L_b69:
                    v85 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v85, 156)(v85, (uint32_t)1 << ((uint8_t)v77 & 0x1f), v80) /* likely */;
                } else {
                    v86 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v86, 155)(v86, 1) /* likely */;
                }
                v87 = *(float_u *)(v35 + 1296);
                v88 = v87 + v87 + *(float_u *)&local_368[12] * 1.05f;
                v89 = *(float_u *)(v35 + 968) - *(float_u *)&local_368[8];
                v90 = *(float_u *)(v35 + 964) - *(float_u *)&local_368[4];
                v91 = *(float_u *)(v35 + 960) - *(float_u *)local_368;
                if (!(v88 * v88 > v91 * v91 + v90 * v90 + v89 * v89)) {
                    v92 = sub_1404501d0();
                    v93 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v93, 149)(v93, v92) /* likely */;
                    if (*(uint32_u *)(v35 + 1300) == 0) goto L_b72;
                } else if (*(uint32_u *)(v35 + 1300) != 0) goto L_b72;
                sub_14041a710(/*out rax*/ &v94);
                goto L_b73;
            L_b72:
                sub_140a5ae20(/*out rax*/ &v94);
            L_b73:
                v95 = *(ptr_u *)&g_1424f43b0;
                VCALL(v95, 91)(v95, v94) /* likely */;
                if (a1->f0x148_32 == 0) {
                    VCALL(a2, 20)(a2, v35) /* likely */;
                }
                v96 = *(ptr_u *)&g_1424f43b0;
                VCALL(v96, 96)(v96, a2->f0x128_64) /* likely */;
                sub_140a67d60(v22, v35, a2, v36);
                sub_140a8df50(local_368, v35 + 672);
                if (v31 != 0 && *(uint32_u *)&g_1422f91d4 != 0) {
                    v97 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v97, 161)(v97) /* likely */;
                    v98 = sub_1404503d0();
                    v99 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v99, 150)(v99, v98) /* likely */;
                }
            }
            v32 = local_370;
        continue_b79:
            v100 = v34 + 1;
            *(uint32_u *)local_378 = v100;
            v33 = v33 + 5248;
            local_350 = v33;
            v34 = v100;
        } while (v34 < (int32_t)a1->f0xa0_32);
    }
    v101 = *(uint32_u *)&g_1424f5750;
    if (((uint8_t)v101 & 1) == 0) {
        *(uint32_u *)&g_1424f5750 = v101 | 1;
        *(uint128_u *)&g_1424f5730 = 0;
        *(uint32_u *)&g_1424f5740 = *(uint32_u *)&g_1424f5740 & 0xfffffffe;
        *(ptr_u *)&g_1424f5720 = (void *)&g_141bb03b0;
        *(uint64_u *)&g_1424f5748 = 0;
        sub_140550340(&g_1424f5720);
        atexit(sub_141a076b0);
    }
    if ((*(uint8_t *)&g_1424f5740 & 1) == 0) {
        for (;;) {
        }
    }
    v102 = *(ptr_u *)&g_1424f43b0;
    VCALL(v102, 149)(v102, *(uint64_u *)&g_1424f5748) /* likely */;
    v103 = *(ptr_u *)&g_1424f43b0;
    VCALL(v103, 155)(v103, 1) /* likely */;
    v104 = sub_14041a690();
    v105 = *(ptr_u *)&g_1424f43b0;
    VCALL(v105, 151)(v105, v104) /* likely */;
    v106 = sub_1404503d0();
    v107 = *(ptr_u *)&g_1424f43b0;
    VCALL(v107, 150)(v107, v106) /* likely */;
    v108 = *(ptr_u *)&g_1424f43b0;
    VCALL(v108, 94)(v108, 0, 0, 0, 0, 0) /* likely */;
    if (v31 != 0) {
        *(uint16_u *)&local_378[1] = 0;
        *(uint8_t *)local_378 = 0;
        *(uint8_t *)&local_378[3] = 255;
        sub_1402d2e70(&local_340, local_378);
        v109 = *(ptr_u *)&g_1424f43b0;
        VCALL(v109, 176)(v109, 0, &local_340, 0, 0, 1, 0) /* likely */;
    }
    return v31;
}
