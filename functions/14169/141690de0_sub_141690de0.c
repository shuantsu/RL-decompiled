/* sub_141690de0 @ 0x141690de0
 * 973 bytes, 55 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141690e06 sub_141691a10
 *   0x141690e9b sub_141690cb0
 *   0x141690eb5 sub_141690cb0
 *   0x141690eca sub_141690cb0
 *   0x141690ee4 sub_141690cb0
 *   0x141690f07 sub_141690cb0
 *   0x141690f67 sub_141690cb0
 *   0x141690fc7 sub_141690cb0
 *   0x141690fed sub_141690cb0
 *   0x14169101e sub_141690cb0
 *   0x141691031 sub_141690cb0
 *   0x141691043 sub_141690cb0
 *   0x141691054 sub_141690cb0
 *   0x141691085 sub_141690cb0
 *   0x1416910a7 sub_141690cb0
 *   0x1416910c7 sub_141690cb0
 *   0x141691117 sub_141690cb0
 *   0x14169117a (indirect)
 * structure: 32 ifs, 0 switches, 7 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141690de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141690cb0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141690de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[340];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[104];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[60];
    uint64_t f0x208_64; /* pointer */
    uint32_t f0x210_32;
    uint8_t _pad_0x214[52];
    uint64_t f0x248_64; /* struct s_141690de0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690de0_0) == 592, "");

struct s_141690de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690de0_32) == 64, "");

struct s_141690de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141690de0_33) == 28, "");

// 0x141690de0 sub_141690de0 (973 bytes)
// likely: the result (heuristic)
int8_t sub_141690de0(struct s_141690de0_0 *a1, void *a2)
{
    struct s_141690de0_32 *v1;
    void *v2, *v3, *v6, *v7, *v9, *v11, *v12, *v15, *v18, *v32, *v35, *v38, *v40;
    int32_t v4, v5, v17, v20, v28, v42, v46;
    uint64_t v8, v13, v14, v23, v24, v33, v34, v36, v37, v39;
    struct s_141690de0_33 *v10;
    uint32_t v16, v19, v21, v22, v25, v26, v27, v29, v30, v31, v41, v43, v44, v45, v47, v48;
    uint16_t v49;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_141690de0_32 *)a1->f0x248_64;
    if (a1->f0x15c_32 != 0) {
        if (v1->f0x3c_32 == 0) {
            sub_141691a10(a1);
        }
        v1->f0x3c_32 = v1->f0x3c_32 - 1;
    }
    if (v1->f0x18_32 == -1) {
        return 1;
    }
    v2 = (void *)a1->f0x208_64;
    local_58 = (uint64_t)v2;
    if ((int32_t)a1->f0x1c8_32 < 1) {
        return 1;
    }
    v3 = (void *)a1 + 460;
    v4 = 0;
    v5 = 0;
    v6 = a2;
    v7 = v3;
    do {
        v8 = *(int32_u *)v3;
        v9 = *(ptr_u *)a2;
        v10 = *(ptr_u *)((void *)a1 + (v8 << 3) + 416);
        v11 = (void *)v1 + (v8 << 2);
        v12 = v11 + 44;
        v13 = (int32_t)v10->f0x14_32;
        v14 = (uint64_t)v1 + (v13 << 3) + 64;
        v15 = (void *)(*(int32_u *)v12 + *(uint64_u *)v14);
        v16 = (uint32_t)sub_141690cb0(a1, v15);
        if (v16 != 0) {
            v17 = (uint32_t)sub_141690cb0(a1, v15 + 1);
            v18 = v15 + ((int64_t)v17 + 2);
            v19 = (uint32_t)sub_141690cb0(a1, v18);
            if (v19 == 0) {
                v20 = v19;
            } else {
                v18 = (void *)(*(uint64_u *)v14 + 20);
                if ((uint32_t)sub_141690cb0(a1, v18) == 0) {
                    v20 = v19;
                } else {
                    v21 = v19;
                    for (;;) {
                        v22 = v21 << 1;
                        if (v22 == 0x8000) goto L_b51;
                        v18 = v18 + 1;
                        if ((uint32_t)sub_141690cb0(a1, v18) != 0) {
                            v21 = v22;
                        } else {
                            v20 = v22;
                            break;
                        }
                    }
                }
            }
            v23 = v13 + (uint64_t)a1;
            if (v20 >= (int32_t)((uint32_t)1 << (*(uint8_t *)(v23 + 299) & 0x1f)) >> 1) {
                v24 = (int64_t)v17 << 2;
                if (v20 > (int32_t)((uint32_t)1 << (*(uint8_t *)(v23 + 315) & 0x1f)) >> 1) {
                    v25 = v24 + 12;
                } else {
                    v25 = v24 + 4;
                }
                *(uint32_u *)v12 = v25;
            } else {
                *(uint32_u *)v12 = 0;
            }
            v26 = v20;
            v27 = v20 >> 1;
            v28 = v27;
            while (v28 != 0) {
                if ((uint32_t)sub_141690cb0(a1, v18 + 14) != 0) {
                    v26 = v26 | v28;
                }
                v29 = v28 >> 1;
                v28 = v29;
            }
            v30 = v26 + 1;
            if (v17 == 0) {
                v31 = v30;
            } else {
                v31 = -v30;
            }
            v32 = v11 + 28;
            *(uint32_u *)v32 = *(uint32_u *)v32 + v31;
            v4 = v5;
        } else {
            *(uint32_u *)v12 = v16;
        }
        *(uint16_u *)v9 = *(uint16_u *)(v11 + 28);
        if (a1->f0x210_32 == 0) goto continue_b49;
        v33 = (int32_t)v10->f0x18_32;
        local_50 = v33;
        v34 = (uint64_t)v1 + (v33 << 3) + 192;
        v35 = *(ptr_u *)v34;
        if ((uint32_t)sub_141690cb0(a1, v35) == 0) {
            v36 = 0;
            v37 = 0;
            do {
                v36 = (uint32_t)v36 + 1;
                v37 = v37 + 1;
                if ((uint32_t)sub_141690cb0(a1, v35 + 1) == 0) {
                    for (;;) {
                        v38 = v35 + 3;
                        if ((int32_t)v36 >= (int32_t)a1->f0x210_32) goto L_b51;
                        v36 = (uint32_t)v36 + 1;
                        v37 = v37 + 1;
                        if ((uint32_t)sub_141690cb0(a1, v35 + 4) == 0) {
                            v35 = v38;
                        } else {
                            v35 = v38;
                            break;
                        }
                    }
                }
                v39 = sub_141690cb0(a1, (void *)v1 + 320);
                v40 = v35 + 2;
                v41 = (uint32_t)sub_141690cb0(a1, v40);
                if (v41 == 0) {
                    v42 = v41;
                } else if ((uint32_t)sub_141690cb0(a1, v40) == 0) {
                    v42 = v41;
                } else {
                    v42 = v41 << 1;
                    v40 = (void *)(((int32_t)v36 <= *(uint8_t *)((void *)a1 + v33 + 331) ? (uint32_t)189 : 217) + *(uint64_u *)v34);
                    if ((uint32_t)sub_141690cb0(a1, v40) != 0) {
                        for (;;) {
                            v43 = v42 << 1;
                            if (v43 == 0x8000) goto L_b51;
                            v40 = v40 + 1;
                            if ((uint32_t)sub_141690cb0(a1, v40) != 0) {
                                v42 = v43;
                            } else {
                                v42 = v43;
                                break;
                            }
                        }
                    }
                }
                v44 = v42;
                v45 = v42 >> 1;
                v46 = v45;
                while (v46 != 0) {
                    if ((uint32_t)sub_141690cb0(a1, v40 + 14) != 0) {
                        v44 = v44 | v46;
                    }
                    v47 = v46 >> 1;
                    v46 = v47;
                }
                v48 = v44 + 1;
                if ((uint32_t)v39 == 0) {
                    v49 = v48;
                } else {
                    v49 = -v48;
                }
                *(uint16_u *)(v9 + ((int64_t)*(int32_u *)(v2 + (v37 << 2)) << 1)) = v49;
                if ((int32_t)v36 >= (int32_t)a1->f0x210_32) break;
                v35 = (void *)((int32_t)(v36 * 3) + *(uint64_u *)v34);
            } while ((uint32_t)sub_141690cb0(a1, v35) == 0);
        }
        v4 = v5;
    continue_b49:
        v5 = v4 + 1;
        v3 = v7 + 4;
        a2 = v6 + 8;
        v4 = v5;
        v6 = a2;
        v7 = v3;
    } while (v4 < (int32_t)a1->f0x1c8_32);
    return 1;
L_b51:
    *(uint32_u *)(a1->f0x0_64 + 40) = 117;
    VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
    v1->f0x18_32 = 0xffffffff;
    return 1;
}
