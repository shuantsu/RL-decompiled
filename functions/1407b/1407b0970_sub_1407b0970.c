/* sub_1407b0970 @ 0x1407b0970
 * 1880 bytes, 82 blocks, 434 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b09e7 atexit
 *   0x1407b0a26 sub_140324820
 *   0x1407b0a66 sub_140324820
 *   0x1407b0aa9 sub_140324c10
 *   0x1407b0acd sub_1407a6c70
 *   0x1407b0b05 atexit
 *   0x1407b0b38 sub_140324c10
 *   0x1407b0b55 sub_1407b59e0
 *   0x1407b0b60 sub_1407d2e60
 *   0x1407b0bb6 sub_140521460
 *   0x1407b0bf8 atexit
 *   0x1407b0c31 sub_140324c10
 *   0x1407b0c55 sub_14078dd00
 *   0x1407b0c7a (indirect)
 *   0x1407b0c91 (indirect)
 *   0x1407b0cc0 sub_1407ec4e0
 *   0x1407b0ce3 sub_1407c5280
 *   0x1407b0d28 atexit
 *   0x1407b0d59 sub_140324c10
 *   0x1407b0d86 sub_14038bc00
 *   0x1407b0dfe sub_14080a340
 *   0x1407b0e9f sub_1407d1620
 *   0x1407b0ed2 sub_1407a6c70
 *   0x1407b0f2f (indirect)
 *   0x1407b0f44 sub_1407c5280
 *   0x1407b0f66 (indirect)
 *   0x1407b0f77 sub_1407d2e60
 *   0x1407b104f memmove (import)
 * structure: 45 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fe2e8 g_1424fe2e8 read|write|arg 8
 *   0x1424fe2f0 g_1424fe2f0 read|write 4,8
 *   0x1424fe2f4 g_1424fe2f4 read|write 4
 *   0x1424fe2f8 g_1424fe2f8 read|write 4
 *   0x1424fe300 g_1424fe300 read|write|arg 8
 *   0x1424fe308 g_1424fe308 read|write 4,8
 *   0x1424fe30c g_1424fe30c read|write 4
 *   0x1424fe310 g_1424fe310 read|write|arg 8
 *   0x1424fe318 g_1424fe318 read|write 4,8
 *   0x1424fe31c g_1424fe31c read|write 4
 *   0x1424fe820 g_1424fe820 read|write|arg 8
 *   0x1424fe828 g_1424fe828 write 4,8
 *   0x1424fe82c g_1424fe82c read|write 4
 *   0x1424fe830 g_1424fe830 read|write 4
 * interface:
 *   signature: i32@rax sub_1407b0970(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407b0970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b0970_0) == 248, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b0970_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b0970_32) == 166, "");

struct s_1407b0970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407d1620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b0970_33) == 32, "");

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b0970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b0970_34) == 704, "");

struct s_1407b0970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b0970_35) == 1372, "");

struct s_1407a6c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1407b0970_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b0970_36) == 32, "");

struct s_1407b0970_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b0970_37) == 44, "");

// 0x1407b0970 sub_1407b0970 (1880 bytes)
// likely: the result (heuristic)
int32_t sub_1407b0970(struct s_1407b0970_0 *a1, uint16_t a2)
{
    void *v1, *v9, *v15, *v28, *v60;
    uint32_t v2, v5, v17, v18, v25, v31, v34, v57, v59;
    int32_t v3, v4, v19, v21, v24, v26, v35, v44, v45, v48, v49, v51, v52, v54, v55, v58, v61, v63;
    uint64_t v6, v7, v8, v10, v11, v12, v13, v14, v16, v20, v22, v23, v27, v36, v38, v43, v47, v50, v62;
    uint16_t v29;
    struct s_1407b0970_32 *v30;
    struct s_1407b0970_33 *v32;
    struct s_1407d1620_0 *v33;
    struct s_1407b0970_34 *v37;
    uint128_t v39;
    float v40, v41, v42;
    struct s_1407b0970_36 *v46;
    struct s_1407b0970_37 *v53;
    int64_t v56;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint128_t local_c0;
    uint64_t local_b0;
    uint32_t local_a8;
    uint8_t local_a4[28];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)((uint64_t)a2 * 176 + a1->f0xf0_64);
    v2 = *(uint32_u *)&g_1424fe2f8;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424fe2f8 = v2 | 1;
        *(uint64_u *)&g_1424fe2e8 = 0;
        *(uint64_u *)&g_1424fe2f0 = 0;
        atexit(sub_141a10f30);
    }
    v3 = *(uint32_u *)&g_1424fe2f4;
    v4 = *(uint32_u *)&g_1424fe2f0;
    if (v3 < 0) {
        if (v4 < 1) {
            v5 = v3;
        } else {
            v6 = 0;
            v7 = v4;
            do {
                v8 = v6 + *(uint64_u *)&g_1424fe2e8;
                *(uint64_u *)(v8 + 32) = 0;
                v9 = (void *)(v8 + 24);
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_140324820(v10) /* likely */;
                    *(uint64_u *)v9 = 0;
                }
                v6 = v6 + 136;
                v7 = v7 - 1;
            } while (v7 != 0);
            v5 = *(uint32_u *)&g_1424fe2f4;
        }
        *(uint32_u *)&g_1424fe2f0 = 0;
        if (v5 != 0) {
            *(uint32_u *)&g_1424fe2f4 = 0;
            v11 = *(uint64_u *)&g_1424fe2e8;
            if (v11 != 0) {
                *(uint64_u *)&g_1424fe2e8 = sub_140324c10(v11, 0, 8) /* likely */;
            }
        }
    } else {
        if (v4 >= 1) {
            v12 = 0;
            v13 = v4;
            do {
                v14 = v12 + *(uint64_u *)&g_1424fe2e8;
                *(uint64_u *)(v14 + 32) = 0;
                v15 = (void *)(v14 + 24);
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                    *(uint64_u *)v15 = 0;
                }
                v12 = v12 + 136;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        *(uint32_u *)&g_1424fe2f0 = 0;
    }
    sub_1407a6c70(__noarg, v1, &g_1424fe2e8, 0, 1);
    v17 = *(uint32_u *)&g_1424fe2f0 - 1;
    shadow_1 = v17;
    v18 = *(uint32_u *)&g_1424fe2f8;
    if (((uint8_t)v18 & 2) == 0) {
        *(uint32_u *)&g_1424fe2f8 = v18 | 2;
        *(uint64_u *)&g_1424fe300 = 0;
        *(uint64_u *)&g_1424fe308 = 0;
        atexit(sub_141a10800);
    }
    v19 = *(uint32_u *)&g_1424fe30c;
    *(uint32_u *)&g_1424fe308 = 0;
    if (v19 <= -1 && v19 != 0) {
        *(uint32_u *)&g_1424fe30c = 0;
        v20 = *(uint64_u *)&g_1424fe300;
        if (v20 != 0) {
            *(uint64_u *)&g_1424fe300 = sub_140324c10(v20, 0, 8) /* likely */;
        }
    }
    sub_1407b59e0(a1, a2, &g_1424fe300, 0);
    if ((int32_t)sub_1407d2e60(v1) >= 1) {
        shadow_0 = 0;
        v21 = 0;
        v22 = 0;
        v23 = v17;
        for (;;) {
            v24 = *(uint32_u *)(v1 + 40);
            if (v21 >= v24) {
                v25 = *(uint32_u *)&g_1424fe830;
                if (((uint8_t)v25 & 1) == 0) {
                    *(uint32_u *)&g_1424fe830 = v25 | 1;
                    *(uint64_u *)&g_1424fe820 = 0;
                    *(uint64_u *)&g_1424fe828 = 0;
                    atexit(sub_141a103e0);
                }
                v26 = *(uint32_u *)&g_1424fe82c;
                *(uint32_u *)&g_1424fe828 = 0;
                if (v26 <= -1 && v26 != 0) {
                    *(uint32_u *)&g_1424fe82c = 0;
                    v27 = *(uint64_u *)&g_1424fe820;
                    if (v27 != 0) {
                        *(uint64_u *)&g_1424fe820 = sub_140324c10(v27, 0, 8) /* likely */;
                    }
                }
                sub_14078dd00(*(uint64_u *)v1 + 288, *(uint16_u *)(v1 + 8), &g_1424fe820, 0);
                v28 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(v21 - v24) << 3));
                v23 = shadow_1;
            } else {
                v29 = *(uint16_u *)(v22 + *(uint64_u *)(v1 + 32));
                if (v29 == 0xffff || v29 == 0xfffe) goto continue_b64;
                v28 = (void *)sub_140521460(*(uint64_u *)v1, v29);
            }
            if (v28 == NULL) goto continue_b64;
            if ((uint32_t)VCALL(v28, 20)(v28) /* likely */ == 0) goto continue_b64;
            v30 = (struct s_1407b0970_32 *)VCALL(v28, 4)(v28, v1) /* likely */;
            if (v30 == NULL) goto continue_b64;
            v31 = *(uint32_u *)&g_1424fe2f0;
            if ((int32_t)v23 < (int32_t)(v31 - 1)) {
                sub_1407ec4e0(&g_1424fe2e8, (uint32_t)(v23 + 1), ~(uint32_t)v23 + v31);
            }
            if (v30->f0xa4_16 != 0) {
                v32 = (struct s_1407b0970_33 *)sub_1407c5280(v30->f0x0_64 + 432, v30->f0x8_16);
                if (v32 != NULL) {
                    v33 = (struct s_1407d1620_0 *)v32->f0x18_64;
                    if (v33 != NULL) {
                        v34 = *(uint32_u *)&g_1424fe2f8;
                        if (((uint8_t)v34 & 4) == 0) {
                            *(uint32_u *)&g_1424fe2f8 = v34 | 4;
                            *(uint64_u *)&g_1424fe310 = 0;
                            *(uint64_u *)&g_1424fe318 = 0;
                            atexit(sub_141a11050);
                        }
                        v35 = *(uint32_u *)&g_1424fe31c;
                        *(uint32_u *)&g_1424fe318 = 0;
                        if (v35 <= -1 && v35 != 0) {
                            *(uint32_u *)&g_1424fe31c = 0;
                            v36 = *(uint64_u *)&g_1424fe310;
                            if (v36 != 0) {
                                *(uint64_u *)&g_1424fe310 = sub_140324c10(v36, 0, 8) /* likely */;
                            }
                        }
                        v37 = *(ptr_u *)v1;
                        if (v37 == NULL || v37->f0x2bc_32 == 0) {
                            local_c0 = *(uint128_u *)(v1 + 88);
                            local_b0 = *(uint64_u *)(v1 + 104);
                            local_a8 = *(uint32_u *)(v1 + 112);
                            v38 = (uint64_t)&local_c0;
                        } else {
                            v38 = sub_14038bc00(v1 + 88, local_a4, (void *)v37 + 800);
                        }
                        v39 = *(uint128_u *)v38;
                        *(uint128_u *)local_e0 = v39;
                        *(uint64_u *)local_d0 = *(uint64_u *)(v38 + 16);
                        local_c8 = *(uint32_u *)(v38 + 24);
                        v40 = (*(float_u *)local_d0 - as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 5, 5))) * 0.5f;
                        v41 = (*(float_u *)&local_d0[4] - as_f32((uint32_t)v_shuffle32x4(v39, v39, 2, 2, 6, 6))) * 0.5f;
                        v42 = *(float_u *)(sub_14080a340() + 1368);
                        local_f8 = as_u32((as_f32((uint32_t)v_shuffle32x4(v39, v39, 3, 3, 7, 7)) - as_f32((uint32_t)v39)) * 0.5f + v42);
                        local_f4 = as_u32(v42 + v40);
                        local_f0 = as_u32(v41 + v42);
                        local_ec = as_u32((*(float_u *)&local_e0[12] + *(float_u *)local_e0) * 0.5f);
                        local_e8 = as_u32((*(float_u *)local_d0 + *(float_u *)&local_e0[4]) * 0.5f);
                        local_e4 = as_u32((*(float_u *)&local_d0[4] + *(float_u *)&local_e0[8]) * 0.5f);
                        sub_1407d1620(v33, &local_ec, &local_f8, &g_1424fe310, 1, 0, 0, 0, 0);
                        if (*(int32_u *)&g_1424fe318 >= 1) {
                            v43 = 0;
                            v44 = 0;
                            do {
                                sub_1407a6c70(a1, *(uint64_u *)(v43 + *(uint64_u *)&g_1424fe310), &g_1424fe2e8, local_e0, 1);
                                v45 = v44 + 1;
                                v43 = v43 + 8;
                                v44 = v45;
                            } while (v44 < *(int32_u *)&g_1424fe318);
                        }
                        v22 = shadow_0;
                    }
                    v23 = shadow_1;
                }
                VCALL(a1, 82)(a1, &g_1424fe2e8, 0, 1, 1, (void *)a1 + 592, 0, 0xbf800000, 0xbf800000) /* likely */;
            }
            v46 = (struct s_1407b0970_36 *)sub_1407c5280(v30->f0x0_64 + 432, v30->f0x8_16);
            if (v46 == NULL) goto continue_b64;
            v47 = v46->f0x18_64;
            if (v47 != 0) {
                VCALL(v28, 2)(v28, v30, v47, 1) /* likely */;
            }
        continue_b64:
            v48 = v21 + 1;
            v22 = v22 + 2;
            shadow_0 = v22;
            if (v48 < (int32_t)sub_1407d2e60(v1)) {
                v21 = v48;
            } else {
                break;
            }
        }
    }
    shadow_1 = 0;
    v49 = *(uint32_u *)&g_1424fe308;
    if (v49 < 1) {
        return 1;
    }
    shadow_0 = 0;
    v50 = 0;
    v51 = 0;
    v52 = v49;
    do {
        v53 = *(ptr_u *)(v50 + *(uint64_u *)&g_1424fe300);
        if (v53 == NULL) goto continue_b80;
        v54 = v53->f0x28_32;
        if (v54 == 0) goto continue_b80;
        v55 = 0;
        v56 = 0;
        v57 = *(uint16_u *)v53->f0x20_64 != 0xffff;
        v58 = 0;
        do {
            v59 = v55 + 1;
            v56 = v56 + 1;
            if (v56 < v54) {
                v60 = (void *)(v53->f0x20_64 + (v56 << 1));
                while (v57 == (*(uint16_u *)v60 != 0xffff)) {
                    v59 = v59 + 1;
                    v56 = v56 + 1;
                    if (v56 >= v54) break;
                    v60 = v60 + 2;
                }
            }
            v61 = v59 - v55;
            if (v57 == 0) goto continue_b78;
            if (v58 != v55) {
                v62 = v53->f0x20_64;
                memmove(v62 + ((int64_t)v58 << 1), v62 + ((int64_t)v55 << 1), (int64_t)v61 << 1) /* likely */;
            }
            v58 = v58 + v61;
        continue_b78:
            v55 = v59;
            v57 = v57 ^ 1;
        } while (v56 < v54);
        v53->f0x28_32 = v58;
        v51 = shadow_1;
        v50 = shadow_0;
        v52 = *(uint32_u *)&g_1424fe308;
    continue_b80:
        v63 = v51 + 1;
        shadow_1 = v63;
        v50 = v50 + 8;
        shadow_0 = v50;
        v51 = v63;
    } while (v51 < v52);
    return 1;
}
