/* sub_1407fcac0 @ 0x1407fcac0
 * 1621 bytes, 96 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fcadf sub_14078a830
 *   0x1407fcae5 sub_140786820
 *   0x1407fcb20 atexit
 *   0x1407fcb51 sub_140324c10
 *   0x1407fcb76 sub_1407dcde0
 *   0x1407fcba3 atexit
 *   0x1407fcbd4 sub_140324c10
 *   0x1407fcbe0 sub_14078a830
 *   0x1407fcc46 sub_1407d4020
 *   0x1407fcc66 sub_1407d4950
 *   0x1407fcc76 sub_1407d4020
 *   0x1407fcd86 memcpy (import)
 *   0x1407fcd9a sub_1402d7bd0
 *   0x1407fcdc1 sub_140324c10
 *   0x1407fcdcd sub_1407db900
 *   0x1407fcdde sub_1407b6340
 *   0x1407fce1c sub_1402d7bd0
 *   0x1407fce44 sub_140324c10
 *   0x1407fce8f sub_1407ebd00
 *   0x1407fce95 sub_140791dc0
 *   0x1407fcec3 atexit
 *   0x1407fcef4 sub_140324c10
 *   0x1407fcf24 sub_1407d31e0
 *   0x1407fcf35 sub_1407d48c0
 *   0x1407fcf7c sub_1402d7bd0
 *   0x1407fcfa9 sub_140324c10
 *   0x1407fcfce sub_1407fd170
 *   0x1407fd00a sub_140324c10
 *   0x1407fd029 memcpy (import)
 *   0x1407fd07b sub_1407b0970
 *   0x1407fd0a1 sub_140324820
 *   0x1407fd0d9 sub_1407eba30
 *   0x1407fd0ef sub_140791dc0
 * structure: 51 ifs, 0 switches, 7 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e3c g_1423b8e3c read 4
 *   0x1424fe888 g_1424fe888 read|write|arg 8
 *   0x1424fe890 g_1424fe890 read|write 4,8
 *   0x1424fe894 g_1424fe894 read|write 4
 *   0x1424fe898 g_1424fe898 read|write 4
 *   0x1424fe8a0 g_1424fe8a0 read|write 8
 *   0x1424fe8a8 g_1424fe8a8 read|write 4,8
 *   0x1424fe8ac g_1424fe8ac read|write 4
 *   0x1424fe8b0 g_1424fe8b0 read|write|arg 8
 *   0x1424fe8b8 g_1424fe8b8 read|write 4,8
 *   0x1424fe8bc g_1424fe8bc read|write 4
 * interface:
 *   signature: i32@rax sub_1407fcac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407dcde0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fcac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407d4020_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fcac0_32) == 928, "");

struct s_1407fcac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407fcac0_34 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fcac0_33) == 166, "");

struct s_1407d4020_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fcac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* pointer */
    uint8_t _pad_0x1b8[56];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fcac0_34) == 508, "");

struct s_1407b6340_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fcac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fcac0_35) == 166, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fcac0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b0970_0 * */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fcac0_36) == 10, "");

struct s_1407b0970_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fcac0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fcac0_37) == 10, "");

