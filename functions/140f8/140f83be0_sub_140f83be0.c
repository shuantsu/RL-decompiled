/* sub_140f83be0 @ 0x140f83be0
 * 1599 bytes, 115 blocks, 442 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * funclets: unwind sub_1419f9f30
 * calls:
 *   0x140f83c50 sub_14038f5c0
 *   0x140f83c8e void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140f83ca5 sub_140f80370
 *   0x140f83caf sub_140f80370
 *   0x140f83cc4 sub_140f802d0
 *   0x140f83df8 sub_140f813f0
 *   0x140f83e56 sub_140f846a0
 *   0x140f83e91 sub_140f853e0
 *   0x140f8402b sub_140f835f0
 *   0x140f8403a sub_140f835f0
 *   0x140f8408f sub_140f84760
 *   0x140f840c9 sub_140f852d0
 *   0x140f841fd void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140f84214 sub_1417096b8
 * structure: 60 ifs, 0 switches, 17 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140f83be0: likely: the text leaves out a computation its likely facts hide: add at 0x140f84209 from mul at 0x140f84209 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140f84214
 * strings:
 *   0x141f15ea8 "filterSmallRegions: Out of memory 'regions' (%d)."
 * interface:
 *   signature: i8@rax sub_140f83be0(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f83be0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f83be0_3) == 88, "");

struct s_140f83be0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f83be0_32) == 20, "");

struct s_140f802d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f83be0_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64; /* pointer */
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f83be0_33) == 16, "");

struct s_140f83be0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[1];
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f83be0_34) == 4, "");

