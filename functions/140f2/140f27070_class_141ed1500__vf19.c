/* class_141ed1500::vf19 @ 0x140f27070
 * name: class_141ed1500::vf19 (vtable); C name class_141ed1500__vf19
 * 1091 bytes, 61 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f27098 sub_1403b21d0
 *   0x140f270cf sub_140324c10
 *   0x140f270f0 memcpy (import)
 *   0x140f270ff sub_1403c4d50
 *   0x140f2711c _wcsicmp (import)
 *   0x140f27131 sub_140324820
 *   0x140f2714a sub_140312940
 *   0x140f271a7 sub_1402dceb0
 *   0x140f271fd _wcsicmp (import)
 *   0x140f27248 sub_140324820
 *   0x140f272a6 sub_1403e43f0
 *   0x140f272e1 sub_140324c10
 *   0x140f27302 memcpy (import)
 *   0x140f2732e sub_140324c10
 *   0x140f2734f memcpy (import)
 *   0x140f2735e sub_1403c4d50
 *   0x140f2737b _wcsicmp (import)
 *   0x140f27394 sub_140324820
 *   0x140f273ad sub_140312940
 *   0x140f27408 sub_1402dceb0
 *   0x140f2745c _wcsicmp (import)
 *   0x140f27490 sub_140324820
 * structure: 34 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e87530 u"ESportsTeam"
 *   0x141e87548 "TeamEditions"
 *   0x141e875a0 u"Error: This ESportsTeam has already been assigned to another..."
 *   0x141e876e8 u"TeamEditions"
 *   0x141e87738 "TeamEditions"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141ed1500 (slot 19, overrides sub_1403b21d0) [likely]
 * vtable slots:
 *   slot 19 of 0x141ed1500 vtable_141ed1500 [code]
 * interface:
 *   signature: void class_141ed1500__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f27070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f27070_32 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_140f27070_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27070_1) == 32, "");

struct class_141ed1500; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

struct s_140f27070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27070_32) == 60, "");

struct s_140f27070_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f27070_33) == 12, "");

// 0x140f27070 class_141ed1500__vf19 (1091 bytes)
// likely: that there is no result (heuristic)
void class_141ed1500__vf19(struct class_141ed1500 *this, struct s_140f27070_1 *a2)
{
    struct s_140f27070_32 *v1, *v33;
    uint32_t v2, v12, v14, v16, v23, v34, v46, v48, v50, v54;
    uint64_t v3, v5, v6, v10, v13, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v31, v35, v37,
        v39, v40, v42, v44, v47, v51, v52, v53;
    int32_t v4, v8, v9, v11, v15, v29, v32, v36, v38, v43, v45, v49;
    struct s_140f27070_33 *v7, *v41;
    void *v30;
    uint64_t local_38;
    uint8_t local_30[8];

    sub_1403b21d0(this, a2);
    v1 = (struct s_140f27070_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x38_32 != -1) {
        sub_1403c4d50((void *)v1 + 72, &local_38);
        v2 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v3;
        v4 = *(uint32_u *)local_30;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_30;
        }
    }
    v5 = _wcsicmp(v2 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"ESportsTeam") /* likely */;
    *(uint64_u *)local_30 = 0;
    v6 = local_38;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    if ((uint32_t)v5 == 0) {
        sub_140312940(&local_38, "TeamEditions");
        v7 = (struct s_140f27070_33 *)a2->f0x18_64;
        if (v7 == NULL) {
            v8 = 0xffffffff;
        } else {
            v9 = a2->f0x10_32;
            if (v9 < 0 || v9 >= (int32_t)v7->f0x8_32) {
                v8 = 0xffffffff;
            } else {
                v10 = (int64_t)v9 * 80 + v7->f0x0_64;
                v11 = *(uint32_u *)(v10 + 72);
                if (v11 == 0) {
                    v8 = 0xffffffff;
                } else {
                    v12 = *(uint32_u *)local_30;
                    v13 = *(uint64_u *)(v10 + 64);
                    v14 = *(uint32_u *)(((v13 == 0 ? v10 + 56 : 0) | v13) + (((int32_t)sub_1402dceb0(v12 != 0 ? local_38 : (uint64_t)&g_141a682c0) & ((int64_t)v11 - 1)) << 2));
                    if (v14 == -1) {
                        v8 = 0xffffffff;
                    } else {
                        v15 = v14;
                        v16 = v12;
                        for (;;) {
                            v17 = (int64_t)v15 << 5;
                            v18 = v16 != 0 ? local_38 : (uint64_t)&g_141a682c0;
                            v19 = v17 + *(uint64_u *)v10;
                            if (*(uint32_u *)(v19 + 8) == 0) {
                                v20 = (uint64_t)&g_141a682c0;
                            } else {
                                v20 = *(uint64_u *)v19;
                            }
                            if ((uint32_t)_wcsicmp(v20, v18) /* likely */ == 0) {
                                if (v15 == -1) {
                                    v8 = 0xffffffff;
                                    break;
                                }
                                v21 = *(uint64_u *)v10 + v17;
                                v22 = v21 == 0 ? 0 : v21 + 16;
                                if (v22 == 0) {
                                    v8 = 0xffffffff;
                                    break;
                                }
                                v8 = *(uint32_u *)v22;
                                break;
                            }
                            v23 = *(uint32_u *)(v17 + *(uint64_u *)v10 + 24);
                            if (v23 == -1) {
                                v8 = 0xffffffff;
                                break;
                            }
                            v15 = v23;
                            v16 = *(uint32_u *)local_30;
                        }
                    }
                }
            }
        }
        *(uint64_u *)local_30 = 0;
        v24 = local_38;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
            local_38 = 0;
        }
        if ((int32_t)this->f0x78_32 >= 1) {
            v25 = v8;
            v26 = v25 * 40;
            v27 = 0;
            v28 = 0;
            v29 = 0;
            do {
                if (v27 == v25) goto continue_b31;
                v30 = (void *)this->f0x70_64;
                v31 = *(uint64_u *)(v30 + v28);
                if (v31 != 0 && v31 == *(uint64_u *)(v30 + v26)) {
                    sub_1403e43f0(0, u"Error: This ESportsTeam has already been assigned to another element in this array!", v30, v31) /* likely */;
                    *(uint64_u *)(v26 + this->f0x70_64) = 0;
                    return;
                }
            continue_b31:
                v32 = v29 + 1;
                v27 = v27 + 1;
                v28 = v28 + 40;
                v29 = v32;
            } while (v29 < (int32_t)this->f0x78_32);
        }
    }
    v33 = (struct s_140f27070_32 *)a2->f0x0_64;
    if (v33 != NULL) {
        if (v33->f0x38_32 != -1) {
            sub_1403c4d50((void *)v33 + 72, &local_38);
            v34 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v35 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v35;
            v36 = *(uint32_u *)local_30;
            if (v36 == 0) {
                v34 = v36;
            } else {
                memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                v34 = *(uint32_u *)local_30;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v37 = sub_140324c10(v33, 10, 8) /* likely */;
        local_38 = v37;
        v38 = *(uint32_u *)local_30;
        if (v38 == 0) {
            v34 = v38;
        } else {
            memcpy(v37, u"None", (int64_t)v38 << 1) /* likely */;
            v34 = *(uint32_u *)local_30;
        }
    }
    v39 = _wcsicmp(v34 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"TeamEditions") /* likely */;
    *(uint64_u *)local_30 = 0;
    v40 = local_38;
    if (v40 != 0) {
        sub_140324820(v40) /* likely */;
    }
    if ((uint32_t)v39 != 0) {
        return;
    }
    sub_140312940(&local_38, "TeamEditions");
    v41 = (struct s_140f27070_33 *)a2->f0x18_64;
    if (v41 == NULL) {
        v42 = local_38;
    } else {
        v43 = a2->f0x10_32;
        if (v43 < 0) {
            v42 = local_38;
        } else if (v43 >= (int32_t)v41->f0x8_32) {
            v42 = local_38;
        } else {
            v44 = (int64_t)v43 * 80 + v41->f0x0_64;
            v45 = *(uint32_u *)(v44 + 72);
            if (v45 == 0) {
                v42 = local_38;
            } else {
                v42 = local_38;
                v46 = *(uint32_u *)local_30;
                v47 = *(uint64_u *)(v44 + 64);
                v48 = *(uint32_u *)(((v47 == 0 ? v44 + 56 : 0) | v47) + (((int32_t)sub_1402dceb0(v46 != 0 ? v42 : (uint64_t)&g_141a682c0) & ((int64_t)v45 - 1)) << 2));
                if (v48 != -1) {
                    v49 = v48;
                    v50 = v46;
                    for (;;) {
                        v51 = (int64_t)v49 << 5;
                        v52 = v51 + *(uint64_u *)v44;
                        if (*(uint32_u *)(v52 + 8) == 0) {
                            v53 = (uint64_t)&g_141a682c0;
                        } else {
                            v53 = *(uint64_u *)v52;
                        }
                        if ((uint32_t)_wcsicmp(v53, v50 != 0 ? v42 : (uint64_t)&g_141a682c0) /* likely */ == 0) break;
                        v54 = *(uint32_u *)(*(uint64_u *)v44 + v51 + 24);
                        if (v54 == -1) {
                            v42 = local_38;
                            goto L_b58;
                        }
                        v49 = v54;
                        v50 = *(uint32_u *)local_30;
                        v42 = local_38;
                    }
                    v42 = local_38;
                }
            }
        }
    }
L_b58:
    *(uint64_u *)local_30 = 0;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return;
}
