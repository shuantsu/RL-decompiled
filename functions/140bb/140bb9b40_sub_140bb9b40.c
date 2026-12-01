/* sub_140bb9b40 @ 0x140bb9b40
 * 2090 bytes, 108 blocks, 550 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb9ba0 sub_140bba430
 *   0x140bb9be7 sub_140b9f400
 *   0x140bb9c21 _wcsicmp (import)
 *   0x140bb9c32 sub_1403c4d50
 *   0x140bb9c48 sub_1403c4d50
 *   0x140bb9c63 sub_140395de0
 *   0x140bb9c7d wcschr (import)
 *   0x140bb9ca6 wcschr (import)
 *   0x140bb9cc6 wcschr (import)
 *   0x140bb9ce2 wcschr (import)
 *   0x140bb9d07 wcschr (import)
 *   0x140bb9d1d wcschr (import)
 *   0x140bb9d4a sub_140398300
 *   0x140bb9d58 sub_1402d3f90
 *   0x140bb9d6b sub_140324820
 *   0x140bb9d81 sub_140324820
 *   0x140bb9d97 sub_140324820
 *   0x140bb9dad sub_140324820
 *   0x140bb9e03 sub_140324820
 *   0x140bb9e40 memmove (import)
 *   0x140bb9e54 sub_1402d7bd0
 *   0x140bb9e7f sub_140324c10
 *   0x140bb9ea0 sub_1403c4d50
 *   0x140bb9ec0 sub_1403a8790
 *   0x140bb9ed6 sub_140324820
 *   0x140bb9edc sub_1403a7970
 *   0x140bb9ef9 sub_1403ac9b0
 *   0x140bb9f04 sub_1403a8df0
 *   0x140bb9f61 sub_1406f04b0
 *   0x140bb9f93 sub_140398300
 *   0x140bb9fd0 sub_140398300
 *   0x140bba008 sub_140324c10
 *   0x140bba029 memcpy (import)
 *   0x140bba055 sub_140324c10
 *   0x140bba076 memcpy (import)
 *   0x140bba085 sub_1403c4d50
 *   0x140bba0b8 sub_140396550
 *   0x140bba0cb sub_140324820
 *   0x140bba0e1 sub_140324820
 *   0x140bba0f7 sub_140324820
 *   0x140bba123 sub_140324c10
 *   0x140bba144 memcpy (import)
 *   0x140bba170 sub_140324c10
 *   0x140bba191 memcpy (import)
 *   0x140bba1a0 sub_1403c4d50
 *   0x140bba1d8 sub_140324c10
 *   0x140bba1f9 memcpy (import)
 *   0x140bba225 sub_140324c10
 *   0x140bba246 memcpy (import)
 *   0x140bba255 sub_1403c4d50
 *   0x140bba279 sub_140395de0
 *   0x140bba285 sub_140311750
 *   0x140bba294 sub_140398300
 *   0x140bba2a2 sub_1402d3f90
 *   0x140bba2b5 sub_140324820
 *   0x140bba2cb sub_140324820
 *   0x140bba2e1 sub_140324820
 *   0x140bba2f7 sub_140324820
 *   0x140bba312 (indirect)
 *   0x140bba360 sub_140ba8a70
 * structure: 58 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b62648 u"%08X%08X%08X%08X"
 *   0x141d68b88 u"Engine"
 *   0x141d68b98 u"DownloadFailed"
 *   0x141d68bc0 u"Downloaded package '%s' mismatched - Server GUID: %s Client ..."
 *   0x141d68c50 u"Core"
 *   0x141d68c60 u"PackageVersion"
 *   0x141d68c80 u"Package version mismatch"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d68b80 g_141d68b80 arg
 *   0x141d6937c g_141d6937c addr
 *   0x141d69380 g_141d69380 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423c1778 g_1423c1778 read 4
 * interface:
 *   signature: void sub_140bb9b40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb9b40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140bb9b40_32 * */
    uint8_t _pad_0x138[45088];
    uint64_t f0xb158_64; /* struct s_140b9f400_0 * */
    uint8_t _pad_0xb160[8];
    uint32_t f0xb168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_1) == 45420, "");

