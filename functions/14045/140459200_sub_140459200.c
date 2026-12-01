/* sub_140459200 @ 0x140459200
 * 1937 bytes, 53 blocks, 398 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14045929a sub_140a9d030
 *   0x1404592a6 sub_140a8b510
 *   0x1404592bd (indirect)
 *   0x14045932f (indirect)
 *   0x140459342 (indirect)
 *   0x140459359 (indirect)
 *   0x140459390 (indirect)
 *   0x1404593d0 sub_140550340
 *   0x1404593dd atexit
 *   0x140459401 (indirect)
 *   0x140459448 sub_140550340
 *   0x140459455 atexit
 *   0x140459479 (indirect)
 *   0x1404594c0 sub_140550340
 *   0x1404594cd atexit
 *   0x1404594f1 (indirect)
 *   0x140459515 sub_140448380
 *   0x140459548 sub_140a8f0a0
 *   0x140459554 sub_140a8b930
 *   0x140459568 (indirect)
 *   0x1404595c8 (indirect)
 *   0x1404595db (indirect)
 *   0x1404595f2 (indirect)
 *   0x140459639 sub_140550340
 *   0x140459646 atexit
 *   0x14045966a (indirect)
 *   0x1404596e3 sub_140550340
 *   0x1404596f0 atexit
 *   0x14045974d sub_140550340
 *   0x14045975a atexit
 *   0x14045977e (indirect)
 *   0x1404597c5 sub_140550340
 *   0x1404597d2 atexit
 *   0x1404597f6 (indirect)
 *   0x140459856 sub_14044a880
 *   0x14045987b (indirect)
 *   0x1404598a0 sub_140a8f450
 *   0x1404598cc (indirect)
 *   0x1404598d9 sub_140a9cfd0
 *   0x14045993a sub_140550340
 *   0x140459947 atexit
 *   0x140459970 (indirect)
 * structure: 26 ifs, 0 switches, 11 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141b87240 g_141b87240 stored
 *   0x141b87330 g_141b87330 stored
 *   0x141b94440 g_141b94440 stored
 *   0x141b94490 g_141b94490 stored
 *   0x141b944e0 g_141b944e0 stored
 *   0x141b94530 g_141b94530 stored
 *   0x141b94580 g_141b94580 stored
 *   0x141b945d0 g_141b945d0 stored
 *   0x1422c3e50 g_1422c3e50 read 4
 *   0x1424f37f0 g_1424f37f0 write|arg 8
 *   0x1424f3800 g_1424f3800 write 16
 *   0x1424f3810 g_1424f3810 read|write 1,4
 *   0x1424f3818 g_1424f3818 read|write 8
 *   0x1424f3820 g_1424f3820 read|write 4
 *   0x1424f3898 g_1424f3898 write|arg 8
 *   0x1424f38a8 g_1424f38a8 write 16
 *   (36 more)
 * interface:
 *   signature: i32@rax sub_140459200(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140459200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140459200_0) == 164, "");

struct s_140459200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140459200_32) == 44, "");

// 0x140459200 sub_140459200 (1937 bytes)
// likely: the result (heuristic)
int32_t sub_140459200(struct s_140459200_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v7, v27, v44;
    int32_t v2, v9, v25, v28, v51;
    void *v3, *v6, *v10, *v14, *v15, *v16, *v17, *v19, *v21, *v23, *v26, *v29, *v30, *v32, *v34, *v35,
        *v37, *v38, *v39, *v41, *v46, *v48, *v52, *v54, *v56;
    int64_t v4;
    uint32_t v8, v11, v12, v13, v18, v20, v22, v24, v31, v33, v36, v40, v43, v45, v47, v49, v50, v53,
        v55;
    uint128_t v42;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = a2;
    if (*(uint32_u *)&g_1422c3e50 != 0) {
        v2 = a1->f0xa0_32;
        if (v2 >= 1) {
            v3 = (void *)(a1->f0x98_64 + 2472 + (v1 << 4));
            v4 = 0;
            while (*(int32_u *)v3 <= 0) {
                v4 = v4 + 1;
                if (v4 >= v2) {
                    v5 = 0;
                    goto L_b47;
                }
                v3 = v3 + 5248;
            }
            local_68 = u128(0xffffffffffffffff, 0xffffffffffffffff);
            sub_140a9d030(&g_142505eb0, 0, &local_68);
            sub_140a8b510(&g_142505eb0);
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 159)(v6, 1, 0) /* likely */;
            if ((int32_t)a1->f0xa0_32 >= 1) {
                v7 = 0;
                v8 = 0;
                v9 = 0;
                do {
                    v10 = (void *)(a1->f0x98_64 + v7);
                    v11 = *(uint32_u *)(v10 + 132);
                    v12 = *(uint32_u *)(v10 + 128);
                    v13 = *(uint32_u *)(v10 + 136) + v12;
                    v14 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v14, 93)(v14, v12, v11, v13, v13, *(uint32_u *)(v10 + 140) + v11, 0x3f800000) /* likely */;
                    v15 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v15, 144)(v15, v10) /* likely */;
                    v16 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v16, 119)(v16, v10 + 4640) /* likely */;
                    *(uint128_u *)local_88 = 0;
                    v17 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v17, 176)(v17, 1, local_88, 0, 0, 1, 0) /* likely */;
                    v18 = *(uint32_u *)&g_1424f4320;
                    if (((uint8_t)v18 & 1) == 0) {
                        *(uint32_u *)&g_1424f4320 = v18 | 1;
                        *(uint128_u *)&g_1424f4300 = 0;
                        *(uint32_u *)&g_1424f4310 = *(uint32_u *)&g_1424f4310 & 0xfffffffe;
                        *(ptr_u *)&g_1424f42f0 = (void *)&g_141b94580;
                        *(uint64_u *)&g_1424f4318 = 0;
                        sub_140550340(&g_1424f42f0);
                        atexit(sub_141a05670);
                    }
                    if ((*(uint8_t *)&g_1424f4310 & 1) == 0) {
                        for (;;) {
                        }
                    }
                    v19 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v19, 150)(v19, *(uint64_u *)&g_1424f4318) /* likely */;
                    v20 = *(uint32_u *)&g_1424f42e8;
                    if (((uint8_t)v20 & 1) == 0) {
                        *(uint32_u *)&g_1424f42e8 = v20 | 1;
                        *(uint128_u *)&g_1424f42c8 = 0;
                        *(uint32_u *)&g_1424f42d8 = *(uint32_u *)&g_1424f42d8 & 0xfffffffe;
                        *(ptr_u *)&g_1424f42b8 = (void *)&g_141b94530;
                        *(uint64_u *)&g_1424f42e0 = 0;
                        sub_140550340(&g_1424f42b8);
                        atexit(sub_141a05580);
                    }
                    if ((*(uint8_t *)&g_1424f42d8 & 1) == 0) {
                        for (;;) {
                        }
                    }
                    v21 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v21, 149)(v21, *(uint64_u *)&g_1424f42e0) /* likely */;
                    v22 = *(uint32_u *)&g_1424f38c8;
                    if (((uint8_t)v22 & 1) == 0) {
                        *(uint32_u *)&g_1424f38c8 = v22 | 1;
                        *(uint128_u *)&g_1424f38a8 = 0;
                        *(uint32_u *)&g_1424f38b8 = *(uint32_u *)&g_1424f38b8 & 0xfffffffe;
                        *(ptr_u *)&g_1424f3898 = (void *)&g_141b87330;
                        *(uint64_u *)&g_1424f38c0 = 0;
                        sub_140550340(&g_1424f3898);
                        atexit(sub_141a03cf0);
                    }
                    if ((*(uint8_t *)&g_1424f38b8 & 1) == 0) {
                        for (;;) {
                        }
                    }
                    v23 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v23, 151)(v23, *(uint64_u *)&g_1424f38c0) /* likely */;
                    v24 = v8 | (uint32_t)sub_140448380(v10 + ((v1 + 154) << 4), v10, v1, 0);
                    v25 = v9 + 1;
                    v7 = v7 + 5248;
                    v8 = v24;
                    v9 = v25;
                } while (v9 < (int32_t)a1->f0xa0_32);
                if (v24 != 0) {
                    sub_140a8f0a0(&g_142505eb0, &local_68);
                    sub_140a8b930(&g_142505eb0);
                    v26 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v26, 160)(v26, 1) /* likely */;
                    if ((int32_t)a1->f0xa0_32 >= 1) {
                        v27 = 0;
                        v28 = 0;
                        do {
                            v29 = (void *)(a1->f0x98_64 + v27);
                            v30 = v29 + 132;
                            v31 = *(uint32_u *)v30;
                            v32 = v29 + 128;
                            v33 = *(uint32_u *)v32;
                            v34 = v29 + 140;
                            v35 = v29 + 136;
                            v36 = *(uint32_u *)v35 + v33;
                            v37 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v37, 93)(v37, v33, v31, v36, v36, *(uint32_u *)v34 + v31, 0x3f800000) /* likely */;
                            v38 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v38, 144)(v38, v29) /* likely */;
                            v39 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v39, 119)(v39, v29 + 4640) /* likely */;
                            v40 = *(uint32_u *)&g_1424f4398;
                            if (((uint8_t)v40 & 1) == 0) {
                                *(uint32_u *)&g_1424f4398 = v40 | 1;
                                *(uint128_u *)&g_1424f4378 = 0;
                                *(uint32_u *)&g_1424f4388 = *(uint32_u *)&g_1424f4388 & 0xfffffffe;
                                *(ptr_u *)&g_1424f4368 = (void *)&g_141b945d0;
                                *(uint64_u *)&g_1424f4390 = 0;
                                sub_140550340(&g_1424f4368);
                                atexit(sub_141a055d0);
                            }
                            if ((*(uint8_t *)&g_1424f4388 & 1) == 0) {
                                for (;;) {
                                }
                            }
                            v41 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v41, 149)(v41, *(uint64_u *)&g_1424f4390) /* likely */;
                            *(uint64_u *)local_88 = 0;
                            *(uint64_u *)&local_88[8] = *(uint32_u *)(*(uint64_u *)(v29 + 16) + 40) & 0x8000;
                            v42 = *(uint128_u *)local_88;
                            if ((uint64_t)(v42 | v_shuffle8x16(v42, v42, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                                v43 = *(uint32_u *)&g_1424f3820;
                                if (((uint8_t)v43 & 1) == 0) {
                                    *(uint32_u *)&g_1424f3820 = v43 | 1;
                                    *(uint128_u *)&g_1424f3800 = 0;
                                    *(uint32_u *)&g_1424f3810 = *(uint32_u *)&g_1424f3810 & 0xfffffffe;
                                    *(ptr_u *)&g_1424f37f0 = (void *)&g_141b87240;
                                    *(uint64_u *)&g_1424f3818 = 0;
                                    sub_140550340(&g_1424f37f0);
                                    atexit(sub_141a03d40);
                                }
                                if ((*(uint8_t *)&g_1424f3810 & 1) == 0) {
                                    for (;;) {
                                    }
                                }
                                v44 = *(uint64_u *)&g_1424f3818;
                            } else {
                                v45 = *(uint32_u *)&g_1424f42b0;
                                if (((uint8_t)v45 & 1) == 0) {
                                    *(uint32_u *)&g_1424f42b0 = v45 | 1;
                                    *(uint128_u *)&g_1424f4290 = 0;
                                    *(uint32_u *)&g_1424f42a0 = *(uint32_u *)&g_1424f42a0 & 0xfffffffe;
                                    *(ptr_u *)&g_1424f4280 = (void *)&g_141b944e0;
                                    *(uint64_u *)&g_1424f42a8 = 0;
                                    sub_140550340(&g_1424f4280);
                                    atexit(sub_141a05530);
                                }
                                if ((*(uint8_t *)&g_1424f42a0 & 1) == 0) {
                                    for (;;) {
                                    }
                                }
                                v44 = *(uint64_u *)&g_1424f42a8;
                            }
                            v46 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v46, 151)(v46, v44) /* likely */;
                            v47 = *(uint32_u *)&g_1424f4278;
                            if (((uint8_t)v47 & 1) == 0) {
                                *(uint32_u *)&g_1424f4278 = v47 | 1;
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
                            v48 = *(ptr_u *)&g_1424f43b0;
                            VCALL(v48, 150)(v48, *(uint64_u *)&g_1424f4270) /* likely */;
                            v49 = *(uint32_u *)v30;
                            v50 = *(uint32_u *)v32;
                            local_78 = v50;
                            local_74 = v49;
                            local_70 = v50 + *(uint32_u *)v35;
                            local_6c = *(uint32_u *)v34 + v49;
                            sub_14044a880(__noarg, v29, v1, (void *)a1 + 208, &local_78, *(uint64_u *)&g_142506988 + 224);
                            v51 = v28 + 1;
                            v27 = v27 + 5248;
                            v28 = v51;
                        } while (v28 < (int32_t)a1->f0xa0_32);
                    }
                    v52 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v52, 161)(v52) /* likely */;
                    *(uint64_u *)local_88 = 0xffffffffffffffff;
                    *(uint64_u *)&local_88[8] = 0xffffffffffffffff;
                    sub_140a8f450(&g_142505eb0, 0, 0, local_88);
                    v5 = 0;
                    v53 = v24;
                    goto L_b48;
                }
            }
            v54 = *(ptr_u *)&g_1424f43b0;
            VCALL(v54, 161)(v54) /* likely */;
            sub_140a9cfd0(&g_142505eb0);
            v5 = 0;
            v53 = 1;
            goto L_b48;
        }
    }
    v5 = 0;
L_b47:
    local_68 = u128(0xffffffffffffffff, 0xffffffffffffffff);
    v53 = v5;
L_b48:
    v55 = *(uint32_u *)&g_1424f4240;
    if (((uint8_t)v55 & 1) == 0) {
        *(uint32_u *)&g_1424f4240 = v55 | 1;
        *(uint128_u *)&g_1424f4220 = 0;
        *(uint32_u *)&g_1424f4230 = *(uint32_u *)&g_1424f4230 & 0xfffffffe;
        *(ptr_u *)&g_1424f4210 = (void *)&g_141b94440;
        *(uint64_u *)&g_1424f4238 = v5;
        sub_140550340(&g_1424f4210);
        atexit(sub_141a056c0);
    }
    if ((*(uint8_t *)&g_1424f4230 & 1) != 0) {
        v56 = *(ptr_u *)&g_1424f43b0;
        VCALL(v56, 150)(v56, *(uint64_u *)&g_1424f4238) /* likely */;
        return v53;
    }
    for (;;) {
    }
}
