/* sub_141241120 @ 0x141241120
 * 1018 bytes, 64 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141241140 __chkstk
 *   0x141241164 sub_1411ec540
 *   0x141241175 sub_1411ec790
 *   0x141241184 sub_1411ec790
 *   0x1412411a5 memcmp (import)
 *   0x1412411bd sub_1411ec540
 *   0x1412411d0 sub_1411ec540
 *   0x1412411e5 sub_1411ec790
 *   0x14124126e sub_1411ec540
 *   0x141241281 sub_1411ec540
 *   0x141241296 sub_1411ec790
 *   0x1412412a7 sub_1411ec790
 *   0x1412412d8 sub_141241780
 *   0x1412412fd sub_141241780
 *   0x141241318 sub_141241780
 *   0x14124134e sub_141241780
 *   0x141241373 sub_141241780
 *   0x14124138e sub_141241780
 *   0x1412413a8 memcmp (import)
 *   0x1412413c0 memcmp (import)
 *   0x1412413d8 memcmp (import)
 *   0x141241411 memcmp (import)
 *   0x14124142e sub_1412423b0
 *   0x14124143e sub_1411ec540
 *   0x141241454 sub_1411ec540
 *   0x14124145f sub_1411ec790
 *   0x141241482 sub_141241780
 *   0x1412414a1 sub_141241780
 *   0x1412414b5 memcmp (import)
 *   0x1412414c9 sub_1412423b0
 *   0x1412414da sub_1411ec540
 *   0x1412414f3 __security_check_cookie
 * structure: 45 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141241120(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141241120_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_32) == 16, "");

struct s_141241120_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_33) == 16, "");

struct s_141241120_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241120_35 * */
    uint64_t f0x8_64; /* struct s_141241120_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_34) == 16, "");

struct s_141241120_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_35) == 16, "");

struct s_141241120_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_36) == 16, "");

struct s_141241120_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141241120_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_37) == 16, "");

struct s_141241120_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141241120_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_38) == 16, "");

struct s_141241120_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241780_1 * */
    uint64_t f0x8_64; /* struct s_141241120_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_39) == 16, "");

struct s_141241780_1; /* likely: accessed elsewhere (types.h) */

