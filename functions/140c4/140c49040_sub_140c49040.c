/* sub_140c49040 @ 0x140c49040
 * 1802 bytes, 98 blocks, 491 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df3b0
 * calls:
 *   0x140c4907c sub_140312940
 *   0x140c490ae sub_1402d97d0
 *   0x140c490c2 sub_140312940
 *   0x140c490f0 sub_1402d97d0
 *   0x140c4911a sub_140324820
 *   0x140c49139 sub_140324820
 *   0x140c49160 _wcsicmp (import)
 *   0x140c4918f sub_140396550
 *   0x140c491b4 _wcsicmp (import)
 *   0x140c491da sub_140c1dd40
 *   0x140c491f9 (indirect)
 *   0x140c49217 sub_140324820
 *   0x140c4924e sub_140324820
 *   0x140c49264 sub_140324820
 *   0x140c49283 _wcsicmp (import)
 *   0x140c492a8 sub_140c1dd40
 *   0x140c492d2 sub_140396550
 *   0x140c492e5 sub_140324820
 *   0x140c4930c sub_140398c20
 *   0x140c4932c sub_140398c20
 *   0x140c49352 sub_1402d2f70
 *   0x140c4936d sub_1402d7bd0
 *   0x140c4938b sub_140324c10
 *   0x140c493c6 sub_14039d5b0
 *   0x140c493df sub_140324820
 *   0x140c49414 sub_140324820
 *   0x140c4942a sub_140324820
 *   0x140c49440 sub_140324820
 *   0x140c49456 sub_140324820
 *   0x140c49476 sub_140398c20
 *   0x140c49496 sub_140398c20
 *   0x140c494bd sub_140324c10
 *   0x140c494d9 memcpy (import)
 *   0x140c494ec sub_140324820
 *   0x140c49502 sub_140324820
 *   0x140c49513 sub_140393f30
 *   0x140c49539 sub_1402d2f70
 *   0x140c49554 sub_1402d7bd0
 *   0x140c49572 sub_140324c10
 *   0x140c495ad sub_14039d5b0
 *   0x140c495c0 sub_140324820
 *   0x140c495d6 sub_140324820
 *   0x140c4964d sub_140324c10
 *   0x140c49669 sub_140324e20
 *   0x140c4968d _wcsicmp (import)
 *   0x140c496b2 sub_140324820
 *   0x140c496f2 sub_140396550
 *   0x140c4970a sub_140324820
 *   0x140c49720 sub_140324820
 * structure: 45 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d781dc ".ini"
 *   0x141d781f0 u"WebServer: Missing IncludePath: %s"
 *   0x141d78240 u"WebServer: Bad IncludePath: %s %s"
 *   0x141d78290 u"\\\\"
 *   0x141d782a8 u"\\\\"
 *   0x141d782c0 u"WebServer: Filename not under web root: %s <-> %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d781e4 g_141d781e4 arg
 *   0x141d781e8 g_141d781e8 arg
 *   0x141d78238 g_141d78238 arg
 *   0x141d7823c g_141d7823c arg
 *   0x141d78284 g_141d78284 arg
 *   0x141d78288 g_141d78288 arg
 *   0x141d7828c g_141d7828c arg
 *   0x141d7829c g_141d7829c arg
 *   0x141d782a0 g_141d782a0 arg
 *   0x141d782a4 g_141d782a4 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x14250b098 g_14250b098 read|write|addr|arg 8
 *   0x14250b0a0 g_14250b0a0 read|write 4
 *   0x14250b0a4 g_14250b0a4 write 4
 * interface:
 *   signature: i8@rax sub_140c49040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1dd40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1402d97d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c49040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49040_0) == 204, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c49040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49040_32) == 176, "");

struct s_140c49040_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49040_33) == 12, "");

struct s_140c49040_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c49040_34) == 16, "");

struct s_140c49040_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49040_35) == 12, "");

struct s_140398c20_0; /* likely: accessed elsewhere (types.h) */

struct s_140c49040_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49040_36) == 12, "");

struct s_140c49040_37 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c49040_37) == 16, "");

