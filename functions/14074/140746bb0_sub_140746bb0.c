/* sub_140746bb0 @ 0x140746bb0
 * 1269 bytes, 71 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140746c06 sub_14074ba10
 *   0x140746cbf sub_140747da0
 *   0x140746ccc sub_140747da0
 *   0x140746ce6 sub_140747da0
 *   0x140746d0c sub_140747da0
 *   0x140746d25 sub_140747da0
 *   0x140746d2f sub_140747da0
 *   0x140746de0 sub_140747da0
 *   0x140746ded sub_140747da0
 *   0x140746e08 sub_140747da0
 *   0x140746e30 sub_140747da0
 *   0x140746e4b sub_140747da0
 *   0x140746e55 sub_140747da0
 *   0x140746ffe sub_14074c570
 *   0x140747039 sub_140748e80
 *   0x14074709f sub_14074c540
 * structure: 35 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c8ee40 g_141c8ee40 read|addr|indexed 4
 *   0x141c8ee80 g_141c8ee80 read|addr|indexed 4
 *   0x1422db300 g_1422db300 read|addr|indexed 4
 * interface:
 *   signature: void sub_140746bb0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140746bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[4];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[8812];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
    uint32_t f0x24fc_32;
    uint32_t f0x2500_32;
    uint8_t _pad_0x2504[24];
    uint8_t f0x251c_8;
    uint8_t _pad_0x251d[27];
    uint64_t f0x2538_64; /* pointer */
    uint8_t _pad_0x2540[40];
    uint64_t f0x2568_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746bb0_0) == 9584, "");

struct s_140748e80_1; /* likely: accessed elsewhere (types.h) */

