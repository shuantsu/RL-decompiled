/* sub_140c2ca40 @ 0x140c2ca40
 * 1878 bytes, 156 blocks, 563 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419deff0, unwind sub_1419df010
 * calls:
 *   0x140c2caac sub_140324c10
 *   0x140c2cad3 memcpy (import)
 *   0x140c2cadf atexit
 *   0x140c2cb2d wcsstr (import)
 *   0x140c2cb97 wcsstr (import)
 *   0x140c2cc30 sub_140324c10
 *   0x140c2cc52 sub_140324e20
 *   0x140c2cc84 sub_1403963c0
 *   0x140c2ccac sub_140324820
 *   0x140c2ccc9 sub_140324820
 *   0x140c2cd51 sub_140324c10
 *   0x140c2cd76 sub_140324e20
 *   0x140c2cdaf sub_1403963c0
 *   0x140c2cddd sub_140324820
 *   0x140c2ce01 sub_140324820
 *   0x140c2ce7c sub_140324c10
 *   0x140c2ce9e sub_140324e20
 *   0x140c2ced3 sub_1403963c0
 *   0x140c2cefb sub_140324820
 *   0x140c2cf18 sub_140324820
 *   0x140c2cf37 wcsstr (import)
 *   0x140c2cfd0 sub_140324c10
 *   0x140c2cff1 sub_140324e20
 *   0x140c2d022 sub_1403963c0
 *   0x140c2d039 _wtoi (import)
 *   0x140c2d04d sub_140324820
 *   0x140c2d09d sub_140324c10
 *   0x140c2d0b6 sub_140324e20
 *   0x140c2d0cd sub_140324820
 *   0x140c2d0e6 sub_140324820
 *   0x140c2d112 sub_140324c10
 *   0x140c2d150 _wcsnicmp (import)
 *   0x140c2d160 sub_140324820
 * structure: 63 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141d7e448 u"://"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x141d7e450 g_141d7e450 arg
 *   0x141d7e47c g_141d7e47c arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b550 g_14250b550 read|write 8
 *   0x14250b558 g_14250b558 read|write 4
 *   0x14250b55c g_14250b55c write 4
 *   0x14250b560 g_14250b560 read|write 4
 * interface:
 *   signature: i64@rax sub_140c2ca40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c2ca40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ca40_0) == 12, "");

struct s_140c2ca40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ca40_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c2ca40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ca40_32) == 12, "");

struct s_140c2ca40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ca40_33) == 16, "");

struct s_140c2ca40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ca40_34) == 14, "");

// 0x140c2ca40 sub_140c2ca40 (1878 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2ca40(struct s_140c2ca40_0 *a1, struct s_140c2ca40_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v6, v10, v11, v12, v18, v19, v20, v23, v32, v37, v43, v50, v56, v63, v76;
    uint64_t v2, v4, v7, v8, v9, v14, v17, v21, v30, v31, v33, v34, v35, v41, v42, v44, v49, v53, v54,
        v55, v57, v60, v61, v62, v65, v69, v70, v71, v74, v75, v78, v79, v81, v82, v83, v84, v86, v87;
    int32_t v3, v15, v16, v24, v25, v27, v28, v29, v36, v39, v45, v46, v47, v52, v58, v59, v67, v68, v72,
        v73, v77, v80;
    void *v5;
    bool v13, v26, v38, v51, v64;
    int64_t v22, v66;
    struct s_140c2ca40_32 *v40;
    struct s_140c2ca40_33 *v48;
    struct s_140c2ca40_34 *v85;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_14250b560;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_14250b560 = v1 | 1;
        *(uint64_u *)&g_14250b550 = 0;
        *(uint32_u *)&g_14250b558 = 4;
        *(uint32_u *)&g_14250b55c = 4;
        v2 = sub_140324c10(0, 8, 8) /* likely */;
        *(uint64_u *)&g_14250b550 = v2;
        v3 = *(uint32_u *)&g_14250b558;
        if (v3 != 0) {
            memcpy(v2, u"://", (int64_t)v3 << 1) /* likely */;
        }
        atexit(sub_141a20ac0);
    }
    if (*(uint32_u *)&g_14250b558 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = *(uint64_u *)&g_14250b550;
        if (v4 == 0) {
            v5 = (void *)a1 + 8;
            v6 = 0;
            goto L_b8;
        }
    }
    if (a1->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a1->f0x0_64;
    }
    v8 = wcsstr(v7, v4) /* likely */;
    if (v8 == 0) {
        v5 = (void *)a1 + 8;
        v6 = 0;
    } else {
        if (a1->f0x8_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = a1->f0x0_64;
        }
        v10 = (uint32_t)((v8 - v9) >> 1);
        if (v10 == -1) {
            v5 = (void *)a1 + 8;
            v6 = 0;
        } else {
            v11 = *(uint32_u *)&g_14250b558;
            v5 = (void *)a1 + 8;
            v6 = v11 == 0 ? v10 : v11 - 1 + v10;
        }
    }
