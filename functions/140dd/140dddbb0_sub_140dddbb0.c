/* sub_140dddbb0 @ 0x140dddbb0
 * 1504 bytes, 100 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dddbea QueryPerformanceCounter (import)
 *   0x140dddc33 sub_1402ed320
 *   0x140dddc5a sub_140de2e10
 *   0x140dddc70 sub_140ddcb90
 *   0x140dddcb2 sub_140330f30
 *   0x140dddcf2 sub_140330f30
 *   0x140dddd29 sub_1402ecfe0
 *   0x140dddd58 sub_140330f30
 *   0x140dddd96 sub_140324820
 *   0x140ddddbc sub_140324820
 *   0x140dddde7 sub_1403b0f80
 *   0x140ddddfd sub_1406d91f0
 *   0x140ddde48 sub_1403394e0
 *   0x140ddde54 sub_14033a5e0
 *   0x140ddde6b sub_1403bda00
 *   0x140ddde73 sub_1403b3a30
 *   0x140ddde9a sub_14054ef20
 *   0x140dddea6 sub_1405507d0
 *   0x140dddee4 sub_140300bd0
 *   0x140dddf5b sub_1403ad9a0
 *   0x140dddf67 sub_1403ae6f0
 *   0x140dddfbf GetOutermost
 *   0x140dddfc7 sub_1403b3a30
 *   0x140dde00b sub_1403ad9a0
 *   0x140dde017 sub_1403ae6f0
 *   0x140dde097 sub_1403b0f80
 *   0x140dde0ad sub_1406d91f0
 *   0x140dde0b6 QueryPerformanceCounter (import)
 *   0x140dde0f1 sub_140396550
 *   0x140dde110 sub_140324820
 *   0x140dde12a sub_140324820
 *   0x140dde150 sub_140324820
 *   0x140dde16a sub_140324820
 * structure: 55 ifs, 0 switches, 14 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e494e0 u"bSerializeStartupPackagesFromMemory"
 *   0x141e49528 u"Engine.StartupPackages"
 *   0x141e49558 u"Package"
 *   0x141e49568 u"Engine.AsyncPreloadPackages"
 *   0x141e495a0 u"Startup_LoadScriptPackages"
 *   0x141e495d8 u"Startup_LoadNonNativePackages"
 *   0x141e49620 u"Finished loading startup packages in %.2f seconds"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f67e8 g_1424f67e8 read|write 8
 *   0x142512228 g_142512228 read|write 4
 * interface:
 *   signature: void sub_140dddbb0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140dddbb0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_32) == 16, "");

struct s_140dddbb0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_33) == 16, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b3a30_0; /* likely: accessed elsewhere (types.h) */

struct s_140dddbb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_34) == 20, "");

struct s_140dddbb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_35) == 24, "");

struct s_140dddbb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dddbb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_36) == 88, "");

struct s_140dddbb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dddbb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_37) == 136, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140dddbb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_38) == 24, "");

struct s_140dddbb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140dddbb0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_39) == 88, "");

