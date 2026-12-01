/* sub_1408d4890 @ 0x1408d4890
 * 1356 bytes, 75 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d4928 memmove (import)
 *   0x1408d493c sub_1402d7bd0
 *   0x1408d4994 sub_140390380
 *   0x1408d49db memcpy (import)
 *   0x1408d4a74 memmove (import)
 *   0x1408d4a88 sub_1402d7bd0
 *   0x1408d4ae0 sub_140390380
 *   0x1408d4b27 memcpy (import)
 *   0x1408d4c4b sub_1402d7bd0
 *   0x1408d4c73 sub_140324c10
 *   0x1408d4d2e sub_1408e42a0
 *   0x1408d4d7a sub_140324c10
 *   0x1408d4d8f memcpy (import)
 *   0x1408d4db5 sub_140324c10
 *   0x1408d4dc5 sub_140324820
 * structure: 43 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 * interface:
 *   signature: void sub_1408d4890(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408d4890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64; /* pointer */
    uint32_t f0x3f0_32;
    uint32_t f0x3f4_32;
    uint64_t f0x3f8_64; /* pointer */
    uint8_t _pad_0x400[56];
    uint64_t f0x438_64;
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d4890_0) == 1092, "");

struct s_1408d4890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d4890_1) == 16, "");

struct s_1408e42a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1408d4890 sub_1408d4890 (1356 bytes)
// likely: that there is no result (heuristic)
void sub_1408d4890(struct s_1408d4890_0 *a1, struct s_1408d4890_1 *a2)
{
    int32_t v1, v2, v5, v6, v7, v9, v11, v13, v16, v17, v18, v19, v20, v23, v28, v29, v31, v33, v36, v37,
        v39, v42, v46, v50, v51, v52, v53, v54, v55, v58, v63;
    void *v3, *v8, *v24, *v45, *v47, *v59, *v61;
    uint64_t v4, v10, v12, v14, v15, v21, v22, v25, v26, v30, v32, v34, v35, v38, v40, v41, v43, v49,
        v56, v57, v60, v65;
    uint32_t v27, v44, v48, v64;
    struct s_1408e42a0_1 *v62;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    local_68 = 0;
    shadow_1 = 0;
    *(uint64_u *)local_60 = 0;
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = 0;
        v5 = 0;
        v6 = v1;
        v7 = 1;
        do {
            v8 = (void *)a2->f0x0_64;
            if (!(0.01f >= *(float_u *)(v8 + v4 + 8))) goto continue_b13;
            v9 = ~v5 + v6;
            if (v9 != 0) {
                memmove(v8 + (int64_t)v5 * 12, v8 + (int64_t)v7 * 12, (int64_t)v9 * 12, v8) /* likely */;
            }
            a2->f0x8_32 = a2->f0x8_32 - 1;
            v10 = sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 12);
            if ((uint32_t)v10 != a2->f0xc_32) {
                a2->f0xc_32 = v10;
                v11 = a2->f0x8_32;
                v12 = a2->f0x0_64;
                if ((int32_t)v10 >= 1) {
                    v13 = (uint32_t)(v10 * 3) << 2;
                    v14 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                    shadow_3 = v13;
                    v15 = v13 + v14;
                    if (v15 > *(uint64_u *)&g_1423b0d38) {
                        sub_140390380(&g_1423b0d20, (uint32_t)(v13 + 8));
                        v14 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                        v15 = shadow_3 + v14;
                    }
                    *(uint64_u *)&g_1423b0d30 = v15;
                    a2->f0x0_64 = v14;
                    if (v12 != 0 && v11 >= 1) {
                        memcpy(v14, v12, (int64_t)(int32_t)(((int32_t)v10 <= v11 ? (uint32_t)v10 : (uint32_t)v11) * 12)) /* likely */;
                    }
                }
            }
            v5 = v5 - 1;
            v7 = v7 - 1;
            v4 = v4 - 12;
        continue_b13:
            v16 = v5 + 1;
            v17 = a2->f0x8_32;
            v4 = v4 + 12;
            v5 = v16;
            v6 = v17;
            v7 = v7 + 1;
        } while (v5 < v6);
        if (v17 < 1) {
            v18 = v17;
        } else {
            v19 = 1;
            v20 = v17;
            v21 = 0;
            v22 = 12;
            v23 = 0;
            do {
                if (v19 >= v20) goto continue_b31;
                v24 = (void *)a2->f0x0_64;
                v25 = *(uint64_u *)(v24 + v21);
                v26 = v22;
                v27 = v19;
                while (v25 != *(uint64_u *)(v24 + v26)) {
                    v28 = v27 + 1;
                    if (v28 >= v20) goto continue_b31;
                    v26 = v26 + 12;
                    v27 = v28;
                }
                v29 = ~v23 + v20;
                if (v29 != 0) {
                    memmove(v24 + (int64_t)v23 * 12, v24 + (int64_t)v19 * 12, (int64_t)v29 * 12, v24) /* likely */;
                }
                a2->f0x8_32 = a2->f0x8_32 - 1;
                v30 = sub_1402d7bd0(a2->f0x8_32, a2->f0xc_32, 12);
                if ((uint32_t)v30 == a2->f0xc_32) {
                    v23 = v23 - 1;
                    v19 = v19 - 1;
                    v21 = v21 - 12;
                    v22 = v22 - 12;
                } else {
                    a2->f0xc_32 = v30;
                    v31 = a2->f0x8_32;
                    v32 = a2->f0x0_64;
                    if ((int32_t)v30 < 1) {
                        v23 = v23 - 1;
                        v19 = v19 - 1;
                        v21 = v21 - 12;
                        v22 = v22 - 12;
                    } else {
                        v33 = (uint32_t)(v30 * 3) << 2;
                        v34 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                        shadow_3 = v33;
                        v35 = v33 + v34;
                        if (v35 > *(uint64_u *)&g_1423b0d38) {
                            sub_140390380(&g_1423b0d20, (uint32_t)(v33 + 8));
                            v34 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                            v35 = shadow_3 + v34;
                        }
                        *(uint64_u *)&g_1423b0d30 = v35;
                        a2->f0x0_64 = v34;
                        if (v32 == 0) {
                            v23 = v23 - 1;
                            v19 = v19 - 1;
                            v21 = v21 - 12;
                            v22 = v22 - 12;
                        } else if (v31 < 1) {
                            v23 = v23 - 1;
                            v19 = v19 - 1;
                            v21 = v21 - 12;
                            v22 = v22 - 12;
                        } else {
                            memcpy(v34, v32, (int64_t)(int32_t)(((int32_t)v30 <= v31 ? (uint32_t)v30 : (uint32_t)v31) * 12)) /* likely */;
                            v23 = v23 - 1;
                            v19 = v19 - 1;
                            v21 = v21 - 12;
                            v22 = v22 - 12;
                        }
                    }
                }
            continue_b31:
                v36 = v23 + 1;
                v37 = a2->f0x8_32;
                v19 = v19 + 1;
                v20 = v37;
                v21 = v21 + 12;
                v22 = v22 + 12;
                v23 = v36;
            } while (v23 < v20);
            v18 = v37;
        }
        if (v18 < 1) {
            a1 = (struct s_1408d4890_0 *)shadow_0;
            v2 = shadow_1;
            v3 = (void *)shadow_2;
        } else {
            v38 = 0;
            v39 = 0;
            do {
                v40 = v38 + a2->f0x0_64;
                v41 = *(uint64_u *)v40;
                a1 = (struct s_1408d4890_0 *)shadow_0;
                if (v41 == 0) {
                    v2 = shadow_1;
                    v3 = (void *)shadow_2;
                } else {
                    v42 = a1->f0x440_32;
                    if (v42 == 0) {
                        v2 = shadow_1;
                        v3 = (void *)shadow_2;
                    } else {
                        v43 = a1->f0x438_64;
                        v44 = *(uint32_u *)(((v43 == 0 ? (uint64_t)a1 + 1072 : 0) | v43) + ((((int64_t)v42 - 1) & (int32_t)v41) << 2));
                        if (v44 == -1) {
                            v2 = shadow_1;
                            v3 = (void *)shadow_2;
                        } else {
                            v45 = (void *)a1->f0x3f8_64;
                            v46 = v44;
                            for (;;) {
                                v47 = v45 + (int64_t)v46 * 24;
                                if (*(uint64_u *)v47 == v41) break;
                                v48 = *(uint32_u *)(v47 + 16);
                                if (v48 == -1) {
                                    v2 = shadow_1;
                                    v3 = (void *)shadow_2;
                                    goto continue_b41;
                                }
                                v46 = v48;
                            }
                            if (v47 == NULL) {
                                v2 = shadow_1;
                                v3 = (void *)shadow_2;
                            } else {
                                v49 = *(uint64_u *)(v47 + 8);
                                if (v49 == 0) {
                                    v2 = shadow_1;
                                    v3 = (void *)shadow_2;
                                } else {
                                    *(uint64_u *)local_58 = v49;
                                    *(uint32_u *)&local_58[8] = *(uint32_u *)(v40 + 8);
                                    v50 = shadow_1;
                                    v51 = v50 + 1;
                                    shadow_1 = v51;
                                    *(uint32_u *)local_60 = v51;
                                    v52 = *(uint32_u *)&local_60[4];
                                    if (v51 <= v52) {
                                        v3 = (void *)shadow_2;
                                    } else {
                                        v53 = (uint32_t)sub_1402d7bd0((uint32_t)v51, (uint32_t)v52, 16);
                                        *(uint32_u *)&local_60[4] = v53;
                                        v3 = (void *)shadow_2;
                                        if (v3 != NULL || v53 >= 1) {
                                            v3 = (void *)sub_140324c10(v3, (uint32_t)(v53 << 4), 8) /* likely */;
                                            shadow_2 = (uint64_t)v3;
                                            local_68 = (uint64_t)v3;
                                            *(uint128_u *)(v3 + ((int64_t)v50 << 4)) = *(uint128_u *)local_58;
                                            v2 = v51;
                                            goto continue_b41;
                                        }
                                    }
                                    *(uint128_u *)(v3 + ((int64_t)v50 << 4)) = *(uint128_u *)local_58;
                                    v2 = v51;
                                }
                            }
                        }
                    }
                }
            continue_b41:
                v54 = v39 + 1;
                v38 = v38 + 12;
                v39 = v54;
            } while (v39 < (int32_t)a2->f0x8_32);
        }
    }
    v55 = a1->f0x3f0_32;
    if (v55 != 0 && v55 >= 1) {
        v56 = ((int64_t)v2 << 4) + (uint64_t)v3;
        v57 = 0;
        v58 = 0;
        do {
            v59 = (void *)a1->f0x3e8_64;
            v60 = *(uint64_u *)(v59 + v57);
            v61 = v3;
            while ((uint64_t)v61 < v56) {
                if (*(uint64_u *)v61 == v60) {
                    if ((uint32_t)(((uint64_t)v61 - (uint64_t)v3) >> 4) != -1) goto continue_b62;
                    break;
                }
                v61 = v61 + 16;
            }
            v62 = *(ptr_u *)(v59 + v57);
            if (v62 != NULL) {
                sub_1408e42a0(a1, v62, 0.0) /* likely */;
            }
        continue_b62:
            v63 = v58 + 1;
            v57 = v57 + 16;
            v58 = v63;
        } while (v58 < (int32_t)a1->f0x3f0_32);
    }
    if ((void *)&a1->f0x3e8_64 != &local_68) {
        a1->f0x3f0_32 = 0;
        v64 = a1->f0x3f4_32;
        if (v2 < 1) {
            if (v64 != 0) {
                a1->f0x3f4_32 = 0;
                v65 = a1->f0x3e8_64;
                if (v65 != 0) {
                    a1->f0x3e8_64 = sub_140324c10(v65, 0, 8) /* likely */;
                }
            }
        } else {
            if (v64 != (uint32_t)v2) {
                a1->f0x3f4_32 = v2;
                a1->f0x3e8_64 = sub_140324c10(a1->f0x3e8_64, (uint32_t)(v2 << 4), 8) /* likely */;
            }
            memcpy(a1->f0x3e8_64, v3, (int64_t)v2 << 4) /* likely */;
            a1->f0x3f0_32 = v2;
        }
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    return;
}