L_b8:
    v12 = *(uint32_u *)v5;
    v13 = v12 == 0;
    if (v13) {
        v14 = (uint64_t)&g_141a682c0;
    } else {
        v14 = a1->f0x0_64;
    }
    if (v6 != -1) {
        if (v13) {
            v15 = 0xffffffff;
        } else {
            v15 = v12 - 2;
        }
        if ((int32_t)v6 > -1) {
            v16 = (int32_t)v6 < v15 ? v6 : (uint32_t)v15;
        } else {
            v16 = 0;
        }
        v14 = v14 + ((int64_t)v16 << 1);
    }
    v17 = wcsstr(v14, &g_141d7e450) /* likely */;
    if (v17 == 0) {
        v18 = *(uint32_u *)v5;
        v19 = v18;
        v20 = v18 - 1;
    } else {
        if (*(uint32_u *)v5 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = a1->f0x0_64;
        }
        v22 = v17 - v21;
        local_88 = v22 >> 1;
        v23 = *(uint32_u *)v5;
        v24 = v23 - 1;
        if ((uint32_t)((uint64_t)v22 >> 1) != -1) {
            v25 = (uint32_t)((uint64_t)v22 >> 1) - v6;
            v26 = v23 == 0;
            v27 = v26 ? 0 : v24;
            if ((int32_t)v6 >= 0 && (int32_t)v6 <= v27) {
                if (v25 >= 1) {
                    v28 = v27 - v6;
                    v29 = v25 > v28 ? v28 : v25;
                    if (v26) {
                        *(ptr_u *)local_98 = (void *)&g_141a682c0;
                    } else {
                        *(uint64_u *)local_98 = a1->f0x0_64;
                    }
                    if (v29 != 0) {
                        v30 = (uint32_t)(v29 + 1);
                    } else {
                        v30 = 0;
                    }
                    local_78 = 0;
                    *(uint32_u *)local_70 = v30;
                    *(uint32_u *)&local_70[4] = v30;
                    if ((int32_t)v30 < 1) {
                        v31 = 0;
                    } else {
                        v31 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
                        local_78 = v31;
                    }
                    if ((uint32_t)v30 != 0) {
                        sub_140324e20(v31, *(uint64_u *)local_98 + ((int64_t)(int32_t)v6 << 1), (uint32_t)v30) /* likely */;
                    }
                    v32 = v30;
                    v33 = v31;
                    goto L_b51;
                }
            }
            if (v26) {
                v34 = (uint64_t)&g_141a682c0;
            } else {
                v34 = a1->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v6, (uint32_t)v25, v34, v27) /* likely */;
            local_78 = 0;
            *(uint64_u *)local_70 = 0;
            v31 = 0;
            v30 = 0;
            v32 = 0;
            v33 = 0;
        L_b51:
            if ((void *)a2 != &local_78) {
                v35 = a2->f0x0_64;
                if (v35 != 0) {
                    sub_140324820(v35) /* likely */;
                }
                a2->f0x0_64 = v31;
                a2->f0x8_32 = v30;
                a2->f0xc_32 = v32;
                v33 = 0;
            }
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
            v36 = (uint32_t)local_88 + 1;
            *(uint32_u *)local_98 = v36;
            v37 = *(uint32_u *)v5;
            v38 = v37 == 0;
            v39 = v38 ? 0 : v37 - 1;
            if (v36 < 0 || v36 > v39) {
                v40 = (struct s_140c2ca40_32 *)shadow_0;
                if (v38) {
                    v41 = (uint64_t)&g_141a682c0;
                } else {
                    v41 = v40->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v36, 0x7fffffff, v41, v39, v36) /* likely */;
                local_68 = 0;
                *(uint64_u *)local_60 = 0;
                local_88 = 0;
                v42 = 0;
                v43 = 0;
                v44 = 0;
            } else {
                v45 = v39 - v36;
                v46 = v45 < 2147483647 ? v45 : 2147483647;
                v40 = (struct s_140c2ca40_32 *)shadow_0;
                if (v38) {
                    local_88 = (uint64_t)&g_141a682c0;
                } else {
                    local_88 = v40->f0x0_64;
                }
                if (v46 == 0) {
                    v42 = 0;
                } else {
                    v42 = (uint32_t)(v46 + 1);
                }
                local_68 = 0;
                *(uint32_u *)local_60 = v42;
                *(uint32_u *)&local_60[4] = v42;
                if ((int32_t)v42 < 1) {
                    v47 = v36;
                    v44 = 0;
                } else {
                    v44 = sub_140324c10(0, (uint32_t)(v42 << 1), 8) /* likely */;
                    local_68 = v44;
                    v47 = *(uint32_u *)local_98;
                }
                if ((uint32_t)v42 != 0) {
                    sub_140324e20(v44, local_88 + ((int64_t)v47 << 1), (uint32_t)v42) /* likely */;
                }
                local_88 = v44;
                v43 = v42;
            }
            v48 = (struct s_140c2ca40_33 *)shadow_3;
            if ((void *)v48 != &local_68) {
                v49 = v48->f0x0_64;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                    v48 = (struct s_140c2ca40_33 *)shadow_3;
                }
                v48->f0x0_64 = local_88;
                v48->f0x8_32 = v42;
                v48->f0xc_32 = v43;
                v44 = 0;
            }
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
            }
            v50 = 0x7fffffff;
            goto L_b106;
        }
        v19 = v23;
        v20 = v24;
    }
    v51 = v19 == 0;
    v52 = v51 ? 0 : v20;
    if ((int32_t)v6 < 0 || (int32_t)v6 > v52) {
        if (v51) {
            v53 = (uint64_t)&g_141a682c0;
        } else {
            v53 = a1->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v6, 0x7fffffff, v53, v52) /* likely */;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        v54 = 0;
        v55 = 0;
        v56 = 0;
        v57 = 0;
    } else {
        v58 = v52 - v6;
        v59 = v58 < 2147483647 ? v58 : 2147483647;
        if (v51) {
            local_88 = (uint64_t)&g_141a682c0;
        } else {
            local_88 = a1->f0x0_64;
        }
        if (v59 == 0) {
            v55 = 0;
        } else {
            v55 = (uint32_t)(v59 + 1);
        }
        local_58 = 0;
        *(uint32_u *)local_50 = v55;
        *(uint32_u *)&local_50[4] = v55;
        if ((int32_t)v55 < 1) {
            v54 = 0;
        } else {
            v54 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
            local_58 = v54;
        }
        if ((uint32_t)v55 != 0) {
            sub_140324e20(v54, local_88 + ((int64_t)(int32_t)v6 << 1), (uint32_t)v55) /* likely */;
        }
        v56 = v55;
        v57 = v54;
    }
    if ((void *)a2 != &local_58) {
        v60 = a2->f0x0_64;
        if (v60 != 0) {
            sub_140324820(v60) /* likely */;
        }
        a2->f0x0_64 = v54;
        a2->f0x8_32 = v55;
        a2->f0xc_32 = v56;
        v57 = 0;
    }
    if (v57 == 0) {
        v50 = 0x7fffffff;
        v40 = (struct s_140c2ca40_32 *)shadow_0;
    } else {
        sub_140324820(v57) /* likely */;
        v50 = 0x7fffffff;
        v40 = (struct s_140c2ca40_32 *)shadow_0;
    }