struct s_140bb9b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140bb9b40_39 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_0) == 60, "");

struct s_140bb9b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_32) == 112, "");

struct s_140b9f400_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb9b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_33) == 12, "");

struct s_140bb9b40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_34) == 8, "");

struct s_140bb9b40_35 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_35) == 4, "");

struct s_140bb9b40_36 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_36) == 4, "");

struct s_140bb9b40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_37) == 12, "");

struct s_1403ac9b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb9b40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[12];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_38) == 212, "");

struct s_140bb9b40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_140bb9b40_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_39) == 216, "");

struct s_140bb9b40_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_40) == 8, "");

struct s_140bb9b40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_41) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb9b40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_42) == 60, "");

struct s_140bb9b40_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_43) == 60, "");

struct s_140bb9b40_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb9b40_44) == 8, "");

// 0x140bb9b40 sub_140bb9b40 (2090 bytes)
// likely: that there is no result (heuristic)
void sub_140bb9b40(struct s_140bb9b40_0 *a1, struct s_140bb9b40_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v2, v7, v9, v15, v18, v20, v22, v23, v24, v27, v29, v31, v33, v35, v37, v38, v39, v40,
        v45, v46, v47, v49, v51, v53, v59, v61, v62, v67, v68, v69, v70;
    void *v3, *v4, *v6, *v8, *v10, *v12, *v13, *v14, *v48, *v56, *v64, *v66, *v73;
    struct s_140bb9b40_37 *v5;
    struct s_140bb9b40_38 *v11;
    struct s_140bb9b40_41 *v16;
    uint32_t v17, v26, v57;
    int32_t v19, v21, v28, v30, v34, v36, v44, v50, v52, v55, v72;
    struct s_140bb9b40_42 *v25;
    struct s_140bb9b40_43 *v32;
    struct s_140bb9b40_40 *v41, *v42;
    struct s_140bb9b40_32 *v43, *v54, *v71;
    int64_t v58, v74;
    struct s_140bb9b40_33 *v60;
    struct s_140bb9b40_35 *v63;
    struct s_140bb9b40_36 *v65;
    struct s_140b9f400_0 *v75;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (int32_t)a3;
    v2 = v1 * 88;
    shadow_3 = v2;
    v3 = (void *)(*(uint64_u *)(a2->f0x130_64 + 96) + v2);
    if (*(uint16_u *)a4 == 0) {
        v4 = v3 + 48;
        *(uint32_u *)v4 = *(uint32_u *)v4 & 0xffff7fff;
        a1->f0x28_32 = a1->f0x28_32 - 1;
        if (a5 == 0) {
            if (*(uint32_u *)&g_1423c1778 == 0) {
                v5 = (struct s_140bb9b40_37 *)sub_1403c4d50(v3, &local_48);
                if (v5->f0x8_32 == 0) {
                    v6 = (void *)&g_141a682c0;
                } else {
                    v6 = (void *)v5->f0x0_64;
                }
                v7 = sub_1403a8790(0, v6, 0);
                v8 = v3 + 8;
                *(uint64_u *)v8 = v7;
                *(uint64_u *)local_40 = 0;
                v9 = local_48;
                if (v9 != 0) {
                    sub_140324820(v9) /* likely */;
                }
                sub_1403a7970();
                v10 = v3 + 16;
                shadow_1 = sub_1403ac9b0(*(uint64_u *)v8, 0, 8322, 0, v10);
                sub_1403a8df0();
                v11 = (struct s_140bb9b40_38 *)shadow_1;
                v12 = v3 + 24;
                shadow_1 = (uint64_t)v12;
                v13 = v3 + 20;
                shadow_3 = (uint64_t)v13;
                if (v11 == NULL) {
                    shadow_1 = (uint64_t)v12;
                    shadow_3 = (uint64_t)v13;
                } else if (((v11->f0xbc_32 ^ *(uint32_u *)v12) | (v11->f0xb8_32 ^ *(uint32_u *)v13) | (v11->f0xc0_32 ^ *(uint32_u *)(v3 + 28)) | (v11->f0xb4_32 ^ *(uint32_u *)v10)) == 0) {
                    v14 = v3 + 40;
                    *(uint32_u *)v14 = v11->f0xd0_32;
                    sub_1406f04b0(*(uint64_u *)(a1->f0x8_64 + 208), (void *)v11 + 180, v14) /* likely */;
                    goto L_b102;
                }
                sub_140398300(&local_48, u"%08X%08X%08X%08X", v11->f0xb4_32, v11->f0xb8_32, v11->f0xbc_32, v11->f0xc0_32) /* likely */;
                local_78 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                sub_140398300(&local_58, u"%08X%08X%08X%08X", *(uint32_u *)v10, *(uint32_u *)shadow_3, *(uint32_u *)shadow_1, *(uint32_u *)(v3 + 28)) /* likely */;
                v15 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                v16 = *(ptr_u *)v8;
                if (v16 != NULL) {
                    if (v16->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v16 + 72, &local_68);
                        v17 = *(uint32_u *)local_60;
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v18 = sub_140324c10(0, 32, 8) /* likely */;
                        local_68 = v18;
                        v19 = *(uint32_u *)local_60;
                        if (v19 == 0) {
                            v17 = v19;
                        } else {
                            memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
                            v17 = *(uint32_u *)local_60;
                        }
                    }
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 5;
                    *(uint32_u *)&local_60[4] = 5;
                    v20 = sub_140324c10(v16, 10, 8) /* likely */;
                    local_68 = v20;
                    v21 = *(uint32_u *)local_60;
                    if (v21 == 0) {
                        v17 = v21;
                    } else {
                        memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
                        v17 = *(uint32_u *)local_60;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"Downloaded package '%s' mismatched - Server GUID: %s Client GUID: %s", v17 != 0 ? local_68 : (uint64_t)&g_141a682c0, v15, local_78) /* likely */;
                *(uint64_u *)local_60 = 0;
                v22 = local_68;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_68 = 0;
                }
                *(uint64_u *)local_50 = 0;
                v23 = local_58;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_40 = 0;
                v24 = local_48;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                }
                v25 = *(ptr_u *)v8;
                if (v25 != NULL) {
                    if (v25->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v25 + 72, &local_78);
                        v26 = *(uint32_u *)local_70;
                    } else {
                        local_78 = 0;
                        *(uint32_u *)local_70 = 16;
                        *(uint32_u *)&local_70[4] = 16;
                        v27 = sub_140324c10(0, 32, 8) /* likely */;
                        local_78 = v27;
                        v28 = *(uint32_u *)local_70;
                        if (v28 == 0) {
                            v26 = v28;
                        } else {
                            memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                            v26 = *(uint32_u *)local_70;
                        }
                    }
                } else {
                    local_78 = 0;
                    *(uint32_u *)local_70 = 5;
                    *(uint32_u *)&local_70[4] = 5;
                    v29 = sub_140324c10(v25, 10, 8) /* likely */;
                    local_78 = v29;
                    v30 = *(uint32_u *)local_70;
                    if (v30 == 0) {
                        v26 = v30;
                    } else {
                        memcpy(v29, u"None", (int64_t)v30 << 1) /* likely */;
                        v26 = *(uint32_u *)local_70;
                    }
                }
                v31 = v26 != 0 ? local_78 : (uint64_t)&g_141a682c0;
                v32 = *(ptr_u *)v8;
                if (v32 != NULL) {
                    if (v32->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v32 + 72, &local_68);
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 16;
                        *(uint32_u *)&local_60[4] = 16;
                        v33 = sub_140324c10(0, 32, 8) /* likely */;
                        local_68 = v33;
                        v34 = *(uint32_u *)local_60;
                        if (v34 != 0) {
                            memcpy(v33, u"<uninitialized>", (int64_t)v34 << 1) /* likely */;
                        }
                    }
                } else {
                    local_68 = 0;
                    *(uint32_u *)local_60 = 5;
                    *(uint32_u *)&local_60[4] = 5;
                    v35 = sub_140324c10(v32, 10, 8) /* likely */;
                    local_68 = v35;
                    v36 = *(uint32_u *)local_60;
                    if (v36 != 0) {
                        memcpy(v35, u"None", (int64_t)v36 << 1) /* likely */;
                    }
                }
                sub_140398300(&local_48, sub_140311750(*(uint64_u *)sub_140395de0(&local_58, u"PackageVersion", u"Core", 0)), v31) /* likely */;
                sub_1402d3f90((void *)a1 + 48, &local_48);
                *(uint64_u *)local_40 = 0;
                v37 = local_48;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                    local_48 = 0;
                }
                *(uint64_u *)local_50 = 0;
                v38 = local_58;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                    local_58 = 0;
                }
                *(uint64_u *)local_60 = 0;
                v39 = local_68;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    local_68 = 0;
                }
                *(uint64_u *)local_70 = 0;
                v40 = local_78;
                if (v40 == 0) {
                    v41 = *(ptr_u *)(a1->f0x8_64 + 208);
                    VCALL(v41, 93)(v41, u"Package version mismatch") /* likely */;
                } else {
                    sub_140324820(v40) /* likely */;
                    v42 = *(ptr_u *)(a1->f0x8_64 + 208);
                    VCALL(v42, 93)(v42, u"Package version mismatch") /* likely */;
                }
            }
        } else {
            v43 = (struct s_140bb9b40_32 *)a2->f0x130_64;
            v44 = (uint32_t)a3 + 1;
            shadow_1 = v44;
            if ((int32_t)a3 >= v44) {
                v45 = v44;
            } else {
                v46 = v44 - v1;
                do {
                    v47 = v43->f0x60_64 + v2;
                    *(uint64_u *)(v47 + 72) = 0;
                    v48 = (void *)(v47 + 64);
                    v49 = *(uint64_u *)v48;
                    if (v49 != 0) {
                        sub_140324820(v49) /* likely */;
                        *(uint64_u *)v48 = 0;
                    }
                    v2 = v2 + 88;
                    v46 = v46 - 1;
                } while (v46 != 0);
                v45 = shadow_1;
                v2 = shadow_3;
            }
            v50 = v43->f0x68_32 + ~(uint32_t)a3;
            if (v50 != 0) {
                v51 = v43->f0x60_64;
                memmove(v51 + v2, v45 * 88 + v51, (int64_t)v50 * 88, v2) /* likely */;
            }
            v43->f0x68_32 = v43->f0x68_32 - 1;
            v52 = (uint32_t)sub_1402d7bd0(v43->f0x68_32, v43->f0x6c_32, 88);
            if ((uint32_t)v52 != v43->f0x6c_32) {
                v43->f0x6c_32 = v52;
                v53 = v43->f0x60_64;
                if (v53 != 0 || v52 >= 1) {
                    v43->f0x60_64 = sub_140324c10(v53, (uint32_t)(v52 * 88), 8) /* likely */;
                }
            }
        }
    L_b102:
        v54 = (struct s_140bb9b40_32 *)a2->f0x130_64;
        v55 = v54->f0x68_32;
        if (v55 >= 1) {
            v56 = (void *)(v54->f0x60_64 + 48);
            v57 = 0;
            v58 = 0;
            do {
                if ((*(uint32_u *)v56 & 0x8000) != 0) {
                    sub_140ba8a70(a2, v57) /* likely */;
                    return;
                }
                v58 = v58 + 1;
                v56 = v56 + 88;
                v57 = v57 + 1;
            } while (v58 < v55);
        }
    } else {
        if ((int32_t)a2->f0xb168_32 < 2) {
            if (a1->f0x38_32 == 0) {
                v59 = (uint64_t)&g_141a682c0;
            } else {
                v59 = a1->f0x30_64;
            }
            if ((uint32_t)_wcsicmp(v59, &g_141d68b80, a3, v2) /* likely */ != 0) {
                return;
            }
            v60 = (struct s_140bb9b40_33 *)sub_1403c4d50(v3, &local_78);
            if (v60->f0x8_32 == 0) {
                v61 = (uint64_t)&g_141a682c0;
            } else {
                v61 = v60->f0x0_64;
            }
            sub_1403c4d50(v3, &local_68);
            v62 = *(uint64_u *)sub_140395de0(&local_48, u"DownloadFailed", u"Engine", 0);
            if (v62 == 0) {
                v62 = (uint64_t)&g_141d6937c;
            } else {
                v63 = (struct s_140bb9b40_35 *)wcschr(v62, 96) /* likely */;
                if (v63 == NULL) {
                    v62 = (uint64_t)&g_141d69380;
                } else {
                    if ((uint64_t)v63 > v62 && *(uint16_u *)((void *)v63 - 2) == 92) {
                        if (v63->f0x2_16 != 0) {
                            v63 = (struct s_140bb9b40_35 *)wcschr((void *)v63 + 2, 96) /* likely */;
                            if (v63 == NULL) goto L_b31;
                        }
                    }
                    v63->f0x0_16 = 37;
                    v64 = (void *)wcschr(v63, 126) /* likely */;
                    if (v64 == NULL) {
                        v62 = (uint64_t)&g_141d69380;
                    } else {
                        *(uint16_u *)v64 = 115;
                        v65 = (struct s_140bb9b40_36 *)wcschr(v64, 96) /* likely */;
                        if (v65 != NULL) {
                            if ((uint64_t)v65 > v62 && *(uint16_u *)((void *)v65 - 2) == 92) {
                                if (v65->f0x2_16 != 0) {
                                    v65 = (struct s_140bb9b40_36 *)wcschr((void *)v65 + 2, 96) /* likely */;
                                    if (v65 == NULL) goto L_b31;
                                }
                            }
                            v65->f0x0_16 = 37;
                            v66 = (void *)wcschr(v65, 126) /* likely */;
                            if (v66 != NULL) {
                                *(uint16_u *)v66 = 115;
                            }
                        }
                    }
                }
            }
        L_b31:
            sub_140398300(&local_58, v62, v61, a4) /* likely */;
            sub_1402d3f90((void *)a1 + 48, &local_58);
            *(uint64_u *)local_50 = 0;
            v67 = local_58;
            if (v67 != 0) {
                sub_140324820(v67) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v68 = local_48;
            if (v68 != 0) {
                sub_140324820(v68) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v69 = local_68;
            if (v69 != 0) {
                sub_140324820(v69) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_70 = 0;
            v70 = local_78;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
            }
            return;
        }
        sub_140bba430((void *)a2 + 0xb160, 0, 1, 1);
        v71 = (struct s_140bb9b40_32 *)a2->f0x130_64;
        v72 = v71->f0x68_32;
        if (v72 >= 1) {
            v73 = (void *)(v71->f0x60_64 + 48);
            v57 = 0;
            v74 = 0;
            do {
                if ((*(uint32_u *)v73 & 0x8000) != 0) {
                    sub_140ba8a70(a2, v57) /* likely */;
                    return;
                }
                v74 = v74 + 1;
                v73 = v73 + 88;
                v57 = v57 + 1;
            } while (v74 < v72);
        }
    }
    v75 = (struct s_140b9f400_0 *)a2->f0xb158_64;
    if (v75 == NULL) {
        return;
    }
    sub_140b9f400(v75);
    return;
}