struct s_141241120_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241780_1 * */
    uint64_t f0x8_64; /* struct s_141241120_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_40) == 16, "");

struct s_141241120_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141241120_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_41) == 16, "");

struct s_141241120_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241780_1 * */
    uint64_t f0x8_64; /* struct s_141241780_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241120_42) == 16, "");

// 0x141241120 sub_141241120 (1018 bytes)
// likely: the result (heuristic)
int32_t sub_141241120(struct s_1411ec790_0 *a1)
{
    uint32_t v1, v11, v14, v17, v20, v22, v26, v29, v34;
    uint64_t v2, v4, v9, v32;
    int32_t v3, v7, v8, v24, v36;
    struct s_141241120_32 *v5;
    struct s_141241120_33 *v6;
    bool v10, v13;
    struct s_141241120_34 *v12;
    struct s_141241120_35 *v15;
    void *v16;
    int64_t v18, v28, v31;
    struct s_141241120_36 *v19;
    struct s_1411ec790_0 *v21;
    struct s_141241120_37 *v23;
    struct s_141241120_38 *v25;
    struct s_141241120_39 *v27;
    struct s_141241120_40 *v30;
    uint8_t v33;
    struct s_141241120_41 *v35;
    uint32_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_28[8];

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    if ((int32_t)((uint32_t)sub_1411ec540(a1) - 1) >= 1) {
        v1 = 0;
        for (;;) {
            v2 = sub_1411ec790(a1, v1);
            v3 = v1 + 1;
            v4 = sub_1411ec790(a1, (uint32_t)v3);
            v5 = *(ptr_u *)v2;
            v6 = *(ptr_u *)v4;
            v7 = v5->f0x0_32;
            v8 = v6->f0x0_32;
            v9 = memcmp(v5->f0x8_64, v6->f0x8_64, (int64_t)(v7 > v8 ? v8 : v7)) /* likely */;
            if ((uint32_t)v9 != 0) {
                v10 = (v9 >> 31) & 1;
            } else {
                v10 = v7 - v8 < 0;
            }
            if (!v10) {
                return 0;
            }
            if (v3 < (int32_t)((uint32_t)sub_1411ec540(a1) - 1)) {
                v1 = v3;
            } else {
                break;
            }
        }
    }
    local_78 = 0;
    if ((int32_t)sub_1411ec540(a1) < 1) {
        return 1;
    }
    v11 = 0;
    for (;;) {
        v12 = (struct s_141241120_34 *)sub_1411ec790(a1, v11);
        v13 = v12 == NULL;
        if (v13) {
            v14 = 0;
        } else {
            v15 = (struct s_141241120_35 *)v12->f0x0_64;
            if (v15 == NULL) {
                v14 = 0;
            } else {
                v16 = (void *)v15->f0x8_64;
                if (v16 == NULL) {
                    v14 = 0;
                } else if ((int32_t)v15->f0x0_32 < 2) {
                    v14 = 0;
                } else {
                    v14 = ((uint32_t)*(uint8_t *)v16 << 8) | *(uint8_t *)(v16 + 1);
                }
            }
        }
        if (v14 == 1) {
            v17 = 4;
            v18 = 3;
        } else if (v14 == 2) {
            v17 = 16;
            v18 = 15;
        } else {
            v17 = 0;
            v18 = 0xffffffffffffffff;
        }
        if (v13) {
            return 0;
        }
        v19 = (struct s_141241120_36 *)v12->f0x8_64;
        if (v19 == NULL) {
            return 0;
        }
        v20 = v19->f0x0_32;
        if (v20 == 0) goto continue_b60;
        if (v20 != 1) {
            return 0;
        }
        v21 = (struct s_1411ec790_0 *)v19->f0x8_64;
        if ((uint32_t)sub_1411ec540(v21) == 0) {
            return 0;
        }
        if ((int32_t)((uint32_t)sub_1411ec540(v21) - 1) >= 1) {
            v22 = 0;
            for (;;) {
                v23 = (struct s_141241120_37 *)sub_1411ec790(v21, v22);
                v24 = v22 + 1;
                v25 = (struct s_141241120_38 *)sub_1411ec790(v21, (uint32_t)v24);
                if (v23 == NULL) {
                    return 0;
                }
                v26 = v23->f0x0_32;
                if (v26 == 0) {
                    if ((uint32_t)sub_141241780(local_60, v23->f0x8_64, v17, 0) == 0) {
                        return 0;
                    }
                    v27 = (struct s_141241120_39 *)v23->f0x8_64;
                } else {
                    if (v26 != 1) {
                        return 0;
                    }
                    if ((uint32_t)sub_141241780(local_60, *(uint64_u *)v23->f0x8_64, v17, 0) == 0) {
                        return 0;
                    }
                    v27 = *(ptr_u *)(v23->f0x8_64 + 8);
                }
                v28 = v17;
                if ((uint32_t)sub_141241780(local_70, v27, v17, 255) == 0 || v25 == NULL) {
                    return 0;
                }
                v29 = v25->f0x0_32;
                if (v29 == 0) {
                    if ((uint32_t)sub_141241780(local_50, v25->f0x8_64, v17, 0) == 0) {
                        return 0;
                    }
                    v30 = (struct s_141241120_40 *)v25->f0x8_64;
                } else {
                    if (v29 != 1) {
                        return 0;
                    }
                    if ((uint32_t)sub_141241780(local_50, *(uint64_u *)v25->f0x8_64, v17, 0) == 0) {
                        return 0;
                    }
                    v30 = *(ptr_u *)(v25->f0x8_64 + 8);
                }
                if ((uint32_t)sub_141241780(local_40, v30, v17, 255) == 0) {
                    return 0;
                }
                if ((int32_t)memcmp(local_60, local_50, v28) /* likely */ > -1) {
                    return 0;
                }
                if ((int32_t)memcmp(local_60, local_70, v28) /* likely */ > 0) {
                    return 0;
                }
                if ((int32_t)memcmp(local_50, local_40, v28) /* likely */ > 0) {
                    return 0;
                }
                if (v18 >= 0) {
                    v31 = v18;
                    do {
                        v32 = (uint64_t)local_28 + v31 - 40;
                        v33 = *(uint8_t *)v32;
                        *(uint8_t *)v32 = v33 - 1;
                        if (v33 != 0) break;
                        v31 = v31 - 1;
                    } while (v31 > -1);
                }
                if ((int32_t)memcmp(local_70, local_50, v28) /* likely */ > -1) {
                    return 0;
                }
                if (v23->f0x0_32 == 1) {
                    if ((int32_t)sub_1412423b0(local_60, local_70, v17) > -1) {
                        return 0;
                    }
                }
                if (v24 < (int32_t)((uint32_t)sub_1411ec540(v21) - 1)) {
                    v22 = v24;
                } else {
                    break;
                }
            }
            v11 = local_78;
        }
        v34 = (uint32_t)(sub_1411ec540(v21) - 1);
        v35 = (struct s_141241120_41 *)sub_1411ec790(v21, v34);
        if (v35 == NULL || v35->f0x0_32 != 1) goto continue_b60;
        if ((uint32_t)sub_141241780(local_60, *(uint64_u *)v35->f0x8_64, v17, 0) == 0) {
            return 0;
        }
        if ((uint32_t)sub_141241780(local_70, *(uint64_u *)(v35->f0x8_64 + 8), v17, 255) == 0) {
            return 0;
        }
        if ((int32_t)memcmp(local_60, local_70, v17) /* likely */ > 0) {
            return 0;
        }
        if ((int32_t)sub_1412423b0(local_60, local_70, v17) > -1) {
            return 0;
        }
    continue_b60:
        v36 = v11 + 1;
        local_78 = v36;
        if (v36 < (int32_t)sub_1411ec540(a1)) {
            v11 = v36;
        } else {
            break;
        }
    }
    return 1;
}
