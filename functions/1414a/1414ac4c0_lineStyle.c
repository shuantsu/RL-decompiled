/* lineStyle @ 0x1414ac4c0
 * name: lineStyle (registration table, likely)
 * registered (likely) as "lineStyle" in the table at 0x142017830 (20 entries)
 * 1246 bytes, 63 blocks, 312 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ac4eb (indirect)
 *   0x1414ac568 sub_141532de0
 *   0x1414ac5d8 sub_141533e10
 *   0x1414ac62f sub_141532de0
 *   0x1414ac682 sub_1414e0020
 *   0x1414ac68e sub_141532a70
 *   0x1414ac6b4 sub_1414e0020
 *   0x1414ac6d1 sub_141533860
 *   0x1414ac713 strcmp (import)
 *   0x1414ac72c strcmp (import)
 *   0x1414ac74e sub_1414e0020
 *   0x1414ac76b sub_141533860
 *   0x1414ac784 sub_1413c5580
 *   0x1414ac795 sub_1413c5580
 *   0x1414ac814 sub_1414e0020
 *   0x1414ac831 sub_141533860
 *   0x1414ac84a sub_1413c5580
 *   0x1414ac858 sub_1413c5580
 *   0x1414ac8cf sub_1414e0020
 *   0x1414ac8db sub_141532de0
 *   0x1414ac908 sub_1413c5580
 *   0x1414ac92a (indirect)
 *   0x1414ac959 sub_1413e37e0
 *   0x1414ac98f sub_14152b6b0
 * structure: 30 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x1420216f4 "none"
 *   0x142021700 "vertical"
 *   0x142021710 "horizontal"
 *   0x14202171c "square"
 *   0x142021724 "miter"
 *   0x14202172c "bevel"
 * interface:
 *   signature: void lineStyle(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414ac4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414ac4c0_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414ac4c0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac4c0_0) == 64, "");

struct s_1414ac4c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414ac4c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac4c0_32) == 32, "");

struct s_1414ac4c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414ac4c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac4c0_33) == 232, "");

struct s_1414ac4c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac4c0_34) == 110, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414ac4c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ac4c0_35) == 28, "");

struct s_1413e37e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414ac4c0 lineStyle (1246 bytes)
// likely: that there is no result (heuristic)
void lineStyle(struct s_1414ac4c0_0 *a1)
{
    struct s_1414ac4c0_32 *v1;
    struct s_1414ac4c0_34 *v2;
    struct s_1414ac4c0_33 *v3, *v13, *v17;
    uint32_t v4, v8, v10, v11, v12, v14, v16, v18, v31, v32, v41, v42, v52;
    struct s_141532de0_0 *v5;
    uint128_t v6, v20, v51;
    uint8_t v7, v36, v38, v46, v48;
    float v9;
    struct s_141533e10_0 *v15;
    struct s_141532de0_0 *v19;
    struct s_141532a70_0 *v21;
    uint64_t v22, v27, v28, v34, v35, v37, v44, v45, v47;
    int32_t v23;
    struct s_141533860_0 *v24;
    struct s_1414ac4c0_35 *v25, *v30;
    void *v26, *v33, *v43, *v53;
    struct s_141533860_0 *v29;
    bool v39, v49;
    struct s_141533860_0 *v40;
    struct s_141532de0_0 *v50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414ac4c0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 2) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414ac4c0_34 *)v1->f0x18_64;
        }
    } else {
        v2 = *(ptr_u *)(a1->f0x30_64 + 224);
    }
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)a1->f0x38_32 >= 1) {
        v3 = (struct s_1414ac4c0_33 *)a1->f0x30_64;
        v4 = a1->f0x3c_32;
        if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
            v5 = NULL;
        } else {
            v5 = (struct s_141532de0_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
        }
        sub_141532de0(v5, v3, /*out xmm0*/ &v6);
        v7 = 0;
        if ((int32_t)a1->f0x38_32 < 2) {
            v8 = 0xff000000;
            v9 = 3.0f;
            v10 = 0;
            v11 = 0;
            v12 = 0;
        } else {
            v13 = (struct s_1414ac4c0_33 *)a1->f0x30_64;
            v14 = a1->f0x3c_32 - 1;
            if (v14 > (v13->f0x30_32 << 5) - 32 + (uint32_t)((v13->f0x8_64 - v13->f0x10_64) >> 5)) {
                v15 = NULL;
            } else {
                v15 = (struct s_141533e10_0 *)(((uint64_t)(v14 & 0x1f) << 5) + *(uint64_u *)(v13->f0x28_64 + ((uint64_t)v14 >> 5 << 3)));
            }
            v16 = (uint32_t)sub_141533e10(v15, v13) | 0xff000000;
            if ((int32_t)a1->f0x38_32 < 3) {
                v8 = v16;
                v9 = 3.0f;
                v10 = 0;
                v11 = 0;
                v12 = 0;
            } else {
                v17 = (struct s_1414ac4c0_33 *)a1->f0x30_64;
                v18 = a1->f0x3c_32 - 2;
                if (v18 > (v17->f0x30_32 << 5) - 32 + (uint32_t)((v17->f0x8_64 - v17->f0x10_64) >> 5)) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_141532de0_0 *)(((uint64_t)(v18 & 0x1f) << 5) + *(uint64_u *)(v17->f0x28_64 + ((uint64_t)v18 >> 5 << 3)));
                }
                sub_141532de0(v19, v17, /*out xmm0*/ &v20);
                v8 = ((uint32_t)f32_to_i64_trunc(f32_max_x86(0.0f, f32_min_x86((float)as_f64((uint64_t)v20) * 255.0f / 100.0f, 255.0f))) << 24) | (v16 & 0xffffff);
                if ((int32_t)a1->f0x38_32 < 4) {
                    v9 = 3.0f;
                    v10 = 0;
                    v11 = 0;
                    v12 = 0;
                } else {
                    v21 = (struct s_141532a70_0 *)sub_1414e0020(a1, 3);
                    v22 = sub_141532a70(v21, a1->f0x30_64);
                    v23 = a1->f0x38_32;
                    shadow_0 = v22;
                    if (v23 < 5) {
                        v7 = v22;
                        v9 = 3.0f;
                        v10 = 0;
                        v11 = 0;
                        v12 = 0;
                    } else {
                        v24 = (struct s_141533860_0 *)sub_1414e0020(a1, 4);
                        sub_141533860(v24, &shadow_1, a1->f0x30_64, 0xffffffff, 0);
                        v25 = (struct s_1414ac4c0_35 *)shadow_1;
                        v26 = (void *)v25->f0x0_64;
                        v27 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v26 + v27) == *(uint8_t *)("none" + v27)) goto continue_1414ac701;
                            v28 = strcmp(v26, "vertical") /* likely */;
                            if ((uint32_t)v28 != 0) {
                                v12 = (uint32_t)strcmp(v26, "horizontal") /* likely */ == 0 ? (uint32_t)2 : 0;
                                break;
                            }
                            v12 = v28 + 4;
                            break;
                        continue_1414ac701:
                            if (v27 == 4) {
                                v12 = v27 + 2;
                                break;
                            }
                            v27 = v27 + 1;
                        }
                        if ((int32_t)a1->f0x38_32 < 6) {
                            v9 = 3.0f;
                            v10 = 0;
                            v11 = 0;
                        } else {
                            v29 = (struct s_141533860_0 *)sub_1414e0020(a1, 5);
                            sub_141533860(v29, &shadow_1, a1->f0x30_64, 0xffffffff, 0);
                            v30 = (struct s_1414ac4c0_35 *)shadow_1;
                            v30->f0x18_32 = v30->f0x18_32 + 1;
                            v31 = v25->f0x18_32;
                            v25->f0x18_32 = v31 - 1;
                            if (v31 == 1) {
                                sub_1413c5580(v25);
                            }
                            v32 = v30->f0x18_32;
                            v30->f0x18_32 = v32 - 1;
                            if (v32 == 1) {
                                sub_1413c5580(v30);
                            }
                            v33 = (void *)v30->f0x0_64;
                            v34 = 0;
                            for (;;) {
                                if (*(uint8_t *)(v33 + v34) == *(uint8_t *)("none" + v34)) goto continue_1414ac7c2;
                                v35 = 0;
                                for (;;) {
                                    v36 = *(uint8_t *)(v33 + v35);
                                    v37 = v35 + (uint64_t)"square";
                                    v38 = *(uint8_t *)v37;
                                    if (v36 != v38) {
                                        v39 = v36 == v38;
                                        break;
                                    }
                                    if (v35 == 6) {
                                        v39 = v36 == *(uint8_t *)v37;
                                        break;
                                    }
                                    v35 = v35 + 1;
                                }
                                v11 = v39 ? (uint32_t)640 : 0;
                                break;
                            continue_1414ac7c2:
                                if (v34 == 4) {
                                    v11 = 320;
                                    break;
                                }
                                v34 = v34 + 1;
                            }
                            if ((int32_t)a1->f0x38_32 < 7) {
                                v25 = v30;
                                v9 = 3.0f;
                                v10 = 0;
                            } else {
                                v40 = (struct s_141533860_0 *)sub_1414e0020(a1, 6);
                                sub_141533860(v40, &shadow_1, a1->f0x30_64, 0xffffffff, 0);
                                v25 = (struct s_1414ac4c0_35 *)shadow_1;
                                v25->f0x18_32 = v25->f0x18_32 + 1;
                                v41 = v30->f0x18_32;
                                v30->f0x18_32 = v41 - 1;
                                if (v41 == 1) {
                                    sub_1413c5580(v30);
                                }
                                v42 = v25->f0x18_32;
                                v25->f0x18_32 = v42 - 1;
                                if (v42 == 1) {
                                    sub_1413c5580(v25);
                                }
                                v43 = (void *)v25->f0x0_64;
                                v44 = 0;
                                for (;;) {
                                    if (*(uint8_t *)(v43 + v44) == *(uint8_t *)("miter" + v44)) goto continue_1414ac882;
                                    v45 = 0;
                                    for (;;) {
                                        v46 = *(uint8_t *)(v43 + v45);
                                        v47 = v45 + (uint64_t)"bevel";
                                        v48 = *(uint8_t *)v47;
                                        if (v46 != v48) {
                                            v49 = v46 == v48;
                                            break;
                                        }
                                        if (v45 == 5) {
                                            v49 = v46 == *(uint8_t *)v47;
                                            break;
                                        }
                                        v45 = v45 + 1;
                                    }
                                    v10 = v49 ? (uint32_t)16 : 0;
                                    break;
                                continue_1414ac882:
                                    if (v44 == 5) {
                                        v10 = v44 + 27;
                                        break;
                                    }
                                    v44 = v44 + 1;
                                }
                                if ((int32_t)a1->f0x38_32 < 8) {
                                    v9 = 3.0f;
                                } else {
                                    v50 = (struct s_141532de0_0 *)sub_1414e0020(a1, 7);
                                    sub_141532de0(v50, a1->f0x30_64, /*out xmm0*/ &v51);
                                    v9 = f32_min_x86(255.0f, f32_max_x86(1.0f, (float)as_f64((uint64_t)v51)));
                                }
                            }
                        }
                        v52 = v25->f0x18_32;
                        v25->f0x18_32 = v52 - 1;
                        if (v52 == 1) {
                            sub_1413c5580(v25);
                        }
                        v7 = shadow_0;
                    }
                }
            }
        }
        v53 = *(ptr_u *)((void *)v2 + ((uint64_t)v2->f0x6d_8 << 2) + 32);
        sub_1413e37e0(VCALL(v53, 84)(v53) /* likely */, (float)as_f64((uint64_t)v6) * 20.0f, v8, v7, v12, v11, v10, v9);
        return;
    }
    sub_14152b6b0((void *)v2 + ((uint64_t)v2->f0x6d_8 << 2));
    return;
}