// 0x140f83be0 sub_140f83be0 (1599 bytes)
// likely: the result (heuristic)
int8_t sub_140f83be0(int32_t a1, int32_t a2, void *a3, struct s_140f83be0_3 *a4, uint64_t a5)
{
    void *v1, *v10, *v28, *v32, *v33, *v36, *v42, *v53, *v57, *v62, *v65, *v68, *v81;
    int32_t v2, v3, v9, v11, v13, v16, v17, v20, v34, v35, v38, v43, v46, v51, v52, v54, v55, v58, v60,
        v61, v64, v66, v78, v80;
    uint32_t v4, v15, v19, v23, v24, v26, v29, v37, v48;
    uint64_t v5, v6, v12, v14, v18, v21, v22, v40, v47, v50, v59, v69, v77, v84;
    struct s_140f83be0_32 *v7, *v8, *v45;
    int64_t v25, v30, v44, v73;
    uint16_t v27, v31, v56, v71, v74, v75;
    struct s_140f83be0_33 *v39;
    int16_t v41, v49, v63, v67, v70, v79;
    struct s_140f83be0_34 *v72, *v76;
    uint128_t v82;
    uint8_t v83;
    uint64_t local_b8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (void *)a5;
    local_50 = 0xfffffffffffffffe;
    v2 = a4->f0x0_32;
    *(uint32_u *)local_80 = v2;
    v3 = a4->f0x4_32;
    *(uint32_u *)local_78 = v3;
    v4 = (uint32_t)*(uint16_u *)a3 + 1;
    local_98 = v4;
    local_58 = v4;
    v5 = mulhi_u64((uint64_t)v4, 40) != 0 ? 0xffffffffffffffff : (uint64_t)v4 * 40;
    v6 = sub_14038f5c0(v5 > 0xfffffffffffffff7 ? 0xffffffffffffffff : v5 + 8) /* likely */;
    local_60 = v6;
    if (v6 == 0) {
        local_90 = 0;
        v7 = NULL;
        v8 = NULL;
    } else {
        *(uint64_u *)v6 = v4;
        v7 = (struct s_140f83be0_32 *)(v6 + 8);
        local_90 = (uint64_t)v7;
        local_b8 = (uint64_t)sub_140f82c40;
        eh_vector_constructor_iterator(v7, 40, v4, sub_140f82c20);
        v8 = v7;
    }
    if (v7 != NULL) {
        if ((int32_t)v4 >= 1) {
            v9 = 0;
            v10 = (void *)v7 + 4;
            do {
                *(uint16_u *)v10 = v9;
                v11 = v9 + 1;
                v9 = v11;
                v10 = v10 + 40;
            } while (v9 < (int32_t)v4);
        }
        local_88 = 0;
        if (v3 >= 1) {
            v12 = (int64_t)v2 << 2;
            local_58 = v12;
            v13 = v2;
            v14 = 0;
            v15 = 0;
            v16 = v3;
            v17 = 0;
            v18 = 0;
            do {
                if (v13 < 1) goto continue_b40;
                v19 = 0;
                v20 = 0;
                v21 = v14;
                do {
                    v22 = a4->f0x38_64 + v14;
                    local_60 = v22;
                    v23 = *(uint32_u *)v22 & 0xffffff;
                    v24 = *(uint8_t *)(v22 + 3) + v23;
                    if (v23 >= v24) goto continue_b38;
                    v25 = v23;
                    v26 = v23;
                    do {
                        v27 = *(uint16_u *)(v1 + (v25 << 1));
                        if (v27 == 0 || v27 >= v4) goto continue_b36;
                        v28 = (void *)v7 + (uint64_t)v27 * 40;
                        *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
                        v29 = *(uint32_u *)v22 & 0xffffff;
                        if (v29 < v24) {
                            v30 = v29;
                            do {
                                if (v25 == v30) goto continue_b27;
                                v31 = *(uint16_u *)(v1 + (v30 << 1));
                                if (v31 == 0) goto continue_b27;
                                if (v31 >= v4) goto continue_b27;
                                v32 = v28 + 32;
                                if (*(int32_u *)v32 >= 1) {
                                    v33 = *(ptr_u *)(v28 + 24);
                                    v34 = 0;
                                    do {
                                        if (*(uint32_u *)v33 == v31) goto continue_b27;
                                        v35 = v34 + 1;
                                        v33 = v33 + 4;
                                        v34 = v35;
                                    } while (v34 < *(int32_u *)v32);
                                }
                                v36 = v28 + 24;
                                sub_140f813f0(v36, *(uint32_u *)v32 + 1);
                                *(uint32_u *)(*(uint64_u *)v36 + ((int64_t)(int32_t)(*(uint32_u *)v32 - 1) << 2)) = v31;
                            continue_b27:
                                v30 = v30 + 1;
                            } while (v30 < (int64_t)(uint64_t)v24);
                            v15 = v17;
                            v19 = v20;
                        }
                        if (*(int32_u *)(v28 + 16) > 0) goto continue_b36;
                        *(uint8_t *)(v28 + 6) = *(uint8_t *)(v25 + a4->f0x50_64);
                        v37 = 0;
                        for (;;) {
                            if ((uint8_t)sub_140f846a0(a4, v1, v19, v15, v26, v37) != 0) break;
                            v38 = v37 + 1;
                            if (v38 >= 4) goto continue_b36;
                            v37 = v38;
                            v15 = v17;
                        }
                        if (v37 != -1) {
                            sub_140f853e0(v19, (uint32_t)v17, v26, v37, a4, v1, v28 + 8);
                        }
                    continue_b36:
                        v25 = v25 + 1;
                        v7 = v8;
                        v15 = v17;
                        v26 = v26 + 1;
                    } while (v25 < (int64_t)(uint64_t)v24);
                    v14 = v21;
                    v13 = *(uint32_u *)local_80;
                    v7 = v8;
                    v15 = v17;
                continue_b38:
                    v20 = v19 + 1;
                    v14 = v14 + 4;
                    local_70 = v14;
                    v19 = v20;
                    v21 = v14;
                } while ((int32_t)v19 < v13);
                v14 = v18;
                v16 = *(uint32_u *)local_78;
            continue_b40:
                v17 = v15 + 1;
                local_88 = v17;
                v14 = v14 + v12;
                local_68 = v14;
                v15 = v17;
                v18 = v14;
            } while ((int32_t)v15 < v16);
        }
        *(uint64_u *)local_80 = v4;
        v39 = (void *)v7 + 4;
        v40 = v4;
        do {
            v41 = v39->f0x0_16;
            if (v41 == 0 || v41 < 0) goto continue_140f83f50;
            v42 = (void *)v39 - 4;
            v43 = *(uint32_u *)v42;
            if (v43 != 0 && v39->f0xc_32 == 1 && *(uint32_u *)v39->f0x4_64 == 0 && v43 < a1) {
                *(uint32_u *)v42 = 0;
                v39->f0x0_16 = 0;
            }
        continue_140f83f50:
            v39 = (void *)v39 + 40;
            v40 = v40 - 1;
        } while (v40 != 0);
        v44 = v4;
        for (;;) {
            local_84 = 0;
            if (v44 != 0) {
                *(uint64_u *)local_78 = v44;
                v45 = v7;
                v46 = 0;
                v47 = v44;
                v48 = 0;
                for (;;) {
                    v49 = v7->f0x4_16;
                    if (v49 == 0 || v49 < 0) {
                        v50 = v47;
                    } else {
                        v51 = v7->f0x0_32;
                        if (v51 == 0) {
                            v50 = v47;
                        } else {
                            if (v51 > a2) {
                                v52 = v7->f0x10_32;
                                if (v52 >= 1) {
                                    v53 = (void *)v7->f0x8_64;
                                    v54 = 0;
                                    do {
                                        if (*(uint32_u *)v53 == 0) {
                                            v50 = v47;
                                            goto L_b89;
                                        }
                                        v55 = v54 + 1;
                                        v53 = v53 + 4;
                                        v54 = v55;
                                    } while (v54 < v52);
                                }
                            }
                            local_98 = 0xfffffff;
                            if ((int32_t)v7->f0x10_32 < 1) {
                                v56 = v49;
                            } else {
                                v57 = (void *)v7->f0x8_64;
                                v58 = 0xfffffff;
                                v59 = v7->f0x10_32;
                                v56 = v49;
                                v60 = 0xfffffff;
                                do {
                                    v61 = *(uint32_u *)v57;
                                    if (((uint32_t)v61 >> 15) & 1) goto continue_b77;
                                    v62 = (void *)v45 + (int64_t)v61 * 40;
                                    v63 = *(uint16_u *)(v62 + 4);
                                    if (v63 != 0 && v63 >= 0) {
                                        v64 = *(uint32_u *)v62;
                                        if (v64 < v58) {
                                            if ((uint8_t)sub_140f835f0(v7, v62) != 0) {
                                                if ((uint8_t)sub_140f835f0(v62, v7) == 0) {
                                                    v45 = v8;
                                                    v58 = v60;
                                                    goto continue_b77;
                                                }
                                                local_98 = v64;
                                                v45 = v8;
                                                v58 = v64;
                                                v56 = v63;
                                                v60 = v64;
                                                goto continue_b77;
                                            }
                                            v58 = v60;
                                        }
                                    }
                                    v45 = v8;
                                continue_b77:
                                    v57 = v57 + 4;
                                    v59 = v59 - 1;
                                } while (v59 != 0);
                                v44 = *(uint64_u *)local_80;
                                v46 = v48;
                                v47 = *(uint64_u *)local_78;
                            }
                            if (v56 == (uint16_t)v49) {
                                v50 = v47;
                            } else if ((uint8_t)sub_140f84760((void *)v45 + (uint64_t)v56 * 40, v7) == 0) {
                                v50 = v47;
                            } else {
                                v65 = (void *)v45 + 4;
                                v66 = 0;
                                do {
                                    v67 = *(uint16_u *)v65;
                                    if (v67 == 0 || v67 < 0) goto continue_140f840ce;
                                    if (v67 == v49) {
                                        *(uint16_u *)v65 = v56;
                                    }
                                    sub_140f852d0((void *)v8 + (int64_t)v66 * 40, (uint16_t)v49, v56);
                                continue_140f840ce:
                                    v65 = v65 + 40;
                                    v66 = v66 + 1;
                                    v44 = v44 - 1;
                                } while (v44 != 0);
                                v48 = v46 + 1;
                                local_84 = v48;
                                v50 = *(uint64_u *)local_78;
                                v46 = v48;
                            }
                        }
                    }
                L_b89:
                    v47 = v50 - 1;
                    *(uint64_u *)local_78 = v47;
                    v44 = *(uint64_u *)local_80;
                    if (v50 == 1) break;
                    v7 = (void *)v7 + 40;
                    v45 = v8;
                }
                if (v46 > 0) goto continue_140f83f64;
                if (v44 != 0) {
                    v68 = (void *)v8 + 7;
                    v69 = v44;
                    do {
                        *(uint8_t *)v68 = 0;
                        v70 = *(uint16_u *)(v68 - 3);
                        if (v70 != 0) {
                            *(uint8_t *)v68 = v70 > -1 ? 1 : (uint32_t)*(uint8_t *)v68;
                        }
                        v68 = v68 + 40;
                        v69 = v69 - 1;
                    } while (v69 != 0);
                    break;
                }
            }
            break;
        continue_140f83f64:
            v7 = v8;
        }
        if (v44 == 0) {
            v71 = 0;
        } else {
            v72 = (void *)v8 + 4;
            v71 = 0;
            v73 = 0;
            do {
                if (v72->f0x3_8 == 0) goto continue_b106;
                v74 = v72->f0x0_16;
                v75 = v71 + 1;
                v71 = v75;
                if (v73 >= v44) goto continue_b106;
                v76 = v72;
                v77 = v44 - v73;
                do {
                    if (v76->f0x0_16 == v74) {
                        v76->f0x0_16 = v75;
                        v76->f0x3_8 = 0;
                    }
                    v76 = (void *)v76 + 40;
                    v77 = v77 - 1;
                } while (v77 != 0);
            continue_b106:
                v73 = v73 + 1;
                v72 = (void *)v72 + 40;
            } while (v73 < v44);
        }
        *(uint16_u *)a3 = v71;
        if ((int32_t)a4->f0x8_32 >= 1) {
            v78 = 0;
            do {
                v79 = *(uint16_u *)v1;
                if (v79 >= 0) {
                    *(uint16_u *)v1 = *(uint16_u *)((void *)v8 + (uint64_t)(uint16_t)v79 * 40 + 4);
                }
                v80 = v78 + 1;
                v1 = v1 + 2;
                v78 = v80;
            } while (v78 < (int32_t)a4->f0x8_32);
        }
        v81 = (void *)v8 - 8;
        eh_vector_destructor_iterator(v8, 40, *(uint64_u *)v81, sub_140f82c40, /*out xmm0*/ &v82);
        sub_14038f780(v81, *(uint64_u *)v81 * 40 + 8, v82);
        v83 = 1;
    } else {
        v84 = sub_140f80370();
        if (v84 != 0) {
            sub_140f802d0(sub_140f80370(), (uint8_t)((uint64_t)v7 + 3), "filterSmallRegions: Out of memory 'regions' (%d).", v4, /*out rax*/ &v84) /* likely */;
        }
        v83 = 0;
    }
    return v83;
}