// 0x1407fcac0 sub_1407fcac0 (1621 bytes)
// likely: the result (heuristic)
int32_t sub_1407fcac0(void *a1)
{
    uint64_t v1, v5, v9, v10, v12, v22, v26, v30, v33, v39, v40, v43, v48, v49, v53, v55, v56, v70, v72,
        v76;
    uint32_t v2, v3, v7, v17, v23, v27, v51, v71;
    int32_t v4, v8, v11, v21, v25, v32, v36, v37, v44, v45, v46, v50, v52, v54, v58, v60, v61, v62, v63,
        v64, v65, v66, v67, v69, v73, v75, v77, v79;
    struct s_1407dcde0_0 *v6;
    struct s_1407fcac0_32 *v13;
    void *v14, *v24, *v28, *v29, *v31, *v34, *v38, *v41, *v47, *v57, *v59, *v68;
    struct s_1407fcac0_33 *v15;
    struct s_1407d4020_0 *v16;
    struct s_1407d4020_0 *v18;
    struct s_1407fcac0_34 *v19;
    uint16_t v20;
    int64_t v35;
    struct s_1407b6340_0 *v42;
    struct s_1407fcac0_36 *v74;
    struct s_1407fcac0_37 *v78;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_14078a830();
    v1 = sub_140786820();
    if (v1 == 0) {
        v2 = 0;
        sub_140791dc0();
        return v2;
    }
    v3 = *(uint32_u *)&g_1424fe898;
    if (((uint8_t)v3 & 1) == 0) {
        *(uint32_u *)&g_1424fe898 = v3 | 1;
        *(uint64_u *)&g_1424fe888 = 0;
        *(uint64_u *)&g_1424fe890 = 0;
        atexit(sub_141a10cf0);
    }
    v4 = *(uint32_u *)&g_1424fe894;
    *(uint32_u *)&g_1424fe890 = 0;
    if (v4 <= -1 && v4 != 0) {
        *(uint32_u *)&g_1424fe894 = 0;
        v5 = *(uint64_u *)&g_1424fe888;
        if (v5 != 0) {
            *(uint64_u *)&g_1424fe888 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    v6 = (struct s_1407dcde0_0 *)(v1 + 8);
    shadow_1 = (uint64_t)v6;
    sub_1407dcde0(v6, a1, &g_1424fe888, 0);
    v7 = *(uint32_u *)&g_1424fe898;
    if (((uint8_t)v7 & 2) == 0) {
        *(uint32_u *)&g_1424fe898 = v7 | 2;
        *(uint64_u *)&g_1424fe8a0 = 0;
        *(uint64_u *)&g_1424fe8a8 = 0;
        atexit(sub_141a10650);
    }
    v8 = *(uint32_u *)&g_1424fe8ac;
    *(uint32_u *)&g_1424fe8a8 = 0;
    if (v8 <= -1 && v8 != 0) {
        *(uint32_u *)&g_1424fe8ac = 0;
        v9 = *(uint64_u *)&g_1424fe8a0;
        if (v9 != 0) {
            *(uint64_u *)&g_1424fe8a0 = sub_140324c10(v9, 0, 8) /* likely */;
        }
    }
    sub_14078a830();
    if (*(int32_u *)&g_1424fe890 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(uint64_u *)&g_1424fe888 + v10;
            v13 = *(ptr_u *)v12;
            if (v13 == NULL) {
                *(uint64_u *)(v12 + 32) = 0;
            } else {
                v14 = (void *)(v12 + 32);
                v15 = *(ptr_u *)v14;
                if (v15 == NULL) {
                    v16 = (struct s_1407d4020_0 *)v13->f0x398_64;
                    if (v16 == NULL) {
                        v15 = NULL;
                    } else {
                        v17 = *(uint32_u *)(v12 + 24);
                        v15 = (struct s_1407fcac0_33 *)sub_1407d4020(v16, (uint16_t)v17);
                        if (v15 != NULL) {
                            if (v15->f0xa4_16 == 0) {
                                if ((uint16_t)(v17 >> 16) != 0xffff) {
                                    v15 = NULL;
                                    goto L_b28;
                                }
                                goto L_b28;
                            }
                            if ((uint16_t)(v17 >> 16) != 0xffff) {
                                v18 = (struct s_1407d4020_0 *)sub_1407d4950(v15);
                                if (v18 == NULL) {
                                    v15 = NULL;
                                    goto L_b24;
                                }
                                v15 = (struct s_1407fcac0_33 *)sub_1407d4020(v18, (uint16_t)(v17 >> 16));
                            }
                        }
                    L_b24:;
                    }
                L_b28:
                    *(ptr_u *)v14 = v15;
                    if (v15 == NULL) goto continue_b58;
                }
                v19 = (struct s_1407fcac0_34 *)v15->f0x0_64;
                v20 = v15->f0x8_16;
                v21 = v19->f0x1f8_32;
                if (v21 != 0) {
                    v22 = v19->f0x1f0_64;
                    v23 = *(uint32_u *)(((v22 == 0 ? (uint64_t)v19 + 488 : 0) | v22) + ((((int64_t)v21 - 1) & (uint64_t)v20) << 2));
                    if (v23 != -1) {
                        v24 = (void *)v19->f0x1b0_64;
                        v25 = v23;
                        for (;;) {
                            v26 = (int64_t)v25 * 96 + (uint64_t)v24;
                            if (*(uint16_u *)v26 == v20) break;
                            v27 = *(uint32_u *)(v26 + 88);
                            if (v27 == -1) goto L_b50;
                            v25 = v27;
                        }
                        v28 = (void *)(v26 == 0 ? 0 : v26 + 8);
                        if (v28 != NULL) {
                            v29 = v28 + 8;
                            v30 = *(uint64_u *)v29;
                            v31 = v28 + 16;
                            v32 = *(uint32_u *)v31;
                            v33 = v30 + ((int64_t)v32 << 3);
                            if (v30 < v33) {
                                v34 = (void *)v30;
                                while (*(uint64_u *)v34 != (uint64_t)a1) {
                                    v34 = v34 + 8;
                                    if ((uint64_t)v34 >= v33) goto L_b50;
                                }
                                v35 = (uint64_t)v34 - v30;
                                v36 = v32 - (uint32_t)((uint64_t)v35 >> 3) - 1;
                                v37 = v36 > 0 ? 1 : v36;
                                if (v37 != 0) {
                                    memcpy(v30 + ((int64_t)(int32_t)(uint32_t)((uint64_t)v35 >> 3) << 3), v30 + ((int64_t)(v32 - v37) << 3), (int64_t)v37 << 3, v35 >> 3) /* likely */;
                                }
                                *(uint32_u *)v31 = *(uint32_u *)v31 - 1;
                                v38 = v28 + 20;
                                v39 = sub_1402d7bd0(*(uint32_u *)v31, *(uint32_u *)v38, 8);
                                if ((uint32_t)v39 != *(uint32_u *)v38) {
                                    *(uint32_u *)v38 = v39;
                                    v40 = *(uint64_u *)v29;
                                    if (v40 != 0 || (int32_t)v39 >= 1) {
                                        *(uint64_u *)v29 = sub_140324c10(v40, (uint32_t)(v39 << 3), 8) /* likely */;
                                    }
                                }
                                sub_1407db900(v28);
                                v41 = v28 + 24;
                                v42 = *(ptr_u *)v41;
                                if (v42 != NULL) {
                                    sub_1407b6340(v42, v28);
                                    *(uint64_u *)v41 = 0;
                                }
                                v43 = *(uint64_u *)(v28 + 32) + 164;
                                *(uint16_u *)v43 = *(uint16_u *)v43 - 1;
                            }
                        }
                    }
                }
            L_b50:
                if (v15->f0xa4_16 != 0) goto continue_b58;
                v44 = *(uint32_u *)&g_1424fe8a8;
                v45 = v44 + 1;
                *(uint32_u *)&g_1424fe8a8 = v45;
                v46 = *(uint32_u *)&g_1424fe8ac;
                if (v45 <= v46) {
                    v47 = *(ptr_u *)&g_1424fe8a0;
                } else {
                    v48 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 8);
                    *(uint32_u *)&g_1424fe8ac = v48;
                    v47 = *(ptr_u *)&g_1424fe8a0;
                    if (v47 != NULL || (int32_t)v48 >= 1) {
                        v49 = sub_140324c10(v47, (uint32_t)(v48 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424fe8a0 = v49;
                        *(ptr_u *)(v49 + ((int64_t)v44 << 3)) = v15;
                        goto continue_b58;
                    }
                }
                *(ptr_u *)(v47 + ((int64_t)v44 << 3)) = v15;
            }
        continue_b58:
            v50 = v11 + 1;
            v10 = v10 + 40;
            v11 = v50;
        } while (v11 < *(int32_u *)&g_1424fe890);
        v6 = (struct s_1407dcde0_0 *)shadow_1;
    }
    sub_1407ebd00(v6, a1);
    sub_140791dc0();
    v51 = *(uint32_u *)&g_1424fe898;
    if (((uint8_t)v51 & 4) == 0) {
        *(uint32_u *)&g_1424fe898 = v51 | 4;
        *(uint64_u *)&g_1424fe8b0 = 0;
        *(uint64_u *)&g_1424fe8b8 = 0;
        atexit(sub_141a10e70);
    }
    v52 = *(uint32_u *)&g_1424fe8bc;
    *(uint32_u *)&g_1424fe8b8 = 0;
    if (v52 <= -1 && v52 != 0) {
        *(uint32_u *)&g_1424fe8bc = 0;
        v53 = *(uint64_u *)&g_1424fe8b0;
        if (v53 != 0) {
            *(uint64_u *)&g_1424fe8b0 = sub_140324c10(v53, 0, 8) /* likely */;
        }
    }
    if (*(int32_u *)&g_1424fe890 >= 1) {
        v54 = 0;
        do {
            v55 = sub_1407d31e0(*(uint64_u *)&g_1424fe888 + (int64_t)v54 * 40, 0);
            if (v55 == 0) goto continue_b78;
            v56 = sub_1407d48c0(*(uint64_u *)v55);
            v57 = *(ptr_u *)&g_1424fe8b0;
            v58 = *(uint32_u *)&g_1424fe8b8;
            if (v58 >= 1) {
                v59 = v57;
                v60 = 0;
                do {
                    if (*(uint64_u *)v59 == v56) goto continue_b78;
                    v61 = v60 + 1;
                    v59 = v59 + 8;
                    v60 = v61;
                } while (v60 < v58);
            }
            v62 = v58 + 1;
            *(uint32_u *)&g_1424fe8b8 = v62;
            v63 = *(uint32_u *)&g_1424fe8bc;
            if (v62 > v63) {
                v64 = (uint32_t)sub_1402d7bd0((uint32_t)v62, (uint32_t)v63, 8);
                *(uint32_u *)&g_1424fe8bc = v64;
                v57 = *(ptr_u *)&g_1424fe8b0;
                if (v57 != NULL || v64 >= 1) {
                    v57 = (void *)sub_140324c10(v57, (uint32_t)(v64 << 3), 8) /* likely */;
                    *(ptr_u *)&g_1424fe8b0 = v57;
                }
            }
            *(uint64_u *)(v57 + ((int64_t)v58 << 3)) = v56;
        continue_b78:
            v65 = v54 + 1;
            v54 = v65;
        } while (v54 < *(int32_u *)&g_1424fe890);
    }
    sub_1407fd170(&g_1424fe8b0);
    shadow_1 = (uint64_t)&local_48;
    local_48 = 0;
    *(uint32_u *)&local_40[4] = 0;
    v66 = *(uint32_u *)&g_1424fe8a8;
    *(uint32_u *)local_40 = 0;
    if (v66 < 1) {
        v67 = 0;
        v68 = NULL;
        v69 = v66;
    } else {
        *(uint32_u *)&local_40[4] = v66;
        v70 = sub_140324c10(0, (uint32_t)(v66 << 3), 8) /* likely */;
        local_48 = v70;
        memcpy(v70, *(uint64_u *)&g_1424fe8a0, (int64_t)*(int32_u *)&g_1424fe8a8 << 3) /* likely */;
        v71 = *(uint32_u *)&g_1424fe8a8;
        *(uint32_u *)local_40 = v71;
        v67 = v71;
        v68 = (void *)local_48;
        v69 = v71;
    }
    shadow_1 = (uint64_t)&local_48;
    if (*(uint32_u *)&g_1423b8e3c != 0) {
        if (v67 >= 1) {
            v72 = 0;
            v73 = 0;
            do {
                v74 = *(ptr_u *)(v68 + v72);
                sub_1407b0970(v74->f0x0_64, v74->f0x8_16);
                v75 = v73 + 1;
                v68 = (void *)local_48;
                v72 = v72 + 8;
                v73 = v75;
            } while (v73 < *(int32_u *)local_40);
            v69 = *(uint32_u *)&g_1424fe8a8;
        }
        *(uint64_u *)local_40 = 0;
    } else {
        *(uint64_u *)local_40 = 0;
    }
    if (v68 != NULL) {
        sub_140324820(v68) /* likely */;
        v69 = *(uint32_u *)&g_1424fe8a8;
    }
    if (v69 >= 1) {
        v76 = 0;
        v77 = 0;
        do {
            v78 = *(ptr_u *)(v76 + *(uint64_u *)&g_1424fe8a0);
            sub_1407eba30(v78->f0x0_64 + 432, v78->f0x8_16);
            v79 = v77 + 1;
            v76 = v76 + 8;
            v77 = v79;
        } while (v77 < *(int32_u *)&g_1424fe8a8);
    }
    v2 = 1;
    sub_140791dc0();
    return v2;
}