// 0x140746bb0 sub_140746bb0 (1269 bytes)
// likely: that there is no result (heuristic)
void sub_140746bb0(struct s_140746bb0_0 *a1)
{
    uint32_t v1, v15, v17, v20, v30, v32, v35, v39, v42, v47;
    int32_t v2, v3, v5, v8, v14, v16, v18, v19, v21, v22, v25, v29, v31, v33, v34, v36, v37, v38, v40,
        v41, v46, v49, v53, v56, v57;
    void *v4, *v6, *v7, *v9, *v11, *v12, *v13, *v24, *v26, *v43, *v48, *v54;
    uint64_t v10, v23, v27, v28, v44, v45;
    bool v50;
    int64_t v51, v52;
    struct s_140748e80_1 *v55;
    uint64_t local_58;

    if ((int32_t)a1->f0x284_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        if (a1->f0x24fc_32 != 0 && a1->f0x2500_32 == 0) {
            sub_14074ba10(a1);
        }
        v3 = a1->f0x27c_32;
        v4 = (void *)a1->f0x2538_64;
        if (v3 < 1) {
            v5 = v3;
            v6 = (void *)a1 + 9536;
        } else {
            v6 = (void *)a1 + 9536;
            local_58 = (uint64_t)v6;
            v7 = v6;
            v8 = 0;
            v9 = v6;
            do {
                v10 = a1->f0x24f8_32;
                v11 = (void *)a1 + ((int64_t)*(int32_u *)(v7 - 8884) << 2);
                v12 = *(ptr_u *)((void *)a1 + ((int64_t)*(int32_u *)(v11 + 496) << 3) + 424);
                v13 = *(ptr_u *)((void *)a1 + ((int64_t)*(int32_u *)(v11 + 580) << 3) + 712);
                v14 = *(uint32_u *)(v13 + (v10 >> 24 << 2) + 1028);
                if (v14 > -1) {
                    v15 = (uint32_t)(v14 >> 8) & 0x1f;
                    if (((uint32_t)v14 >> 15) & 1) {
                        sub_140747da0(a1, v15);
                        v16 = v14 >> 16;
                    } else {
                        v17 = (uint32_t)v14 & 0xf;
                        v18 = v17 + v15;
                        if (v18 > (int32_t)(a1->f0x24f4_32 + 16)) {
                            sub_140747da0(a1, v15);
                            v16 = (uint32_t)sub_140747da0(a1, v17);
                        } else {
                            v16 = (uint32_t)sub_140747da0(a1, (uint32_t)v18) & (shl32(1, (uint8_t)v17) - 1);
                        }
                        v7 = v9;
                    }
                    v19 = (uint8_t)v14;
                } else {
                    v20 = 23;
                    v21 = v14;
                    for (;;) {
                        v22 = *(uint32_u *)(v13 + ((577 - (uint64_t)((uint32_t)(v10 >> ((uint8_t)v20 & 0x3f)) & 1) - v21) << 2));
                        if (v22 < 0) {
                            v20 = v20 - 1;
                            v21 = v22;
                        } else {
                            break;
                        }
                    }
                    sub_140747da0(a1, 32 - v20);
                    v16 = (uint32_t)sub_140747da0(a1, (uint32_t)v22 & 0xf);
                    v19 = v22;
                }
                v23 = (int64_t)v19 << 2;
                if (v16 < *(int32_u *)(g_141c8ee40 + v23)) {
                    v16 = v16 + *(uint32_u *)(g_141c8ee80 + v23);
                }
                v24 = v11 + 9508;
                *(uint32_u *)v24 = *(uint32_u *)v24 + v16;
                *(uint16_u *)v4 = *(uint16_u *)v12 * *(uint16_u *)v24;
                v25 = *(uint32_u *)v7;
                v26 = *(ptr_u *)((void *)a1 + ((int64_t)*(int32_u *)(v11 + 596) << 3) + 712);
                v27 = 1;
                for (;;) {
                    v28 = a1->f0x24f8_32;
                    v29 = *(uint32_u *)(v26 + (v28 >> 24 << 2) + 1028);
                    if (v29 > -1) {
                        v30 = (uint32_t)(v29 >> 8) & 0x1f;
                        if (((uint32_t)v29 >> 15) & 1) {
                            sub_140747da0(a1, v30);
                            v31 = v29 >> 16;
                        } else {
                            v32 = (uint32_t)v29 & 0xf;
                            v33 = v32 + v30;
                            if (v33 > (int32_t)(a1->f0x24f4_32 + 16)) {
                                sub_140747da0(a1, v30);
                                v31 = (uint32_t)sub_140747da0(a1, v32);
                            } else {
                                v31 = (uint32_t)sub_140747da0(a1, (uint32_t)v33) & (shl32(1, (uint8_t)v32) - 1);
                            }
                        }
                        v34 = (uint8_t)v29;
                    } else {
                        v35 = 23;
                        v36 = v29;
                        for (;;) {
                            v37 = *(uint32_u *)(v26 + ((577 - (uint64_t)((uint32_t)(v28 >> ((uint8_t)v35 & 0x3f)) & 1) - v36) << 2));
                            if (v37 < 0) {
                                v35 = v35 - 1;
                                v36 = v37;
                            } else {
                                break;
                            }
                        }
                        sub_140747da0(a1, 32 - v35);
                        v31 = (uint32_t)sub_140747da0(a1, (uint32_t)v37 & 0xf);
                        v34 = v37;
                    }
                    v38 = v34 >> 4;
                    v39 = (uint32_t)v34 & 0xf;
                    if (v39 != 0) {
                        if (v38 != 0) {
                            v40 = v27 + (uint32_t)v38;
                            if (v40 > 63) {
                                sub_14074c540(a1, 0xffffff1a);
                                __trap("bp");
                            }
                            if ((int32_t)v27 >= v25) {
                                v27 = (uint32_t)v40;
                            } else {
                                v41 = v25 - (uint32_t)v27;
                                if (v38 < v41) {
                                    v42 = v38;
                                } else {
                                    if ((uint32_t)v25 == (uint32_t)v27) {
                                        v27 = (uint32_t)v40;
                                        goto L_b40;
                                    }
                                    v42 = v41;
                                }
                                v43 = (void *)g_1422db300 + ((int64_t)(int32_t)v27 << 2);
                                do {
                                    *(uint16_u *)(v4 + ((int64_t)*(int32_u *)v43 << 1)) = 0;
                                    v43 = v43 + 4;
                                    v42 = v42 - 1;
                                } while (v42 != 0);
                                v27 = (uint32_t)v40;
                            }
                        }
                    L_b40:
                        v44 = (uint64_t)v39 << 2;
                        if (v31 < *(int32_u *)(g_141c8ee40 + v44)) {
                            v31 = v31 + *(uint32_u *)(g_141c8ee80 + v44);
                        }
                        v45 = (int32_t)v27;
                        *(uint16_u *)(v4 + ((int64_t)*(int32_u *)(g_1422db300 + (v45 << 2)) << 1)) = *(uint16_u *)(v12 + (v45 << 1)) * (uint16_t)v31;
                        goto continue_b52;
                    }
                    if (v38 != 15) break;
                    if ((int32_t)(v27 + 16) > 64) {
                        sub_14074c540(a1, 0xffffff1a);
                        __trap("bp");
                    }
                    if ((int32_t)v27 >= v25) {
                        v27 = (uint32_t)v27 + 15;
                        goto continue_b52;
                    }
                    v46 = v25 - (uint32_t)v27;
                    if (v46 < 17) {
                        if ((uint32_t)v25 == (uint32_t)v27) {
                            v27 = (uint32_t)v27 + 15;
                            goto continue_b52;
                        }
                        v47 = v46;
                    } else {
                        v47 = 16;
                    }
                    v48 = (void *)g_1422db300 + ((int64_t)(int32_t)v27 << 2);
                    do {
                        *(uint16_u *)(v4 + ((int64_t)*(int32_u *)v48 << 1)) = 0;
                        v48 = v48 + 4;
                        v47 = v47 - 1;
                    } while (v47 != 0);
                    v27 = (uint32_t)v27 + 15;
                continue_b52:
                    v49 = (uint32_t)v27 + 1;
                    if (v49 >= 64) {
                        v27 = (uint32_t)v49;
                        break;
                    }
                    v27 = (uint32_t)v49;
                }
                v50 = (int32_t)v27 >= v25;
                if (v50) goto continue_140746fa5;
                if (v50) goto continue_140746fa5;
                v51 = (int32_t)v27;
                do {
                    v52 = v51 + 1;
                    *(uint16_u *)(v4 + ((int64_t)*(int32_u *)(g_1422db300 + (v51 << 2)) << 1)) = 0;
                    v51 = v52;
                } while (v51 < v25);
            continue_140746fa5:
                v8 = v8 + 1;
                *(uint32_u *)v9 = v27;
                v7 = v9 + 4;
                v53 = a1->f0x27c_32;
                v4 = v4 + 128;
                v9 = v7;
            } while (v8 < v53);
            v1 = v2;
            v5 = v53;
        }
        if (a1->f0x251c_8 == 0) {
            v54 = (void *)a1->f0x2538_64;
            v55 = (struct s_140748e80_1 *)((int32_t)((v5 * v1) << 6) + a1->f0x2568_64);
            if (v5 >= 1) {
                v56 = 0;
                do {
                    sub_140748e80(v54, v55, *(uint32_u *)v6);
                    v57 = v56 + 1;
                    v6 = v6 + 4;
                    v55 = (void *)v55 + 64;
                    v54 = v54 + 128;
                    v56 = v57;
                } while (v56 < (int32_t)a1->f0x27c_32);
            }
        } else {
            sub_14074c570(a1, v1);
        }
        a1->f0x2500_32 = a1->f0x2500_32 - 1;
        v2 = v1 + 1;
        if (v2 >= (int32_t)a1->f0x284_32) break;
        v1 = v2;
    }
    return;
}
