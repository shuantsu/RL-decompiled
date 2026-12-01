/* sub_140746620 @ 0x140746620
 * 1103 bytes, 63 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074672b sub_140747da0
 *   0x140746755 sub_140747da0
 *   0x140746818 sub_140747f00
 *   0x140746823 sub_140747f00
 *   0x1407468fd sub_140747da0
 *   0x1407469b7 sub_140747f00
 *   0x1407469c2 sub_140747f00
 *   0x140746a69 sub_14074c540
 * structure: 31 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422db300 g_1422db300 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140746620(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_140746620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[612];
    uint32_t f0x264_32;
    uint32_t f0x268_32;
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[216];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[20];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[8584];
    uint32_t f0x24f4_32;
    uint32_t f0x24f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746620_0) == 9468, "");

struct s_140746620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746620_32) == 28, "");

// 0x140746620 sub_140746620 (1103 bytes)
// likely: the result (heuristic)
uint64_t sub_140746620(struct s_140746620_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v8, v9, v15, v40, v59;
    uint8_t v2, v36, v37, v39, v55, v56, v58;
    uint32_t v3, v4, v7, v18, v19, v20, v23, v24, v25, v26, v29, v32, v34, v38, v41, v42, v48, v51, v53,
        v57, v60;
    struct s_140746620_32 *v5;
    int32_t v6, v10, v11, v17, v21, v22, v28, v30, v31, v33, v44, v45, v49, v50, v52, v62;
    bool v12;
    void *v13, *v16, *v27, *v35, *v46, *v47, *v54;
    int64_t v14;
    int16_t v43, v61;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a2;
    v2 = (uint8_t)a1->f0x26c_32 & 0x1f;
    v3 = shl32(1, v2);
    v4 = shl32(0xffffffff, v2);
    v5 = *(ptr_u *)((void *)a1 + (v1 << 3) + 808);
    v6 = a1->f0x264_32;
    v7 = v5->f0x18_32;
    v8 = (int32_t)(v7 * a3);
    v9 = (int32_t)(v7 * v5->f0x8_32 * a4) + v8 + v5->f0x0_64;
    v10 = a1->f0x348_32;
    local_58 = v9;
    if (v10 != 0) {
        v11 = v6;
        v12 = v10 < 1;
    } else {
        if (v6 > (int32_t)a1->f0x268_32) {
            v11 = v6;
        } else {
            v13 = (void *)a1 + ((v1 + 149) << 2);
            local_50 = (uint64_t)v13;
            v14 = v6;
            v11 = v6;
            for (;;) {
                v15 = a1->f0x24f8_32;
                v16 = *(ptr_u *)((void *)a1 + ((int64_t)*(int32_u *)v13 << 3) + 712);
                v17 = *(uint32_u *)(v16 + (v15 >> 24 << 2) + 4);
                if (v17 > -1) {
                    v18 = *(uint8_t *)(v16 + v17 + 2052);
                    v19 = v17;
                } else {
                    v20 = 23;
                    v21 = v17;
                    for (;;) {
                        v22 = *(uint32_u *)(v16 + ((577 - (uint64_t)((uint32_t)(v15 >> ((uint8_t)v20 & 0x3f)) & 1) - v21) << 2));
                        if (v22 < 0) {
                            v20 = v20 - 1;
                            v21 = v22;
                        } else {
                            break;
                        }
                    }
                    v18 = 32 - v20;
                    v19 = v22;
                }
                sub_140747da0(a1, v18);
                v23 = v19 >> 4;
                v24 = v19 & 0xf;
                if (v24 == 0) {
                    if (v23 != 15) {
                        v25 = (uint32_t)1 << ((uint8_t)(v19 >> 4) & 0x1f);
                        a1->f0x348_32 = v25;
                        if (v23 == 0) {
                            v8 = v25;
                        } else {
                            v8 = sub_140747da0(a1, v23);
                            a1->f0x348_32 = a1->f0x348_32 + (uint32_t)v8;
                        }
                        break;
                    }
                } else {
                    if (v24 != 1) {
                        sub_14074c540(a1, 0xffffff1a);
                        __trap("bp");
                    }
                    v24 = (uint32_t)sub_140747da0(a1, v24) != 0 ? v3 : v4;
                }
                v26 = v23;
                for (;;) {
                    v8 = *(int32_u *)(g_1422db300 + (v14 << 2));
                    v27 = (void *)(v9 + (v8 << 1));
                    if (*(uint16_u *)v27 == 0) {
                        v28 = v26 - 1;
                        if (v28 < 0) break;
                        v26 = v28;
                    } else {
                        v29 = a1->f0x24f4_32;
                        v30 = a1->f0x24f8_32;
                        v31 = v29 - 1;
                        a1->f0x24f4_32 = v31;
                        if (v31 > 0) {
                            v32 = v30 << 1;
                            v8 = (uint32_t)v31;
                        } else {
                            v33 = a1->f0x368_32;
                            v34 = v30 << ((uint8_t)v29 & 0x1f);
                            a1->f0x24f8_32 = v34;
                            if (v33 >= 2) {
                                v35 = (void *)a1->f0x360_64;
                                v36 = *(uint8_t *)v35;
                                if (v36 != 255) {
                                    v37 = *(uint8_t *)(v35 + 1);
                                    if (v37 != 255) {
                                        a1->f0x368_32 = v33 - 2;
                                        a1->f0x360_64 = (uint64_t)v35 + 2;
                                        v38 = ((uint32_t)v36 << 8) | v37 | v34;
                                        goto L_b20;
                                    }
                                }
                            }
                            v39 = (uint8_t)sub_140747f00(a1);
                            v40 = sub_140747f00(a1);
                            v38 = ((uint32_t)v39 << 8) | a1->f0x24f8_32 | (uint8_t)v40;
                        L_b20:
                            v41 = a1->f0x24f4_32;
                            v42 = v41 + 16;
                            a1->f0x24f4_32 = v42;
                            v32 = v38 << ((uint8_t)-v41 & 0x1f);
                            v8 = v42;
                        }
                        a1->f0x24f8_32 = v32;
                        if (v30 <= -1) {
                            v43 = *(uint16_u *)v27;
                            if ((v3 & v43) == 0) {
                                if (v43 < 0) {
                                    *(uint16_u *)v27 = v43 + (uint16_t)v4;
                                } else {
                                    *(uint16_u *)v27 = v43 + (uint16_t)v3;
                                }
                            }
                        }
                    }
                    v44 = v11 + 1;
                    v14 = v14 + 1;
                    if (v44 > (int32_t)a1->f0x268_32) {
                        v11 = v44;
                        break;
                    }
                    v11 = v44;
                }
                if (v24 != 0 && v14 <= 63) {
                    v8 = *(int32_u *)(g_1422db300 + (v14 << 2));
                    *(uint16_u *)(v9 + (v8 << 1)) = v24;
                }
                v45 = v11 + 1;
                if (v45 > (int32_t)a1->f0x268_32) {
                    v11 = v45;
                    break;
                }
                v14 = v14 + 1;
                v11 = v45;
            }
        }
        v12 = (int32_t)a1->f0x348_32 < 1;
    }
    if (v12) {
        return v8;
    }
    if (v11 > (int32_t)a1->f0x268_32) {
        a1->f0x348_32 = a1->f0x348_32 - 1;
        return v8;
    }
    v46 = (void *)g_1422db300 + ((int64_t)v11 << 2);
    do {
        v8 = *(int32_u *)v46;
        v47 = (void *)(v9 + (v8 << 1));
        if (*(uint16_u *)v47 == 0) goto continue_b59;
        v48 = a1->f0x24f4_32;
        v49 = a1->f0x24f8_32;
        v50 = v48 - 1;
        a1->f0x24f4_32 = v50;
        if (v50 > 0) {
            v51 = v49 << 1;
        } else {
            v52 = a1->f0x368_32;
            v53 = v49 << ((uint8_t)v48 & 0x1f);
            a1->f0x24f8_32 = v53;
            if (v52 >= 2) {
                v54 = (void *)a1->f0x360_64;
                v55 = *(uint8_t *)v54;
                if (v55 != 255) {
                    v56 = *(uint8_t *)(v54 + 1);
                    if (v56 != 255) {
                        a1->f0x368_32 = v52 - 2;
                        a1->f0x360_64 = (uint64_t)v54 + 2;
                        v57 = ((uint32_t)v55 << 8) | v56 | v53;
                        goto L_b51;
                    }
                }
            }
            v58 = (uint8_t)sub_140747f00(a1);
            v59 = sub_140747f00(a1);
            v57 = ((uint32_t)v58 << 8) | (uint8_t)v59 | a1->f0x24f8_32;
        L_b51:
            a1->f0x24f8_32 = v57;
            v60 = a1->f0x24f4_32;
            a1->f0x24f4_32 = v60 + 16;
            v51 = v57 << ((uint8_t)-v60 & 0x1f);
        }
        a1->f0x24f8_32 = v51;
        if (v49 <= -1) {
            v61 = *(uint16_u *)v47;
            if ((v3 & v61) == 0) {
                if (v61 < 0) {
                    *(uint16_u *)v47 = v61 + (uint16_t)v4;
                    v8 = (uint64_t)a1;
                    goto continue_b59;
                }
                *(uint16_u *)v47 = v61 + (uint16_t)v3;
                v8 = (uint64_t)a1;
                goto continue_b59;
            }
        }
        v8 = (uint64_t)a1;
    continue_b59:
        v62 = v11 + 1;
        v46 = v46 + 4;
        v11 = v62;
    } while (v11 <= (int32_t)a1->f0x268_32);
    a1->f0x348_32 = a1->f0x348_32 - 1;
    return v8;
}
