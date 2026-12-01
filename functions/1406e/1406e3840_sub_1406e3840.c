/* sub_1406e3840 @ 0x1406e3840
 * 1830 bytes, 108 blocks, 532 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cc400, unwind sub_1419cc420
 * calls:
 *   0x1406e388d atexit
 *   0x1406e38a4 sub_14094c490
 *   0x1406e38ba wcslen (import)
 *   0x1406e38e3 sub_140324c10
 *   0x1406e3902 memcpy (import)
 *   0x1406e3925 _wcsicmp (import)
 *   0x1406e3946 sub_1405b6be0
 *   0x1406e3952 sub_1405bad30
 *   0x1406e3974 sub_1403c3700
 *   0x1406e39d8 sub_1402d7bd0
 *   0x1406e39f7 sub_140324c10
 *   0x1406e3a3e sub_1402d7bd0
 *   0x1406e3a5d sub_140324c10
 *   0x1406e3a7d memcpy (import)
 *   0x1406e3aa6 sub_1403378d0
 *   0x1406e3ac8 wcslen (import)
 *   0x1406e3af4 sub_140324c10
 *   0x1406e3b10 memcpy (import)
 *   0x1406e3b2e sub_1406f8560
 *   0x1406e3b48 sub_140324820
 *   0x1406e3b7c sub_140324820
 *   0x1406e3b8d sub_140324820
 *   0x1406e3b9b sub_140324820
 *   0x1406e3bb0 sub_140896740
 *   0x1406e3bca sub_140324820
 *   0x1406e3bfe sub_140324820
 *   0x1406e3caf wcslen (import)
 *   0x1406e3cdb sub_140324c10
 *   0x1406e3cf7 memcpy (import)
 *   0x1406e3d5b sub_140324c10
 *   0x1406e3d90 sub_1402d7bd0
 *   0x1406e3db0 sub_140324c10
 *   0x1406e3dcf memcpy (import)
 *   0x1406e3df0 sub_1402d7bd0
 *   0x1406e3e10 sub_140324c10
 *   0x1406e3e29 memcpy (import)
 *   0x1406e3e62 sub_140324c10
 *   0x1406e3e82 memcpy (import)
 *   0x1406e3ea2 sub_1402d2f70
 *   0x1406e3ebd sub_1402d7bd0
 *   0x1406e3edb sub_140324c10
 *   0x1406e3f1d sub_140324820
 *   0x1406e3f2b sub_140324820
 *   0x1406e3f42 sub_140324820
 * structure: 53 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c766e8 u"Game="
 *   0x141c76700 u"game-ini:Engine.GameInfo.DefaultGame"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141c766e4 g_141c766e4 arg
 *   0x141c766f4 g_141c766f4 arg
 *   0x141c76754 g_141c76754 read|addr|indexed 2
 *   0x1424f7d78 g_1424f7d78 read|write 8
 *   0x1424fd700 g_1424fd700 read|write 8
 *   0x1424fd708 g_1424fd708 read|write 4,8
 *   0x1424fd710 g_1424fd710 read|write 4
 * interface:
 *   signature: void sub_1406e3840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e3840_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3840_1) == 84, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406f8560_0; /* likely: accessed elsewhere (types.h) */

struct s_1406e3840_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3840_32) == 16, "");

struct s_1406e3840_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3840_33) == 16, "");

struct s_1406e3840_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3840_34) == 16, "");