L_b106:
    if (a2->f0x8_32 == 0) {
        v61 = (uint64_t)&g_141a682c0;
    } else {
        v61 = a2->f0x0_64;
    }
    v62 = wcsstr(v61, &g_141d7e47c) /* likely */;
    if (v62 != 0) {
        v63 = a2->f0x8_32;
        v64 = v63 == 0;
        if (v64) {
            v65 = (uint64_t)&g_141a682c0;
        } else {
            v65 = a2->f0x0_64;
        }
        v66 = v62 - v65;
        if ((uint32_t)((uint64_t)v66 >> 1) != -1) {
            v67 = (v66 >> 1) + 1;
            v68 = v64 ? 0 : v63 - 1;
            if (v67 < 0 || v67 > v68) {
                if (v64) {
                    v69 = (uint64_t)&g_141a682c0;
                } else {
                    v69 = a2->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v67, v50, v69, v68) /* likely */;
                v70 = 0;
                v71 = 0;
            } else {
                v72 = v68 - v67;
                v73 = v72 < (int32_t)v50 ? (uint32_t)v72 : v50;
                if (v64) {
                    local_88 = (uint64_t)&g_141a682c0;
                } else {
                    local_88 = a2->f0x0_64;
                }
                if (v73 == 0) {
                    v70 = 0;
                } else {
                    v70 = (uint32_t)(v73 + 1);
                }
                *(uint64_u *)local_98 = 0;
                local_90 = v70;
                local_8c = v70;
                if ((int32_t)v70 < 1) {
                    v74 = 0;
                    v71 = 0;
                } else {
                    v74 = sub_140324c10(0, (uint32_t)(v70 << 1), 8) /* likely */;
                    *(uint64_u *)local_98 = v74;
                    v71 = v74;
                }
                if ((uint32_t)v70 != 0) {
                    sub_140324e20(v74, local_88 + ((int64_t)v67 << 1), (uint32_t)v70) /* likely */;
                }
            }
            v75 = _wtoi((uint32_t)v70 != 0 ? v71 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint32_u *)shadow_2 = v75;
            if (v71 != 0) {
                sub_140324820(v71) /* likely */;
            }
            v76 = a2->f0x8_32;
            if (v76 == 0) {
                v77 = 0;
                v78 = (uint64_t)&g_141a682c0;
            } else {
                v77 = v76 - 1;
                v78 = a2->f0x0_64;
            }
            if ((int32_t)(uint32_t)((uint64_t)v66 >> 1) > -1) {
                v79 = (int32_t)(uint32_t)((uint64_t)v66 >> 1) < v77 ? (uint32_t)((uint64_t)v66 >> 1) : (uint32_t)v77;
            } else {
                v79 = 0;
            }
            v80 = (uint32_t)v79 == 0 ? 0 : (uint32_t)(v79 + 1);
            local_48 = 0;
            local_40 = v80;
            local_3c = v80;
            if (v80 < 1) {
                v81 = 0;
                v82 = 0;
            } else {
                v81 = sub_140324c10(0, (uint32_t)(v80 << 1), 8) /* likely */;
                local_48 = v81;
                v82 = v81;
            }
            if (v80 != 0) {
                sub_140324e20(v81, v78, (uint32_t)v80) /* likely */;
            }
            if ((void *)a2 == &local_48) {
                v83 = (uint64_t)&local_48;
            } else {
                v84 = a2->f0x0_64;
                if (v84 == 0) {
                    v83 = (uint64_t)&local_48;
                } else {
                    v83 = sub_140324820(v84) /* likely */;
                }
                a2->f0x0_64 = v82;
                a2->f0x8_32 = v80;
                a2->f0xc_32 = v80;
                v82 = 0;
            }
            if (v82 != 0) {
                v83 = sub_140324820(v82) /* likely */;
            }
            return v83;
        }
    }
    local_88 = 0;
    local_80 = 7;
    local_7c = 7;
    v85 = (struct s_140c2ca40_34 *)sub_140324c10(0, 14, 8) /* likely */;
    v85->f0x0_64 = 0x3a007300730077;
    v85->f0x8_32 = 0x2f002f;
    v85->f0xc_16 = 0;
    if (v40->f0x8_32 == 0) {
        v86 = (uint64_t)&g_141a682c0;
    } else {
        v86 = v40->f0x0_64;
    }
    v87 = _wcsnicmp(v86, v85, 6) /* likely */;
    if (v85 != NULL) {
        sub_140324820(v85) /* likely */;
    }
    *(uint32_u *)shadow_2 = (uint32_t)v87 != 0 ? (uint32_t)80 : 443;
    return 80;
}