struct s_140c49040_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49040_38) == 12, "");

struct s_140c49040_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c49040_39) == 12, "");

// 0x140c49040 sub_140c49040 (1802 bytes)
// likely: the result (heuristic)
int8_t sub_140c49040(struct s_140c49040_0 *a1, struct s_1402d97d0_0 *a2)
{
    uint64_t v1, v5, v6, v7, v9, v11, v13, v14, v15, v17, v19, v20, v27, v29, v30, v31, v32, v33, v37,
        v38, v39, v46, v47, v48, v54, v58, v60, v62, v63, v65, v66, v67;
    uint32_t v2, v4, v8, v16, v23, v42, v49, v51, v55;
    uint8_t v3, v53, v56, v64;
    struct s_140c49040_33 *v10;
    struct s_140c49040_34 *v12;
    struct s_140c49040_35 *v18;
    struct s_140c49040_36 *v21;
    int32_t v22, v24, v25, v35, v36, v41, v43, v44, v50, v52, v59, v61;
    void *v26, *v45;
    struct s_140c49040_37 *v28;
    struct s_140c49040_38 *v34;
    struct s_140c49040_39 *v40;
    bool v57;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    sub_140312940(&local_98, ".ini");
    shadow_2 = 1;
    v1 = sub_1402d97d0(a2, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, 1, 1, 0xffffffff);
    if ((int32_t)v1 > -1) {
        v2 = 1;
        v3 = 1;
    } else {
        sub_140312940(&local_68, &g_141d781e4);
        shadow_2 = 3;
        v1 = sub_1402d97d0(a2, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0, 1, 0xffffffff);
        if ((int32_t)v1 > -1) {
            v2 = 3;
            v3 = 1;
        } else {
            v2 = 3;
            v3 = 0;
        }
    }
    if (((uint8_t)v2 & 2) != 0) {
        v4 = v2 & 0xfffffffd;
        shadow_2 = v4;
        *(uint64_u *)local_60 = 0;
        v5 = local_68;
        if (v5 == 0) {
            v2 = v4;
        } else {
            sub_140324820(v5, /*out rax*/ &v1) /* likely */;
            local_68 = 0;
            v2 = v4;
        }
    }
    if (((uint8_t)v2 & 1) != 0) {
        v2 = v2 & 0xfffffffe;
        *(uint64_u *)local_90 = 0;
        v6 = local_98;
        if (v6 != 0) {
            sub_140324820(v6, /*out rax*/ &v1) /* likely */;
        }
    }
    if (v3 != 0) {
        return 0;
    }
    if (a1->f0xc8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a1->f0xc0_64;
    }
    v8 = (uint32_t)_wcsicmp(v7, &g_141d781e8) /* likely */;
    if (v8 != 0) {
        if ((uint32_t)_wcsicmp(*(uint32_u *)&g_14250b0a0 != 0 ? *(uint64_u *)&g_14250b098 : (uint64_t)&g_141a682c0, &g_141d78238) /* likely */ == 0) {
            v9 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 168);
            v10 = (struct s_140c49040_33 *)sub_140c1dd40(a1, &local_38);
            if (v10->f0x8_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = v10->f0x0_64;
            }
            v12 = (struct s_140c49040_34 *)((fn_t)v9)(*(uint64_u *)&g_1423b8e88, &local_68, v11) /* likely */;
            if ((void *)v12 != &g_14250b098) {
                v13 = *(uint64_u *)&g_14250b098;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                }
                *(uint64_u *)&g_14250b098 = v12->f0x0_64;
                v12->f0x0_64 = 0;
                *(uint32_u *)&g_14250b0a0 = v12->f0x8_32;
                *(uint32_u *)&g_14250b0a4 = v12->f0xc_32;
                v12->f0x8_64 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v14 = local_68;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                local_68 = 0;
            }
            local_30 = 0;
            v15 = local_38;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
            }
            v16 = (uint32_t)_wcsicmp(*(uint32_u *)&g_14250b0a0 != 0 ? *(uint64_u *)&g_14250b098 : (uint64_t)&g_141a682c0, &g_141d7823c) /* likely */;
            if (v16 == 0) {
                if (a1->f0xc8_32 == v16) {
                    v17 = (uint64_t)&g_141a682c0;
                } else {
                    v17 = a1->f0xc0_64;
                }
                v18 = (struct s_140c49040_35 *)sub_140c1dd40(a1, &local_38);
                if (v18->f0x8_32 == 0) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = v18->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"WebServer: Bad IncludePath: %s %s", v19, v17) /* likely */;
                local_30 = 0;
                v20 = local_38;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
                return 0;
            }
            v21 = (struct s_140c49040_36 *)sub_140398c20(sub_140398c20(&g_14250b098, &local_38, &g_141d78288, &g_141d78284, 0), &local_48, u"\\\\", &g_141d7828c, 0);
            v22 = v21->f0x8_32;
            v23 = (int32_t)-(int32_t)(v22 != 0) + 2;
            sub_1402d2f70(&local_98, v21, v23);
            v24 = *(uint32_u *)local_90 + v23;
            *(uint32_u *)local_90 = v24;
            v25 = *(uint32_u *)&local_90[4];
            if (v24 <= v25) {
                v26 = (void *)local_98;
            } else {
                v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 2);
                *(uint32_u *)&local_90[4] = v27;
                v26 = (void *)local_98;
                if (v26 != NULL || (int32_t)v27 >= 1) {
                    v26 = (void *)sub_140324c10(v26, (uint32_t)(v27 << 1), 8) /* likely */;
                    local_98 = (uint64_t)v26;
                }
            }
            *(uint32_u *)(v26 + ((int64_t)(v22 == 0 ? v22 : v22 - 1) << 1)) = 92;
            local_68 = local_98;
            *(uint32_u *)local_60 = *(uint32_u *)local_90;
            *(uint32_u *)&local_60[4] = *(uint32_u *)&local_90[4];
            v2 = v2 | 0x20;
            v28 = (struct s_140c49040_37 *)sub_14039d5b0(&local_58, &local_68);
            if ((void *)v28 != &g_14250b098) {
                v29 = *(uint64_u *)&g_14250b098;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                }
                *(uint64_u *)&g_14250b098 = v28->f0x0_64;
                v28->f0x0_64 = 0;
                *(uint32_u *)&g_14250b0a0 = v28->f0x8_32;
                *(uint32_u *)&g_14250b0a4 = v28->f0xc_32;
                v28->f0x8_64 = 0;
            }
            local_50 = 0;
            v30 = local_58;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v31 = local_68;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_68 = 0;
            }
            *(uint64_u *)local_40 = 0;
            v32 = local_48;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_48 = 0;
            }
            local_30 = 0;
            v33 = local_38;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
        }
        v34 = (struct s_140c49040_38 *)sub_140398c20(sub_140398c20(a2, &local_58, &g_141d782a0, &g_141d7829c, 0), &local_48, u"\\\\", &g_141d782a4, 0);
        v35 = v34->f0x8_32;
        local_78 = 0;
        *(uint32_u *)local_70 = v35;
        *(uint32_u *)&local_70[4] = v35;
        if (v35 < 1) {
            v36 = v35;
            v37 = 0;
        } else {
            v37 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
            local_78 = v37;
            v36 = *(uint32_u *)local_70;
        }
        if (v36 != 0) {
            memcpy(v37, v34->f0x0_64, (int64_t)v36 << 1) /* likely */;
        }
        *(uint64_u *)local_40 = 0;
        v38 = local_48;
        if (v38 != 0) {
            sub_140324820(v38) /* likely */;
            local_48 = 0;
        }
        local_50 = 0;
        v39 = local_58;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_58 = 0;
        }
        v40 = (struct s_140c49040_39 *)sub_140393f30(&local_78, &local_38);
        v41 = v40->f0x8_32;
        v42 = (int32_t)-(int32_t)(v41 != 0) + 2;
        sub_1402d2f70(&local_98, v40, v42);
        v43 = *(uint32_u *)local_90 + v42;
        *(uint32_u *)local_90 = v43;
        v44 = *(uint32_u *)&local_90[4];
        if (v43 <= v44) {
            v45 = (void *)local_98;
        } else {
            v46 = sub_1402d7bd0((uint32_t)v43, (uint32_t)v44, 2);
            *(uint32_u *)&local_90[4] = v46;
            v45 = (void *)local_98;
            if (v45 != NULL || (int32_t)v46 >= 1) {
                v45 = (void *)sub_140324c10(v45, (uint32_t)(v46 << 1), 8) /* likely */;
                local_98 = (uint64_t)v45;
            }
        }
        *(uint32_u *)(v45 + ((int64_t)(v41 == 0 ? v41 : v41 - 1) << 1)) = 92;
        local_68 = local_98;
        *(uint32_u *)local_60 = *(uint32_u *)local_90;
        *(uint32_u *)&local_60[4] = *(uint32_u *)&local_90[4];
        sub_14039d5b0(&local_88, &local_68);
        *(uint64_u *)local_60 = 0;
        v47 = local_68;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
            local_68 = 0;
        }
        local_30 = 0;
        v48 = local_38;
        if (v48 != 0) {
            sub_140324820(v48) /* likely */;
            local_38 = 0;
        }
        v49 = *(uint32_u *)local_80;
        v50 = v49 - 1;
        v51 = *(uint32_u *)&g_14250b0a0;
        v52 = v51 == 0 ? 0 : v51 - 1;
        if ((v49 == 0 ? 0 : v50) < v52) {
            v53 = v2 | 8;
            v54 = local_48;
            v55 = v49;
            v56 = 1;
        } else {
            v57 = v49 != 0;
            v58 = v57 ? local_88 : (uint64_t)&g_141a682c0;
            v59 = v57 ? v50 : 0;
            if (v52 > -1) {
                v60 = (uint32_t)(v52 < v59 ? v52 : v59);
            } else {
                v60 = 0;
            }
            v61 = (uint32_t)v60 == 0 ? 0 : (uint32_t)(v60 + 1);
            local_48 = 0;
            *(uint32_u *)local_40 = v61;
            *(uint32_u *)&local_40[4] = v61;
            if (v61 < 1) {
                v54 = 0;
                v62 = 0;
            } else {
                v54 = sub_140324c10(0, (uint32_t)(v61 << 1), 8) /* likely */;
                local_48 = v54;
                v62 = v54;
            }
            if (v61 != 0) {
                sub_140324e20(v54, v58, (uint32_t)v61) /* likely */;
            }
            v53 = v2 | 0x1c;
            v63 = _wcsicmp(v61 != 0 ? v62 : (uint64_t)&g_141a682c0, *(uint32_u *)&g_14250b0a0 != 0 ? *(uint64_u *)&g_14250b098 : (uint64_t)&g_141a682c0) /* likely */;
            v55 = *(uint32_u *)local_80;
            if ((uint32_t)v63 != 0) {
                v56 = 1;
            } else {
                v56 = 0;
            }
        }
        if ((v53 & 4) != 0 && v54 != 0) {
            sub_140324820(v54) /* likely */;
            v55 = *(uint32_u *)local_80;
        }
        if (v56 == 0) {
            v64 = 1;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"WebServer: Filename not under web root: %s <-> %s", v55 != 0 ? local_88 : (uint64_t)&g_141a682c0, *(uint32_u *)&g_14250b0a0 != 0 ? *(uint64_u *)&g_14250b098 : (uint64_t)&g_141a682c0) /* likely */;
            v64 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v65 = local_88;
        if (v65 != 0) {
            sub_140324820(v65) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v66 = local_78;
        if (v66 != 0) {
            sub_140324820(v66) /* likely */;
        }
        return v64;
    }
    if (a1->f0xc8_32 == v8) {
        v67 = (uint64_t)&g_141a682c0;
    } else {
        v67 = a1->f0xc0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"WebServer: Missing IncludePath: %s", v67, /*out rax*/ &v1) /* likely */;
    return 0;
}