// 0x1406e3840 sub_1406e3840 (1830 bytes)
// likely: that there is no result (heuristic)
void sub_1406e3840(uint64_t a1, struct s_1406e3840_1 *a2)
{
    uint32_t v1, v10, v13, v19, v35, v42, v59, v62, v67, v72;
    void *v2, *v8, *v18, *v25, *v40, *v43, *v50, *v75;
    uint64_t v3, v4, v5, v11, v16, v17, v22, v26, v27, v28, v30, v31, v33, v34, v39, v45, v51, v52, v53,
        v56, v57, v61, v65, v68, v69, v71, v76, v78;
    struct s_1403ab3f0_0 *v6;
    struct s_1403378d0_0 *v7;
    int64_t v9, v41, v58, v64;
    int32_t v12, v14, v15, v21, v23, v36, v37, v38, v48, v49, v55, v63, v66, v70, v73, v74;
    bool v20, v47, v54, v60;
    struct s_1406f8560_0 *v24;
    struct s_1406e3840_32 *v29;
    struct s_1406e3840_33 *v32;
    uint16_t v44, v46;
    struct s_1406e3840_34 *v77;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    v1 = *(uint32_u *)&g_1424fd710;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fd710 = v1 | 1;
        *(uint64_u *)&g_1424fd700 = 0;
        *(uint64_u *)&g_1424fd708 = 0;
        atexit(sub_141a0fa60);
    }
    v2 = (void *)sub_14094c490(a2, u"Game=", &g_141c766e4);
    if (v2 == NULL || *(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)wcslen(v2) /* likely */ + 1;
    }
    local_80 = 0;
    *(uint32_u *)local_78 = v3;
    *(uint32_u *)&local_78[4] = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_80 = v4;
        v3 = *(uint32_u *)local_78;
        v5 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
        v3 = *(uint32_u *)local_78;
        v5 = local_80;
    }
    if ((uint32_t)_wcsicmp((uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0, &g_141c766f4) /* likely */ == 0) {
        v6 = *(ptr_u *)&g_1424f7d78;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
            sub_1405bad30();
            v6 = *(ptr_u *)&g_1424f7d78;
        }
        v7 = (struct s_1403378d0_0 *)sub_1403c3700(v6, 0, u"game-ini:Engine.GameInfo.DefaultGame", 0, 0, 0);
        *(ptr_u *)shadow_3 = v7;
        if (v7 != NULL) {
            local_70 = 0;
            *(uint32_u *)local_68 = 0;
            *(uint32_u *)&local_68[4] = 0;
            if ((int32_t)a2->f0x40_32 < 1) {
                v8 = NULL;
            } else {
                v9 = 0;
                v10 = 0;
                v8 = NULL;
                v11 = 0;
                v12 = 0;
                do {
                    if ((uint32_t)v9 == 0) {
                        v13 = 2;
                        v14 = v9;
                    } else {
                        v13 = 1;
                        v14 = v9 - 1;
                    }
                    v15 = (uint32_t)v9 + v13;
                    *(uint32_u *)local_68 = v15;
                    if (v15 > (int32_t)v10) {
                        v16 = sub_1402d7bd0((uint32_t)v15, v10, 2);
                        v10 = v16;
                        *(uint32_u *)&local_68[4] = v16;
                        if (v8 != NULL || (int32_t)v16 >= 1) {
                            v8 = (void *)sub_140324c10(v8, (uint32_t)(v16 << 1), 8) /* likely */;
                            local_70 = (uint64_t)v8;
                        }
                    }
                    *(uint32_u *)(v8 + ((int64_t)v14 << 1)) = 63;
                    v17 = a2->f0x38_64 + v11;
                    v18 = (void *)(v17 + 8);
                    v19 = *(uint32_u *)v18;
                    if (v19 == 0) {
                        v9 = (uint32_t)v15;
                        goto continue_b28;
                    }
                    v20 = v15 == 0;
                    shadow_2 = v20 ? v15 : v15 - 1;
                    v21 = v15 + (v20 ? v19 : v19 - 1);
                    *(uint32_u *)local_68 = v21;
                    if (v21 > (int32_t)v10) {
                        v22 = sub_1402d7bd0((uint32_t)v21, v10, 2);
                        v10 = v22;
                        *(uint32_u *)&local_68[4] = v22;
                        if (v8 != NULL || (int32_t)v22 >= 1) {
                            v8 = (void *)sub_140324c10(v8, (uint32_t)(v22 << 1), 8) /* likely */;
                            local_70 = (uint64_t)v8;
                        }
                    }
                    memcpy(v8 + ((int64_t)(int32_t)shadow_2 << 1), *(uint64_u *)v17, (int64_t)*(int32_u *)v18 << 1) /* likely */;
                    v9 = (uint32_t)v21;
                continue_b28:
                    v23 = v12 + 1;
                    v11 = v11 + 16;
                    v12 = v23;
                } while (v12 < (int32_t)a2->f0x40_32);
                v7 = *(ptr_u *)shadow_3;
            }
            v24 = (struct s_1406f8560_0 *)sub_1403378d0(v7, 0);
            if (a2->f0x50_32 == 0) {
                v25 = (void *)&g_141a682c0;
                v26 = 0;
            } else {
                v25 = (void *)a2->f0x48_64;
                if (v25 == NULL) {
                    v26 = 0;
                } else if (*(uint16_u *)v25 == 0) {
                    v26 = 0;
                } else {
                    v26 = (uint32_t)(wcslen(v25) /* likely */ + 1);
                }
            }
            local_60 = 0;
            local_58 = v26;
            local_54 = v26;
            if ((int32_t)v26 < 1) {
                v27 = 0;
                v28 = 0;
            } else {
                v27 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                local_60 = v27;
                v28 = v27;
            }
            if ((uint32_t)v26 != 0) {
                memcpy(v27, v25, (int64_t)(int32_t)v26 << 1) /* likely */;
            }
            v29 = (struct s_1406e3840_32 *)sub_1406f8560(v24, &local_50, (void *)a2 + 40, &local_70, &local_60);
            if ((void *)&local_80 != v29) {
                v30 = local_80;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                }
                local_80 = v29->f0x0_64;
                v29->f0x0_64 = 0;
                *(uint32_u *)local_78 = v29->f0x8_32;
                *(uint32_u *)&local_78[4] = v29->f0xc_32;
                v29->f0x8_64 = 0;
            }
            *(uint64_u *)local_48 = 0;
            v31 = local_50;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_50 = 0;
            }
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
            }
            if (v8 != NULL) {
                sub_140324820(v8) /* likely */;
            }
        }
    }
    v32 = (struct s_1406e3840_33 *)sub_140896740(&local_50, &local_80);
    if ((void *)&local_80 != v32) {
        v33 = local_80;
        if (v33 != 0) {
            sub_140324820(v33) /* likely */;
        }
        local_80 = v32->f0x0_64;
        v32->f0x0_64 = 0;
        *(uint32_u *)local_78 = v32->f0x8_32;
        *(uint32_u *)&local_78[4] = v32->f0xc_32;
        v32->f0x8_64 = 0;
    }
    *(uint64_u *)local_48 = 0;
    v34 = local_50;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
    }
    v35 = *(uint32_u *)local_78;
    v36 = v35 - 1;
    v37 = v35 == 0 ? 0 : v36;
    v38 = v37 - 1;
    v39 = local_80;
    if (v38 < 0) {
        v40 = (void *)__clobbered_rdx;
        v41 = v38;
        v42 = 0xffffffff;
    } else {
        v43 = (void *)(v39 + ((int64_t)v38 << 1));
        v42 = v38;
        v41 = v38;
        for (;;) {
            v40 = v43;
            v44 = 46;
            v45 = 0;
            while (*(uint16_u *)v40 == v44) {
                v45 = v45 + 1;
                v40 = v40 + 2;
                v46 = *(uint16_u *)(g_141c76754 + (v45 << 1));
                if (v46 == 0) break;
                v44 = v46;
            }
            if (*(uint16_u *)(g_141c76754 + (v45 << 1)) == 0) break;
            v41 = v41 - 1;
            if (v41 <= -1) {
                v42 = 0xffffffff;
                break;
            }
            v43 = v43 - 2;
            v42 = v42 - 1;
        }
    }
    v47 = v35 != 0;
    v48 = v37 - v42 - 1;
    if (v48 > -1) {
        v49 = v48 < v37 ? v48 : v37;
    } else {
        v49 = 0;
    }
    v50 = (void *)((v47 ? v39 : (uint64_t)&g_141a682c0) + (((v47 ? v36 : 0) - (int64_t)v49) << 1));
    if (v50 == NULL || *(uint16_u *)v50 == 0) {
        v51 = 0;
    } else {
        v51 = (uint32_t)(wcslen(v50, v40, v41) /* likely */ + 1);
    }
    local_50 = 0;
    *(uint32_u *)local_48 = v51;
    *(uint32_u *)&local_48[4] = v51;
    if ((int32_t)v51 < 1) {
        v52 = 0;
        v53 = 0;
    } else {
        v52 = sub_140324c10(0, (uint32_t)(v51 << 1), 8) /* likely */;
        local_50 = v52;
        v53 = v52;
    }
    v54 = (uint32_t)v51 == 0;
    if (!v54) {
        memcpy(v52, v50, (int64_t)(int32_t)v51 << 1) /* likely */;
    }
    if (v54) {
        v55 = *(uint32_u *)&g_1424fd708;
        local_60 = 0;
        local_58 = v55;
        local_54 = v55;
        if (v55 < 1) {
            v56 = 0;
            v57 = 0;
        } else {
            v56 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
            local_60 = v56;
            v57 = v56;
        }
        if (v55 == 0) {
            v58 = v55;
        } else {
            memcpy(v56, *(uint64_u *)&g_1424fd700, (int64_t)v55 << 1) /* likely */;
            v58 = v55;
        }
    } else {
        shadow_2 = v51;
        v59 = *(uint32_u *)&g_1424fd708;
        v60 = v59 == 0;
        if (v60) {
            v61 = (uint32_t)v51;
        } else {
            v62 = v51 - 1;
            shadow_2 = v62;
            v61 = v62;
        }
        *(uint32_u *)shadow_3 = v60 ? v59 : v59 - 1;
        local_70 = 0;
        *(uint64_u *)local_68 = 0;
        v63 = v61 + v59;
        if (v63 == 0) {
            v64 = v59;
            v65 = 0;
            v66 = 0;
            v67 = 0;
            v57 = 0;
        } else {
            *(uint32_u *)&local_68[4] = v63;
            if (v63 < 1) {
                v64 = v59;
                v65 = 0;
                v66 = v63;
                v67 = v63;
                v57 = 0;
            } else {
                v65 = sub_140324c10(0, (uint32_t)(v63 << 1), 8) /* likely */;
                local_70 = v65;
                v64 = *(uint32_u *)&g_1424fd708;
                v66 = v63;
                v67 = v63;
                v57 = v65;
            }
        }
        if ((uint32_t)v64 == 0) {
            v68 = 0;
        } else {
            v68 = (int32_t)v64;
            *(uint32_u *)local_68 = v64;
            if ((int32_t)v64 > v66) {
                v69 = sub_1402d7bd0(v64, v67, 2);
                v67 = v69;
                *(uint32_u *)&local_68[4] = v69;
                if (v65 != 0 || (int32_t)v69 >= 1) {
                    v65 = sub_140324c10(v65, (uint32_t)(v69 << 1), 8) /* likely */;
                    local_70 = v65;
                    v57 = v65;
                }
            }
            memcpy(v65, *(uint64_u *)&g_1424fd700, v68 << 1) /* likely */;
        }
        v70 = shadow_2 + (uint32_t)v68;
        *(uint32_u *)local_68 = v70;
        if (v70 > (int32_t)v67) {
            v71 = sub_1402d7bd0((uint32_t)v70, v67, 2);
            v67 = v71;
            *(uint32_u *)&local_68[4] = v71;
            if (v65 != 0 || (int32_t)v71 >= 1) {
                v57 = sub_140324c10(v65, (uint32_t)(v71 << 1), 8) /* likely */;
            }
        }
        memcpy(v57 + ((int64_t)*(int32_u *)shadow_3 << 1), v53, (int64_t)(int32_t)v51 << 1) /* likely */;
        local_60 = v57;
        local_58 = v70;
        local_54 = v67;
        v58 = (uint32_t)v70;
    }
    v72 = (int32_t)-(int32_t)((uint32_t)v58 != 0) + 4;
    sub_1402d2f70(&local_70, &local_60, v72);
    v73 = *(uint32_u *)local_68 + v72;
    *(uint32_u *)local_68 = v73;
    v74 = *(uint32_u *)&local_68[4];
    if (v73 <= v74) {
        v75 = (void *)local_70;
    } else {
        v76 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v74, 2);
        *(uint32_u *)&local_68[4] = v76;
        v75 = (void *)local_70;
        if (v75 != NULL || (int32_t)v76 >= 1) {
            v75 = (void *)sub_140324c10(v75, (uint32_t)(v76 << 1), 8) /* likely */;
            local_70 = (uint64_t)v75;
        }
    }
    *(uint64_u *)(v75 + ((int64_t)(int32_t)((uint32_t)v58 == 0 ? (uint32_t)v58 : (uint32_t)(v58 - 1)) << 1)) = 0x460053005f;
    v77 = (struct s_1406e3840_34 *)shadow_0;
    v77->f0x0_64 = local_70;
    v77->f0x8_32 = *(uint32_u *)local_68;
    v77->f0xc_32 = *(uint32_u *)&local_68[4];
    if (v57 != 0) {
        sub_140324820(v57) /* likely */;
    }
    if (v53 != 0) {
        sub_140324820(v53) /* likely */;
    }
    *(uint64_u *)local_78 = 0;
    v78 = local_80;
    if (v78 != 0) {
        sub_140324820(v78) /* likely */;
    }
    return;
}
