/* sub_140dd63a0 @ 0x140dd63a0
 * 1221 bytes, 97 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd6403 memset (import)
 *   0x140dd6490 _wcsicmp (import)
 *   0x140dd64a2 _wcsicmp (import)
 *   0x140dd6580 _wcsicmp (import)
 *   0x140dd6592 _wcsicmp (import)
 *   0x140dd6723 _wcsicmp (import)
 *   0x140dd6737 _wcsicmp (import)
 *   0x140dd6858 __security_check_cookie
 * structure: 45 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x142510fc0 g_142510fc0 read 4
 * interface:
 *   signature: void sub_140dd63a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd63a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint64_t f0x68_64; /* struct s_140dd63a0_35 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd63a0_32) == 132, "");

struct s_140dd63a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint64_t f0x68_64; /* struct s_140dd63a0_34 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd63a0_33) == 132, "");

struct s_140dd63a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd63a0_34) == 12, "");

struct s_140dd63a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd63a0_35) == 12, "");

struct s_140dd63a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint64_t f0x68_64; /* struct s_140dd63a0_37 * */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd63a0_36) == 132, "");

struct s_140dd63a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd63a0_37) == 12, "");

// 0x140dd63a0 sub_140dd63a0 (1221 bytes)
// likely: that there is no result (heuristic)
void sub_140dd63a0(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v18, v19, v28, v29, v30, v31, v32, v45, v46;
    void *v5, *v8, *v9, *v33, *v34, *v35, *v47;
    struct s_140dd63a0_32 *v10, *v20, *v36, *v37;
    struct s_140dd63a0_33 *v11;
    uint32_t v12, v15, v22, v25, v38, v41;
    int32_t v13, v16, v23, v26, v39, v42, v44;
    struct s_140dd63a0_34 *v14;
    struct s_140dd63a0_35 *v17, *v27, *v40, *v43;
    struct s_140dd63a0_36 *v21;
    struct s_140dd63a0_37 *v24;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[496];

    if (a2 < 2) {
        return;
    }
    local_238 = (uint64_t)a1;
    local_230 = (uint64_t)a1 + ((int64_t)a2 << 3) - 8;
    memset(local_228, 0, 496) /* likely */;
    v1 = (uint64_t)&local_238;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(uint64_u *)v1;
        v4 = ((int64_t)(v2 - v3) >> 3) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (void *)(v3 + (v4 >> 1 << 3));
                v6 = *(uint64_u *)v5;
                *(uint64_u *)v5 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v6;
                v7 = v3;
                v8 = (void *)(v2 + 8);
                for (;;) {
                    v7 = v7 + 8;
                    if (v7 > v2) {
                        v9 = v8;
                    } else {
                        v10 = *(ptr_u *)v3;
                        v11 = *(ptr_u *)v7;
                        if (*(uint32_u *)&g_142510fc0 == 0) {
                            v12 = v11->f0x8_32;
                            if (v12 == 1 || v12 == 2) {
                                v13 = v11->f0x30_32;
                            } else if (v12 != 3) {
                                v13 = 0;
                            } else {
                                v14 = (struct s_140dd63a0_34 *)v11->f0x68_64;
                                if (v14 == NULL) {
                                    v13 = v11->f0x70_32 << 15;
                                } else {
                                    v13 = (v11->f0x70_32 << 15) + v14->f0x8_32;
                                }
                            }
                            v15 = v10->f0x8_32;
                            if (v15 == 1 || v15 == 2) {
                                v16 = v10->f0x30_32;
                            } else if (v15 != 3) {
                                v16 = 0;
                            } else {
                                v17 = (struct s_140dd63a0_35 *)v10->f0x68_64;
                                if (v17 == NULL) {
                                    v16 = v10->f0x70_32 << 15;
                                } else {
                                    v16 = (v10->f0x70_32 << 15) + v17->f0x8_32;
                                }
                            }
                            v18 = v13 > v16 ? (uint32_t)0xffffffff : 1;
                        } else {
                            if (v10->f0x80_32 == 0) {
                                v19 = (uint64_t)&g_141a682c0;
                            } else {
                                v19 = v10->f0x78_64;
                            }
                            if (v11->f0x80_32 == 0) {
                                v18 = _wcsicmp(&g_141a682c0, v19, v10) /* likely */;
                            } else {
                                v18 = _wcsicmp(v11->f0x78_64, v19, v10) /* likely */;
                            }
                        }
                        if ((int32_t)v18 < 1) continue;
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 8;
                        if ((uint64_t)v8 <= v3) break;
                        v20 = *(ptr_u *)v3;
                        v21 = *(ptr_u *)v8;
                        if (*(uint32_u *)&g_142510fc0 == 0) {
                            v22 = v21->f0x8_32;
                            if (v22 == 1 || v22 == 2) {
                                v23 = v21->f0x30_32;
                            } else if (v22 != 3) {
                                v23 = 0;
                            } else {
                                v24 = (struct s_140dd63a0_37 *)v21->f0x68_64;
                                if (v24 == NULL) {
                                    v23 = v21->f0x70_32 << 15;
                                } else {
                                    v23 = (v21->f0x70_32 << 15) + v24->f0x8_32;
                                }
                            }
                            v25 = v20->f0x8_32;
                            if (v25 == 1 || v25 == 2) {
                                v26 = v20->f0x30_32;
                            } else if (v25 != 3) {
                                v26 = 0;
                            } else {
                                v27 = (struct s_140dd63a0_35 *)v20->f0x68_64;
                                if (v27 == NULL) {
                                    v26 = v20->f0x70_32 << 15;
                                } else {
                                    v26 = (v20->f0x70_32 << 15) + v27->f0x8_32;
                                }
                            }
                            v28 = v23 > v26 ? (uint32_t)0xffffffff : 1;
                        } else {
                            if (v20->f0x80_32 == 0) {
                                v29 = (uint64_t)&g_141a682c0;
                            } else {
                                v29 = v20->f0x78_64;
                            }
                            if (v21->f0x80_32 == 0) {
                                v28 = _wcsicmp(&g_141a682c0, v29, v20) /* likely */;
                            } else {
                                v28 = _wcsicmp(v21->f0x78_64, v29, v20) /* likely */;
                            }
                        }
                        if ((int32_t)v28 > -1) {
                            v9 = v8;
                        } else {
                            break;
                        }
                    }
                    v30 = *(uint64_u *)v8;
                    if (v7 > (uint64_t)v8) break;
                    v31 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = v30;
                    *(uint64_u *)v8 = v31;
                }
                v32 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v30;
                *(uint64_u *)v8 = v32;
                if ((int64_t)(((uint64_t)v8 - v3 - 8) & 0xfffffffffffffff8) < (int64_t)((v2 - v7) & 0xfffffffffffffff8)) {
                    if (v2 > v7) {
                        *(uint64_u *)v1 = v7;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 8 >= (uint64_t)v8) goto continue_b93;
                    v2 = (uint64_t)v9 - 16;
                } else {
                    if (v3 + 8 < (uint64_t)v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v7) goto continue_b93;
                    v3 = v7;
                }
                v4 = ((int64_t)(v2 - v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b93;
        v33 = (void *)(v3 + 8);
        do {
            if ((uint64_t)v33 > v2) {
                v34 = (void *)v3;
                goto continue_b92;
            }
            v34 = (void *)v3;
            v35 = v33;
            do {
                v36 = *(ptr_u *)v34;
                v37 = *(ptr_u *)v35;
                if (*(uint32_u *)&g_142510fc0 == 0) {
                    v38 = v37->f0x8_32;
                    if (v38 == 1 || v38 == 2) {
                        v39 = v37->f0x30_32;
                    } else if (v38 != 3) {
                        v39 = 0;
                    } else {
                        v40 = (struct s_140dd63a0_35 *)v37->f0x68_64;
                        if (v40 == NULL) {
                            v39 = v37->f0x70_32 << 15;
                        } else {
                            v39 = (v37->f0x70_32 << 15) + v40->f0x8_32;
                        }
                    }
                    v41 = v36->f0x8_32;
                    if (v41 == 1 || v41 == 2) {
                        v42 = v36->f0x30_32;
                    } else if (v41 != 3) {
                        v42 = 0;
                    } else {
                        v43 = (struct s_140dd63a0_35 *)v36->f0x68_64;
                        if (v43 == NULL) {
                            v42 = v36->f0x70_32 << 15;
                        } else {
                            v42 = (v36->f0x70_32 << 15) + v43->f0x8_32;
                        }
                    }
                    v44 = v39 > v42 ? (uint32_t)0xffffffff : 1;
                } else {
                    if (v36->f0x80_32 == 0) {
                        v45 = (uint64_t)&g_141a682c0;
                    } else {
                        v45 = v36->f0x78_64;
                    }
                    if (v37->f0x80_32 == 0) {
                        v44 = (uint32_t)_wcsicmp(&g_141a682c0, v45, v36) /* likely */;
                    } else {
                        v44 = (uint32_t)_wcsicmp(v37->f0x78_64, v45, v36) /* likely */;
                    }
                }
                v34 = v44 < 1 ? v34 : v35;
                v35 = v35 + 8;
            } while ((uint64_t)v35 <= v2);
        continue_b92:
            v46 = *(uint64_u *)v34;
            v47 = (void *)(v2 - 8);
            *(uint64_u *)v34 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v46;
            v2 = (uint64_t)v47;
        } while (v2 > v3);
    continue_b93:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_238);
    return;
}