struct s_140dddbb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140dddbb0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dddbb0_40) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dddbb0 sub_140dddbb0 (1504 bytes)
// likely: that there is no result (heuristic)
void sub_140dddbb0(void)
{
    double v1;
    int32_t v2, v4, v12, v13, v15, v18, v19, v32, v34, v37, v43;
    struct s_140dddbb0_32 *v3, *v9, *v53, *v56;
    struct s_140dddbb0_33 *v5, *v6, *v26, *v48, *v59;
    uint64_t v7, v8, v10, v11, v14, v16, v17, v20, v21, v22, v23, v24, v27, v29, v30, v38, v44, v49, v54,
        v57, v58, v60, v61;
    bool v25, v52;
    void *v28, *v31, *v33, *v36, *v42, *v50, *v51, *v55;
    uint32_t v35, v47;
    struct s_140dddbb0_35 *v39;
    struct s_140dddbb0_36 *v40;
    struct s_140dddbb0_37 *v41;
    struct s_140dddbb0_38 *v45;
    struct s_140dddbb0_40 *v46;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_142512228 != 0) {
        return;
    }
    *(uint32_u *)&g_142512228 = 1;
    QueryPerformanceCounter(&shadow_1) /* likely */;
    v1 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    shadow_0 = 0;
    sub_1402ed320(*(uint64_u *)&g_1423b0d78, u"Engine.StartupPackages", u"bSerializeStartupPackagesFromMemory", &shadow_0, &g_1423b9700);
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    sub_140de2e10(&local_60, *(uint32_u *)&g_1423c1778 == 0 ? (uint32_t)7 : 19, 0);
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    sub_140ddcb90(&local_70, 0, 0);
    v2 = *(uint32_u *)local_68;
    v3 = (struct s_140dddbb0_32 *)local_70;
    v4 = *(uint32_u *)local_58;
    v5 = (struct s_140dddbb0_33 *)local_60;
    if (shadow_0 != 0) {
        if (v4 >= 1) {
            v6 = v5;
            v7 = (uint32_t)v4;
            do {
                if (v6->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = v6->f0x0_64;
                }
                sub_140330f30(v8) /* likely */;
                v6 = (void *)v6 + 16;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        if (*(uint32_u *)&g_1423c1778 != 0) {
            if (v2 >= 1) {
                v9 = v3;
                v10 = (uint32_t)v2;
                do {
                    if (v9->f0x8_32 == 0) {
                        v11 = (uint64_t)&g_141a682c0;
                    } else {
                        v11 = v9->f0x0_64;
                    }
                    sub_140330f30(v11) /* likely */;
                    v9 = (void *)v9 + 16;
                    v10 = v10 - 1;
                } while (v10 != 0);
            }
            local_88 = 0;
            *(uint64_u *)local_80 = 0;
            sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"Engine.AsyncPreloadPackages", u"Package", &local_88, &g_1423b9700);
            v12 = *(uint32_u *)local_80;
            if (v12 < 1) {
                v13 = v12;
            } else {
                v14 = 0;
                v15 = 0;
                do {
                    v16 = v14 + local_88;
                    if (*(uint32_u *)(v16 + 8) == 0) {
                        v17 = (uint64_t)&g_141a682c0;
                    } else {
                        v17 = *(uint64_u *)v16;
                    }
                    sub_140330f30(v17) /* likely */;
                    v18 = v15 + 1;
                    v19 = *(uint32_u *)local_80;
                    v14 = v14 + 16;
                    v15 = v18;
                } while (v15 < v19);
                v13 = v19;
            }
            if (v13 >= 1) {
                v20 = 0;
                v21 = v13;
                do {
                    v22 = v20 + local_88;
                    *(uint64_u *)(v22 + 8) = 0;
                    v23 = *(uint64_u *)v22;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                        *(uint64_u *)v22 = 0;
                    }
                    v20 = v20 + 16;
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
            *(uint64_u *)local_80 = 0;
            v24 = local_88;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
            }
        }
    }
    v25 = v4 < 1;
    if (!v25) {
        v26 = v5;
        v27 = (uint32_t)v4;
        do {
            if (v26->f0x8_32 == 0) {
                v28 = (void *)&g_141a682c0;
            } else {
                v28 = (void *)v26->f0x0_64;
            }
            sub_1403b0f80(0, v28, 0);
            v26 = (void *)v26 + 16;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    sub_1406d91f0(u"Startup_LoadScriptPackages");
    if (*(uint32_u *)&g_1423c1778 != 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        v29 = *(uint64_u *)&g_1424f67e8;
        if (v29 == 0) {
            *(uint64_u *)&g_1424f67e8 = sub_14054ef20(u"Engine");
            sub_1405507d0();
            v29 = *(uint64_u *)&g_1424f67e8;
        }
        local_88 = v29;
        *(uint32_u *)local_80 = 0xffffffff;
        local_78 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
        sub_140300bd0(&local_88);
        v30 = local_78 | 0x200;
        v31 = (void *)local_88;
        v32 = *(uint32_u *)local_80;
        v33 = *(ptr_u *)&g_1424f1f60;
        if (v32 >= 0) {
            if (v32 >= *(int32_u *)&g_1424f1f68) {
                v34 = v32;
            } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v33 + ((int64_t)v32 << 3)) + 16) >> 9) & 1) == 0) {
                v34 = v32;
            } else {
                v35 = v32;
                v36 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v37 = v35 + 1;
                    if (v37 >= *(int32_u *)&g_1424f1f68) {
                        v34 = v37;
                        break;
                    }
                    v38 = (int64_t)v37 << 3;
                    v39 = *(ptr_u *)(v33 + v38);
                    if (v39 == NULL || (v39->f0x10_64 & v30) != 0) {
                        v35 = v37;
                        continue;
                    }
                    if (v36 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v36 = *(ptr_u *)&g_142471e78;
                        v33 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v31 == v36) {
                        v34 = v37;
                        break;
                    }
                    v40 = *(ptr_u *)(v33 + v38);
                    if (v31 == NULL) {
                        v34 = v37;
                        break;
                    }
                    v41 = (struct s_140dddbb0_37 *)v40->f0x50_64;
                    if (v41 == NULL) {
                        v35 = v37;
                        continue;
                    }
                    for (;;) {
                        if (v41 == v31) {
                            v34 = v37;
                            goto break_b63;
                        }
                        v41 = (struct s_140dddbb0_37 *)v41->f0x80_64;
                        if (v41 == NULL) {
                            v35 = v37;
                            break;
                        }
                    }
                }
            }
            for (;;) {
            break_b63:
                if (v34 < 0 || v34 >= *(int32_u *)&g_1424f1f68) break;
                sub_1403b3a30(GetOutermost(*(uint64_u *)(v33 + ((int64_t)v34 << 3))));
                v33 = *(ptr_u *)&g_1424f1f60;
                v42 = *(ptr_u *)&g_142471e78;
                for (;;) {
                    v43 = v34 + 1;
                    if (v43 >= *(int32_u *)&g_1424f1f68) {
                        v34 = v43;
                        break;
                    }
                    v44 = (int64_t)v43 << 3;
                    v45 = *(ptr_u *)(v33 + v44);
                    if (v45 == NULL || (v45->f0x10_64 & v30) != 0) {
                        v34 = v43;
                        continue;
                    }
                    if (v42 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v42 = *(ptr_u *)&g_142471e78;
                        v33 = *(ptr_u *)&g_1424f1f60;
                    }
                    if (v31 == v42 || v31 == NULL) {
                        v34 = v43;
                        break;
                    }
                    v46 = *(ptr_u *)(*(uint64_u *)(v33 + v44) + 80);
                    if (v46 == NULL) {
                        v34 = v43;
                        continue;
                    }
                    for (;;) {
                        if (v46 == v31) {
                            v34 = v43;
                            goto break_b63;
                        }
                        v46 = (struct s_140dddbb0_40 *)v46->f0x80_64;
                        if (v46 == NULL) {
                            v34 = v43;
                            break;
                        }
                    }
                }
            }
        }
        v47 = *(uint32_u *)local_68;
    } else if (v25) {
        v47 = v2;
    } else {
        v48 = v5;
        v49 = (uint32_t)v4;
        do {
            if (v48->f0x8_32 == 0) {
                v50 = (void *)&g_141a682c0;
            } else {
                v50 = (void *)v48->f0x0_64;
            }
            v51 = *(ptr_u *)&g_1423de380;
            if (v51 == NULL) {
                *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                sub_14033a5e0();
                v51 = *(ptr_u *)&g_1423de380;
            }
            sub_1403b3a30(sub_1403bd850(v51, 0, v50, 1));
            v48 = (void *)v48 + 16;
            v49 = v49 - 1;
        } while (v49 != 0);
        v47 = v2;
    }
    v52 = (int32_t)v47 < 1;
    if (!v52) {
        v53 = v3;
        v54 = v47;
        do {
            if (v53->f0x8_32 == 0) {
                v55 = (void *)&g_141a682c0;
            } else {
                v55 = (void *)v53->f0x0_64;
            }
            sub_1403b0f80(0, v55, 0);
            v53 = (void *)v53 + 16;
            v54 = v54 - 1;
        } while (v54 != 0);
    }
    sub_1406d91f0(u"Startup_LoadNonNativePackages");
    QueryPerformanceCounter(&shadow_1) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 762, u"Finished loading startup packages in %.2f seconds", (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1) /* likely */;
    if (!v52) {
        v56 = v3;
        v57 = (int32_t)v47;
        do {
            v56->f0x8_64 = 0;
            v58 = v56->f0x0_64;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                v56->f0x0_64 = 0;
            }
            v56 = (void *)v56 + 16;
            v57 = v57 - 1;
        } while (v57 != 0);
    }
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    if (!v25) {
        v59 = v5;
        v60 = v4;
        do {
            v59->f0x8_64 = 0;
            v61 = v59->f0x0_64;
            if (v61 != 0) {
                sub_140324820(v61) /* likely */;
                v59->f0x0_64 = 0;
            }
            v59 = (void *)v59 + 16;
            v60 = v60 - 1;
        } while (v60 != 0);
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
