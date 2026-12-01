/* sub_1403c39d0 @ 0x1403c39d0
 * 3660 bytes, 144 blocks, 798 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * funclets: unwind sub_1419bce80, unwind sub_1419bceb0, unwind sub_1419bcee0, unwind sub_1419bcf10, unwind sub_1419bcf40, unwind sub_1419bcf70, unwind sub_1419bd010, unwind sub_1419bd050 (+5)
 * calls:
 *   0x1403c3a0b wcslen (import)
 *   0x1403c3a33 sub_140324c10
 *   0x1403c3a51 memcpy (import)
 *   0x1403c3a83 sub_1403b3b70
 *   0x1403c3aed sub_1403adf90
 *   0x1403c3b0e sub_1403bda10
 *   0x1403c3b4e sub_1403197c0
 *   0x1403c3b9b sub_1403ac9b0
 *   0x1403c3be8 sub_1403ad810
 *   0x1403c3c2d sub_1403c39d0
 *   0x1403c3c44 sub_140324820
 *   0x1403c3ca7 sub_140324c10
 *   0x1403c3cca memcpy (import)
 *   0x1403c3cdc sub_1403ab3f0
 *   0x1403c3d0a sub_140398300
 *   0x1403c3d5e sub_140324c10
 *   0x1403c3d87 memcpy (import)
 *   0x1403c3d9c sub_1403ab3f0
 *   0x1403c3dd1 sub_140398300
 *   0x1403c3e28 sub_140324c10
 *   0x1403c3e51 memcpy (import)
 *   0x1403c3e7f sub_1403c4d90
 *   0x1403c3ebc sub_1403ab3f0
 *   0x1403c3efc sub_140396550
 *   0x1403c3f11 sub_140324820
 *   0x1403c3f30 sub_140324820
 *   0x1403c3f62 sub_140324820
 *   0x1403c3f94 sub_140324820
 *   0x1403c3fc6 sub_140324820
 *   0x1403c3ff2 sub_140324820
 *   0x1403c402f sub_1403adf90
 *   0x1403c404e sub_1403bda10
 *   0x1403c4073 sub_1403a8df0
 *   0x1403c40a3 wcsstr (import)
 *   0x1403c412f sub_140324c10
 *   0x1403c4152 sub_140324e20
 *   0x1403c41ce sub_140324c10
 *   0x1403c41fb sub_140324e20
 *   0x1403c422f sub_1403963c0
 *   0x1403c4258 sub_140324820
 *   0x1403c4288 wcsstr (import)
 *   0x1403c42d2 sub_1403adf90
 *   0x1403c42d7 sub_1402dbf50
 *   0x1403c4300 sub_14037cf10
 *   0x1403c431d sub_140324820
 *   0x1403c436b sub_1403adf90
 *   0x1403c439a sub_14037cf10
 *   0x1403c43e0 sub_140324820
 *   0x1403c4434 sub_1403ad810
 *   0x1403c4494 sub_140324c10
 *   0x1403c44bb memcpy (import)
 *   0x1403c44ee sub_140324c10
 *   0x1403c4511 memcpy (import)
 *   0x1403c453e sub_1403c4d90
 *   0x1403c4597 sub_1403ad810
 *   0x1403c45fd sub_140324c10
 *   0x1403c462a memcpy (import)
 *   0x1403c4665 sub_140324c10
 *   0x1403c468e memcpy (import)
 *   0x1403c46c7 sub_1403c4d90
 *   0x1403c470a sub_140395de0
 *   0x1403c471c sub_140377160
 *   0x1403c4734 sub_1403a5030
 *   0x1403c474f sub_140324820
 *   0x1403c4771 sub_140324820
 *   0x1403c479d sub_140324820
 *   0x1403c47b6 sub_140324820
 *   0x1403c47e5 sub_140324820
 *   0x1403c4808 sub_140324820
 * structure: 65 ifs, 0 switches, 2 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1403c39d0: likely: the text leaves out a computation its likely facts hide: select at 0x1403c456d from icmp at 0x1403c456d (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1403c471c
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b6b4a0 u"Incorrect class for Outer - found object (%s)"
 *   0x141b6b500 u"Invalid linker index [couldn't load %s]?"
 *   0x141b6b560 u"The Outer object (%s) for '%s' couldn't be loaded [while loa..."
 *   0x141b6b610 u"None"
 *   0x141b6b620 u"None"
 *   0x141b6b630 u"Core"
 *   0x141b6b640 u"ObjectNotFound"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b6b604 g_141b6b604 arg
 *   0x141b6b608 g_141b6b608 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x142471e84 g_142471e84 read|write 4
 * interface:
 *   signature: i64@rax sub_1403c39d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c39d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1403c39d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c39d0_32) == 72, "");

struct s_1403c39d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c39d0_33) == 88, "");

struct s_1403c39d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c39d0_34) == 52, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c39d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c39d0_35) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c39d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c39d0_36) == 60, "");

struct s_1403c39d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c39d0_37) == 8, "");

// 0x1403c39d0 sub_1403c39d0 (3660 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_1403c39d0(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v2, v4, v7, v12, v13, v16, v18, v21, v23, v27, v29, v31, v32, v34, v36, v38, v40, v41,
        v43, v44, v45, v47, v49, v52, v56, v60, v61, v63, v64, v66, v71, v73, v76, v77, v83, v85, v88,
        v89, v90, v93, v94, v95, v96;
    struct s_1403c39d0_32 *v3, *v9, *v10, *v14;
    uint32_t v5, v8, v11, v17, v20, v22, v25, v26, v30, v33, v35, v37, v39, v42, v53, v59, v62, v67, v68,
        v69, v70, v75, v78, v79, v80, v82, v87, v91, v92;
    struct s_1403c39d0_35 *v6;
    struct s_1403c39d0_34 *v15;
    int32_t v19, v24, v28, v46, v48, v50, v51, v54, v55, v57, v58, v72, v74, v84, v86;
    bool v65;
    struct s_1403c39d0_36 *v81;
    uint32_t local_f8;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    local_68 = 0;
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)wcslen(a3) /* likely */ + 1;
    }
    local_c8 = 0;
    *(uint32_u *)local_c0 = v1;
    *(uint32_u *)&local_c0[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_c8 = v2;
        v1 = *(uint32_u *)local_c0;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a3, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    local_48 = 0;
    local_50 = 0;
    local_f8 = 0;
    sub_1403b3b70(&shadow_1, &local_c8, 1, 1);
    v3 = (struct s_1403c39d0_32 *)shadow_1;
    if (v3 == NULL) {
        v4 = (uint64_t)&g_141a682c0;
        v5 = 0;
        v6 = (struct s_1403c39d0_35 *)shadow_0;
        v7 = 0;
    } else {
        if (a7 == 0 || *(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1423b8e00 != 0 || *(uint32_u *)&g_1423b8e18 != 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            sub_1403adf90(&local_b8, *(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, 0, 1, 1);
            v7 = sub_1403bda10(shadow_0, v3, local_b8, 0, 0, 0);
            local_48 = v7;
            if (v7 != 0) goto L_b139;
            v4 = (uint64_t)&g_141a682c0;
        }
        v8 = *(uint32_u *)&g_142471e84;
        *(uint32_u *)&g_142471e84 = v8 + 1;
        if (v8 == 0) {
            *(uint64_u *)local_88 = 0;
            sub_1403197c0(0) /* likely */;
        }
        local_50 = 1;
        v9 = v3;
        for (;;) {
            v10 = (struct s_1403c39d0_32 *)v9->f0x40_64;
            if (v10 == NULL) break;
            v9 = v10;
        }
        v11 = a5;
        if (((uint8_t)v11 & 0x40) != 0) {
            v5 = 0;
            v6 = (struct s_1403c39d0_35 *)shadow_0;
        } else {
            v12 = a6;
            v13 = sub_1403ac9b0(v9, a4, v11 | 0x28, v12, 0) /* likely */;
            local_b8 = v13;
            if (v13 == 0) {
                v5 = 0;
                v3 = (struct s_1403c39d0_32 *)shadow_1;
                v6 = (struct s_1403c39d0_35 *)shadow_0;
            } else {
                v14 = (struct s_1403c39d0_32 *)shadow_1;
                if (v14 == v9) {
                    v5 = 0;
                } else if (v14->f0x30_32 != -1) {
                    v5 = 0;
                } else {
                    local_a8 = 0;
                    *(uint64_u *)local_a0 = 0;
                    shadow_2 = 0x200000;
                    sub_1403ad810(v14, 0, &local_a8);
                    shadow_2 = 0x100000;
                    v15 = (struct s_1403c39d0_34 *)sub_1403c39d0(*(uint64_u *)(shadow_1 + 80), 0, *(uint32_u *)local_a0 != 0 ? local_a8 : v4, a4, a5, v12, 0) /* likely */;
                    *(uint64_u *)local_a0 = 0;
                    v16 = local_a8;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        local_a8 = 0;
                    }
                    v14 = (struct s_1403c39d0_32 *)shadow_1;
                    if ((void *)v15 != v14 || v15->f0x30_32 == -1) {
                        if ((a5 & 0x2000) != 0) {
                            v5 = 0x100000;
                            v3 = (struct s_1403c39d0_32 *)shadow_1;
                            v6 = (struct s_1403c39d0_35 *)shadow_0;
                            goto L_b66;
                        }
                        if ((void *)v15 == v14) {
                            if (v15 != NULL) {
                                sub_1403ab3f0(v15, &local_98, 0);
                                v17 = *(uint32_u *)local_90;
                            } else {
                                local_98 = 0;
                                *(uint32_u *)local_90 = 5;
                                *(uint32_u *)&local_90[4] = 5;
                                v18 = sub_140324c10(0, 10, 8) /* likely */;
                                local_98 = v18;
                                v19 = *(uint32_u *)local_90;
                                if (v19 == 0) {
                                    v17 = v19;
                                } else {
                                    memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                                    v17 = *(uint32_u *)local_90;
                                }
                            }
                            shadow_2 = 0x10100004;
                            sub_140398300(local_88, u"Invalid linker index [couldn't load %s]\?", v17 != 0 ? local_98 : v4) /* likely */;
                            v20 = 0x3010000c;
                            v21 = *(uint32_u *)local_80 != 0 ? *(uint64_u *)local_88 : v4;
                        } else {
                            if (v15 != NULL) {
                                sub_1403ab3f0(v15, &local_b8, 0);
                                v22 = *(uint32_u *)local_b0;
                            } else {
                                local_b8 = 0;
                                *(uint32_u *)local_b0 = 5;
                                *(uint32_u *)&local_b0[4] = 5;
                                v23 = sub_140324c10(0, 10, 8) /* likely */;
                                local_b8 = v23;
                                v24 = *(uint32_u *)local_b0;
                                if (v24 == 0) {
                                    v22 = v24;
                                } else {
                                    memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                                    v22 = *(uint32_u *)local_b0;
                                }
                            }
                            shadow_2 = 0x4100001;
                            sub_140398300(&local_60, u"Incorrect class for Outer - found object (%s)", v22 != 0 ? local_b8 : v4) /* likely */;
                            v20 = 0xc100003;
                            v21 = *(uint32_u *)local_58 != 0 ? local_60 : v4;
                        }
                        shadow_2 = v20;
                        if (v9->f0x38_32 != -1) {
                            local_78 = 0;
                            *(uint64_u *)local_70 = 0;
                            v25 = v20 | 0x1000000;
                            shadow_2 = v25;
                            sub_1403c4d90((void *)v9 + 72, &local_78);
                            v20 = v25 & 0xfeffffff;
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
                        shadow_2 = v20 | 0xc00000;
                        v29 = v26 != 0 ? local_78 : v4;
                        sub_1403ab3f0(shadow_1, &local_d8, 0);
                        v30 = v20 | 0x2c00000;
                        shadow_2 = v30;
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"The Outer object (%s) for '%s' couldn't be loaded [while loading package %s]: %s", *(uint32_u *)local_d0 != 0 ? local_d8 : v4, a3, v29, v21) /* likely */;
                        *(uint64_u *)local_d0 = 0;
                        v31 = local_d8;
                        if (v31 != 0) {
                            sub_140324820(v31) /* likely */;
                            local_d8 = 0;
                        }
                        *(uint64_u *)local_70 = 0;
                        v32 = local_78;
                        if (v32 != 0) {
                            sub_140324820(v32) /* likely */;
                            local_78 = 0;
                        }
                        if (((uint8_t)v20 & 8) == 0) {
                            v5 = v30;
                        } else {
                            v33 = v30 & 0xfffffff7;
                            shadow_2 = v33;
                            *(uint64_u *)local_80 = 0;
                            v34 = *(uint64_u *)local_88;
                            if (v34 == 0) {
                                v5 = v33;
                            } else {
                                sub_140324820(v34) /* likely */;
                                *(uint64_u *)local_88 = 0;
                                v5 = v33;
                            }
                        }
                        if (((uint8_t)v5 & 4) != 0) {
                            v35 = v5 & 0xfffffffb;
                            shadow_2 = v35;
                            *(uint64_u *)local_90 = 0;
                            v36 = local_98;
                            if (v36 == 0) {
                                v5 = v35;
                            } else {
                                sub_140324820(v36) /* likely */;
                                local_98 = 0;
                                v5 = v35;
                            }
                        }
                        if (((uint8_t)v5 & 2) != 0) {
                            v37 = v5 & 0xfffffffd;
                            shadow_2 = v37;
                            *(uint64_u *)local_58 = 0;
                            v38 = local_60;
                            if (v38 == 0) {
                                v5 = v37;
                            } else {
                                sub_140324820(v38) /* likely */;
                                local_60 = 0;
                                v5 = v37;
                            }
                        }
                        if (((uint8_t)v5 & 1) == 0) {
                            v3 = (struct s_1403c39d0_32 *)shadow_1;
                            v6 = (struct s_1403c39d0_35 *)shadow_0;
                            goto L_b66;
                        }
                        v39 = v5 & 0xfffffffe;
                        shadow_2 = v39;
                        *(uint64_u *)local_b0 = 0;
                        v40 = local_b8;
                        if (v40 == 0) {
                            v5 = v39;
                            v3 = (struct s_1403c39d0_32 *)shadow_1;
                            v6 = (struct s_1403c39d0_35 *)shadow_0;
                            goto L_b66;
                        }
                        sub_140324820(v40) /* likely */;
                        v5 = v39;
                        v3 = (struct s_1403c39d0_32 *)shadow_1;
                        v6 = (struct s_1403c39d0_35 *)shadow_0;
                        goto L_b66;
                    }
                    v5 = 0x100000;
                }
                local_d8 = (uint64_t)v14;
                v41 = wcsstr(*(uint32_u *)local_c0 != 0 ? local_c8 : v4, &g_141b6b604) /* likely */;
                v42 = *(uint32_u *)local_c0;
                if (v41 == 0) {
                    v43 = 0xffffffff;
                    v44 = v42;
                } else {
                    v43 = (int64_t)(v41 - (v42 != 0 ? local_c8 : v4)) >> 1;
                    v44 = v42;
                }
                for (;;) {
                    if ((uint32_t)v43 == -1) break;
                    v45 = (uint32_t)v44 != 0 ? local_c8 : v4;
                    v46 = (uint32_t)v44 == 0 ? 0 : (uint32_t)(v44 - 1);
                    if ((int32_t)v43 > -1) {
                        v47 = (int32_t)v43 < v46 ? (uint32_t)v43 : (uint32_t)v46;
                    } else {
                        v47 = 0;
                    }
                    v48 = (uint32_t)v47 == 0 ? 0 : (uint32_t)(v47 + 1);
                    local_60 = 0;
                    *(uint32_u *)local_58 = v48;
                    *(uint32_u *)&local_58[4] = v48;
                    if (v48 < 1) {
                        v49 = 0;
                    } else {
                        v49 = sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                        local_60 = v49;
                        v44 = *(uint32_u *)local_c0;
                    }
                    if (v48 != 0) {
                        sub_140324e20(v49, v45, (uint32_t)v48) /* likely */;
                        v44 = *(uint32_u *)local_c0;
                    }
                    shadow_2 = v5 | 0x100;
                    v50 = v43 + 1;
                    *(uint32_u *)local_88 = v50;
                    v51 = (uint32_t)v44 == 0 ? 0 : (uint32_t)(v44 - 1);
                    if (v50 < 0 || v50 > v51) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v50, 0x7fffffff, (uint32_t)v44 != 0 ? local_c8 : v4, v51) /* likely */;
                        local_a8 = 0;
                        *(uint64_u *)local_a0 = 0;
                        v52 = 0;
                        v53 = 0;
                    } else {
                        v54 = v51 - v50;
                        v55 = v54 < 2147483647 ? v54 : 2147483647;
                        v56 = (uint32_t)v44 != 0 ? local_c8 : v4;
                        local_98 = v56;
                        v57 = v55 == 0 ? 0 : v55 + 1;
                        local_a8 = 0;
                        *(uint32_u *)local_a0 = v57;
                        *(uint32_u *)&local_a0[4] = v57;
                        if (v57 < 1) {
                            v58 = v50;
                            v52 = 0;
                        } else {
                            v52 = sub_140324c10(0, (uint32_t)(v57 << 1), 8) /* likely */;
                            local_a8 = v52;
                            v58 = *(uint32_u *)local_88;
                            v56 = local_98;
                        }
                        if (v57 != 0) {
                            sub_140324e20(v52, v56 + ((int64_t)v58 << 1), (uint32_t)v57) /* likely */;
                        }
                        v53 = v57;
                    }
                    v59 = v5 | 0x300;
                    shadow_2 = v59;
                    v60 = local_c8;
                    if (v60 != 0) {
                        sub_140324820(v60) /* likely */;
                    }
                    local_c8 = v52;
                    local_a8 = 0;
                    *(uint32_u *)local_c0 = v53;
                    *(uint32_u *)&local_c0[4] = *(uint32_u *)&local_a0[4];
                    *(uint64_u *)local_a0 = 0;
                    v61 = wcsstr(v53 != 0 ? v52 : v4, &g_141b6b608) /* likely */;
                    if (v61 == 0) {
                        v62 = 0xffffffff;
                    } else {
                        v62 = (int64_t)(v61 - (*(uint32_u *)local_c0 != 0 ? local_c8 : v4)) >> 1;
                    }
                    sub_1403adf90(&local_78, v48 != 0 ? v49 : v4, 0, 1, 1);
                    v63 = sub_1402dbf50();
                    v14 = (struct s_1403c39d0_32 *)sub_14037cf10(local_b8, v63, local_78, local_d8, a5, 0) /* likely */;
                    local_d8 = (uint64_t)v14;
                    *(uint64_u *)local_58 = 0;
                    if (v49 != 0) {
                        sub_140324820(v49) /* likely */;
                        local_60 = 0;
                    }
                    v43 = v62;
                    v44 = *(uint32_u *)local_c0;
                    v5 = v59;
                }
                v3 = (struct s_1403c39d0_32 *)shadow_1;
                sub_1403adf90(&local_78, (uint32_t)v44 != 0 ? local_c8 : v4, 0, 1, 1);
                v6 = (struct s_1403c39d0_35 *)shadow_0;
                v7 = sub_14037cf10(local_b8, v6, local_78, v14 != NULL ? (uint64_t)v14 : (uint64_t)v3, a5, 0) /* likely */;
                local_48 = v7;
                if (v7 != 0) goto L_b67;
            }
        }
    L_b66:
        sub_1403adf90(&local_78, *(uint32_u *)local_c0 != 0 ? local_c8 : v4, 0, 1, 1);
        v7 = sub_1403bda10(v6, v3, local_78, 0, 0, 0);
        local_48 = v7;
    L_b67:
        local_50 = 0;
        sub_1403a8df0();
        if (v7 != 0) goto L_b139;
    }
    if (((uint8_t)a5 & 2) != 0) {
        *(uint64_u *)local_c0 = 0;
        v64 = local_c8;
        if (v64 != 0) {
            sub_140324820(v64) /* likely */;
            local_c8 = 0;
        }
        return NULL;
    }
    local_78 = *(uint32_u *)local_c0 != 0 ? local_c8 : v4;
    v65 = v3 == NULL;
    if (v65) {
        v66 = (uint64_t)u"None";
    } else {
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)local_80 = 0;
        v67 = v5 | 0x80000;
        shadow_2 = v67;
        sub_1403ad810(v3, 0, local_88);
        v68 = (v67 & 0xfff7ffff) | 0x40010;
        shadow_2 = v68;
        v66 = *(uint32_u *)local_80 != 0 ? *(uint64_u *)local_88 : v4;
        v5 = v68;
    }
    local_b8 = v66;
    if (v6 != NULL) {
        if (v6->f0x38_32 != -1) {
            local_d8 = 0;
            *(uint64_u *)local_d0 = 0;
            v69 = v5 | 0x1000;
            shadow_2 = v69;
            sub_1403c4d90((void *)v6 + 72, &local_d8);
            v5 = (v69 & 0xffffefff) | 0x800;
            v70 = *(uint32_u *)local_d0;
        } else {
            local_d8 = 0;
            *(uint32_u *)local_d0 = 16;
            *(uint32_u *)&local_d0[4] = 16;
            v71 = sub_140324c10(0, 32, 8) /* likely */;
            local_d8 = v71;
            v72 = *(uint32_u *)local_d0;
            if (v72 == 0) {
                v70 = v72;
            } else {
                memcpy(v71, u"<uninitialized>", (int64_t)v72 << 1) /* likely */;
                v70 = *(uint32_u *)local_d0;
            }
            v5 = v5 | 0x800;
        }
    } else {
        local_d8 = 0;
        *(uint32_u *)local_d0 = 5;
        *(uint32_u *)&local_d0[4] = 5;
        v73 = sub_140324c10(0, 10, 8) /* likely */;
        local_d8 = v73;
        v74 = *(uint32_u *)local_d0;
        if (v74 == 0) {
            v70 = v74;
        } else {
            memcpy(v73, u"None", (int64_t)v74 << 1) /* likely */;
            v70 = *(uint32_u *)local_d0;
        }
    }
    v75 = v5 | 0x400;
    shadow_2 = v75;
    v76 = v70 != 0 ? local_d8 : v4;
    v77 = *(uint32_u *)local_c0 != 0 ? local_c8 : v4;
    if (v65) {
        v78 = v75;
    } else {
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        v79 = v5 | 0x20400;
        shadow_2 = v79;
        sub_1403ad810(v3, 0, &local_a8);
        v80 = (v79 & 0xfffdffff) | 0x10020;
        shadow_2 = v80;
        v78 = v80;
    }
    v81 = (struct s_1403c39d0_36 *)shadow_0;
    if (v81 != NULL) {
        if (v81->f0x38_32 != -1) {
            local_98 = 0;
            *(uint64_u *)local_90 = 0;
            v82 = v78 | 0x8000;
            shadow_2 = v82;
            sub_1403c4d90((void *)v81 + 72, &local_98);
            v78 = (v82 & 0xffff7fff) | 0x4000;
        } else {
            local_98 = 0;
            *(uint32_u *)local_90 = 16;
            *(uint32_u *)&local_90[4] = 16;
            v83 = sub_140324c10(0, 32, 8) /* likely */;
            local_98 = v83;
            v84 = *(uint32_u *)local_90;
            if (v84 != 0) {
                memcpy(v83, u"<uninitialized>", (int64_t)v84 << 1) /* likely */;
            }
            v78 = v78 | 0x4000;
        }
    } else {
        local_98 = 0;
        *(uint32_u *)local_90 = 5;
        *(uint32_u *)&local_90[4] = 5;
        v85 = sub_140324c10(0, 10, 8) /* likely */;
        local_98 = v85;
        v86 = *(uint32_u *)local_90;
        if (v86 != 0) {
            memcpy(v85, u"None", (int64_t)v86 << 1) /* likely */;
        }
    }
    v87 = v78 | 0x2000;
    shadow_2 = v87;
    v88 = sub_140377160(*(uint64_u *)sub_140395de0(&local_60, u"ObjectNotFound", u"Core", 0), v77);
    sub_1403a5030(v88, v76, local_b8, local_78) /* likely */;
    *(uint64_u *)local_58 = 0;
    v89 = local_60;
    if (v89 != 0) {
        sub_140324820(v89) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v90 = local_98;
    if (v90 != 0) {
        sub_140324820(v90) /* likely */;
        local_98 = 0;
    }
    if (((uint8_t)v78 & 0x20) == 0) {
        v91 = v87;
    } else {
        v92 = v87 & 0xffffffdf;
        shadow_2 = v92;
        *(uint64_u *)local_a0 = 0;
        v93 = local_a8;
        if (v93 == 0) {
            v91 = v92;
        } else {
            sub_140324820(v93) /* likely */;
            local_a8 = 0;
            v91 = v92;
        }
    }
    *(uint64_u *)local_d0 = 0;
    v94 = local_d8;
    if (v94 != 0) {
        sub_140324820(v94) /* likely */;
        local_d8 = 0;
    }
    if (((uint8_t)v91 & 0x10) != 0) {
        shadow_2 = v91 & 0xffffffef;
        *(uint64_u *)local_80 = 0;
        v95 = *(uint64_u *)local_88;
        if (v95 != 0) {
            sub_140324820(v95) /* likely */;
        }
    }
L_b139:
    *(uint64_u *)local_c0 = 0;
    v96 = local_c8;
    if (v96 != 0) {
        sub_140324820(v96) /* likely */;
    }
    return (void *)v7;
}
