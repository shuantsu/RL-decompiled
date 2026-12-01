/* sub_1405788f0 @ 0x1405788f0
 * 2198 bytes, 140 blocks, 612 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6310
 * calls:
 *   0x140578931 TryEnterCriticalSection (import)
 *   0x140578942 EnterCriticalSection (import)
 *   0x140578958 sub_1403e2120
 *   0x14057896e wcslen (import)
 *   0x14057899b sub_140324c10
 *   0x1405789b8 memcpy (import)
 *   0x1405789be sub_1403e52e0
 *   0x1405789d0 sub_1402d40b0
 *   0x1405789e8 wcslen (import)
 *   0x140578a0e sub_140324c10
 *   0x140578a2a memcpy (import)
 *   0x140578a38 sub_140393630
 *   0x140578a5a sub_1402d40b0
 *   0x140578a87 sub_140324c10
 *   0x140578aa6 memcpy (import)
 *   0x140578ab9 sub_140324820
 *   0x140578acf sub_140324820
 *   0x140578ae5 sub_140324820
 *   0x140578afc sub_140324820
 *   0x140578b0e sub_140324820
 *   0x140578b20 sub_140393820
 *   0x140578b3a _wcsicmp (import)
 *   0x140578b4f sub_140324820
 *   0x140578b82 sub_1402d7bd0
 *   0x140578ba2 sub_140324c10
 *   0x140578bef sub_1402d9420
 *   0x140578c60 _wcsicmp (import)
 *   0x140578c7a sub_1403e2120
 *   0x140578c98 wcslen (import)
 *   0x140578ce9 sub_140324c10
 *   0x140578d12 memcpy (import)
 *   0x140578d3d sub_140324c10
 *   0x140578d5a memcpy (import)
 *   0x140578d60 sub_1403e52e0
 *   0x140578d71 sub_1402d40b0
 *   0x140578d85 sub_1402d40b0
 *   0x140578d9d wcslen (import)
 *   0x140578dc3 sub_140324c10
 *   0x140578ddf memcpy (import)
 *   0x140578df3 sub_140393430
 *   0x140578e0f sub_1402d40b0
 *   0x140578e3d sub_140324c10
 *   0x140578e5d memcpy (import)
 *   0x140578e72 sub_140324820
 *   0x140578e89 sub_140324820
 *   0x140578e9f sub_140324820
 *   0x140578eb5 sub_140324820
 *   0x140578ecb sub_140324820
 *   0x140578edc sub_140324820
 *   0x140578eef sub_140393820
 *   0x140578f09 _wcsicmp (import)
 *   0x140578f1f sub_140324820
 *   0x140578f52 sub_1402d7bd0
 *   0x140578f72 sub_140324c10
 *   0x140578fc8 sub_1403a2520
 *   0x140578fda sub_140399850
 *   0x140578ff7 sub_14039c180
 *   0x14057900f sub_1403963c0
 *   0x14057902c wcslen (import)
 *   0x140579059 sub_140324c10
 *   0x140579076 memcpy (import)
 *   0x1405790a2 sub_140324c10
 *   0x1405790c0 memcpy (import)
 *   0x1405790ec sub_14032fcc0
 *   0x1405790ff sub_140324820
 *   0x140579115 sub_140324820
 *   0x140579128 sub_140324820
 *   0x140579140 sub_140324820
 *   0x140579155 sub_140324820
 *   0x140579162 LeaveCriticalSection (import)
 * structure: 65 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141bfdf38 u"usf"
 *   0x141bfdf50 u"Binaries"
 *   0x141bfdf68 u"bin"
 *   0x141bfe028 u"Couldn't load shader file '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422c4868 g_1422c4868 stored
 *   0x1422c4870 g_1422c4870 arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f73c0 g_1424f73c0 read|arg 8
 *   0x1424f73f8 g_1424f73f8 addr
 *   0x1424f7400 g_1424f7400 read 8
 *   0x1424f7408 g_1424f7408 read 8
 * interface:
 *   signature: i64@rax sub_1405788f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1405788f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405788f0_0) == 16, "");

struct s_1402d40b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405788f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405788f0_32) == 12, "");

struct s_1405788f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405788f0_33) == 12, "");

struct s_1405788f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405788f0_34) == 12, "");

struct s_1405788f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405788f0_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405788f0 sub_1405788f0 (2198 bytes)
// likely: the result (heuristic)
struct s_1405788f0_0 *sub_1405788f0(struct s_1405788f0_0 *a1, void *a2)
{
    void *v1, *v10, *v25, *v27, *v32, *v39, *v46, *v54, *v70, *v72, *v73, *v74;
    uint64_t v2, v3, v4, v7, v8, v13, v14, v15, v16, v17, v19, v20, v21, v26, v29, v33, v34, v35, v36,
        v37, v38, v41, v42, v44, v47, v48, v49, v51, v52, v57, v58, v59, v60, v61, v62, v64, v65, v66,
        v71, v75, v76, v77, v80, v81, v82, v83, v84, v85;
    struct s_1402d40b0_0 *v5;
    bool v6;
    struct s_1405788f0_32 *v9;
    int32_t v11, v12, v22, v23, v24, v28, v31, v40, v43, v55, v56, v67, v68, v69, v78, v79;
    struct s_1405788f0_33 *v18;
    uint32_t v30, v45;
    struct s_1402d40b0_0 *v50;
    struct s_1405788f0_34 *v53;
    struct s_1405788f0_35 *v63;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    local_e8 = 0;
    shadow_2 = (uint64_t)&g_1422c4868;
    if ((uint32_t)TryEnterCriticalSection(&g_1422c4870) /* likely */ == 0) {
        EnterCriticalSection(&g_1422c4870) /* likely */;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_e8 = 1;
    v1 = (void *)sub_1403e2120();
    if (v1 == NULL || *(uint16_u *)v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
    }
    local_108 = 0;
    *(uint32_u *)local_100 = v2;
    *(uint32_u *)&local_100[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_108 = v3;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    v5 = (struct s_1402d40b0_0 *)sub_1402d40b0(&local_108, &local_e0, sub_1403e52e0());
    v6 = a2 == NULL;
    if (v6 || *(uint16_u *)a2 == 0) {
        v7 = 0;
    } else {
        v7 = (uint32_t)wcslen(a2) /* likely */ + 1;
    }
    local_a0 = 0;
    *(uint32_u *)local_98 = v7;
    *(uint32_u *)&local_98[4] = v7;
    if ((int32_t)v7 < 1) {
        v8 = 0;
    } else {
        v8 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_a0 = v8;
        v7 = *(uint32_u *)local_98;
    }
    if ((uint32_t)v7 != 0) {
        memcpy(v8, a2, (int64_t)(int32_t)v7 << 1) /* likely */;
    }
    v9 = (struct s_1405788f0_32 *)sub_140393630(&local_a0, &local_70);
    if (v9->f0x8_32 == 0) {
        v10 = (void *)&g_141a682c0;
    } else {
        v10 = (void *)v9->f0x0_64;
    }
    sub_1402d40b0(v5, &local_80, v10);
    local_e8 = 3;
    local_118 = 0;
    v11 = *(uint32_u *)local_78;
    *(uint32_u *)local_110 = v11;
    *(uint32_u *)&local_110[4] = v11;
    if (v11 < 1) {
        v12 = v11;
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
        local_118 = v13;
        v12 = *(uint32_u *)local_110;
    }
    if (v12 != 0) {
        memcpy(v13, local_80, (int64_t)v12 << 1) /* likely */;
    }
    *(uint64_u *)local_78 = 0;
    v14 = local_80;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
        local_80 = 0;
    }
    local_68 = 0;
    v15 = local_70;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_98 = 0;
    v16 = local_a0;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        local_a0 = 0;
    }
    *(uint64_u *)local_d8 = 0;
    v17 = local_e0;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_e0 = 0;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    v18 = (struct s_1405788f0_33 *)sub_140393820(&local_118, &local_d0, 0);
    if (v18->f0x8_32 == 0) {
        v19 = (uint64_t)&g_141a682c0;
    } else {
        v19 = v18->f0x0_64;
    }
    v20 = _wcsicmp(v19, u"usf") /* likely */;
    *(uint64_u *)local_c8 = 0;
    v21 = local_d0;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    if ((uint32_t)v20 != 0) {
        v22 = *(uint32_u *)local_110;
        v23 = -(int32_t)(v22 != 0) + (v22 + 5);
        *(uint32_u *)local_110 = v23;
        v24 = *(uint32_u *)&local_110[4];
        if (v23 <= v24) {
            v25 = (void *)local_118;
        } else {
            v26 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 2);
            *(uint32_u *)&local_110[4] = v26;
            v25 = (void *)local_118;
            if (v25 != NULL || (int32_t)v26 >= 1) {
                v25 = (void *)sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                local_118 = (uint64_t)v25;
            }
        }
        v27 = v25 + ((int64_t)(v22 == 0 ? v22 : v22 - 1) << 1);
        *(uint64_u *)v27 = 0x6600730075002e;
        *(uint16_u *)(v27 + 8) = 0;
    }
    v28 = *(uint64_u *)&g_1424f7408;
    if (v28 != 0) {
        v29 = *(uint64_u *)&g_1424f7400;
        v30 = *(uint32_u *)(((v29 == 0 ? (uint64_t)&g_1424f73f8 : 0) | v29) + (((int32_t)sub_1402d9420(&local_118) & ((int64_t)v28 - 1)) << 2));
        v31 = v30;
        v32 = *(ptr_u *)&g_1424f73c0;
        while (v31 != -1) {
            v33 = (int64_t)v31 * 40;
            v34 = *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0;
            v35 = v33 + (uint64_t)v32;
            if (*(uint32_u *)(v35 + 8) == 0) {
                v36 = (uint64_t)&g_141a682c0;
            } else {
                v36 = *(uint64_u *)v35;
            }
            if ((uint32_t)_wcsicmp(v36, v34) /* likely */ != 0) goto continue_140578c6a;
            if (v31 == -1) break;
            v37 = *(uint64_u *)&g_1424f73c0 + v33;
            v38 = v37 == 0 ? 0 : v37 + 16;
            if (v38 == 0) break;
            if ((uint64_t)a1 == v38) goto L_b137;
            v39 = (void *)(v38 + 8);
            v40 = *(uint32_u *)v39;
            a1->f0xc_32 = v40;
            a1->f0x8_32 = v40;
            v41 = a1->f0x0_64;
            if (v41 != 0 || v40 >= 1) {
                v42 = sub_140324c10(v41, (uint32_t)(v40 << 1), 8) /* likely */;
                a1->f0x0_64 = v42;
            } else {
                v42 = 0;
            }
            v43 = a1->f0x8_32;
            if (v43 == 0) goto L_b137;
            if (*(uint32_u *)v39 == 0) {
                v44 = (uint64_t)&g_141a682c0;
            } else {
                v44 = *(uint64_u *)v38;
            }
            memcpy(v42, v44, (int64_t)v43 << 1) /* likely */;
            goto L_b137;
        continue_140578c6a:
            v32 = *(ptr_u *)&g_1424f73c0;
            v45 = *(uint32_u *)(v32 + v33 + 32);
            v31 = v45;
        }
    }
    v46 = (void *)sub_1403e2120();
    if (v46 == NULL || *(uint16_u *)v46 == 0) {
        v47 = 0;
    } else {
        v47 = (uint32_t)(wcslen(v46) /* likely */ + 1);
    }
    local_e0 = 0;
    *(uint32_u *)local_d8 = v47;
    *(uint32_u *)&local_d8[4] = v47;
    if ((int32_t)v47 < 1) {
        v48 = 0;
        v49 = 0;
    } else {
        v48 = sub_140324c10(0, (uint32_t)(v47 << 1), 8) /* likely */;
        local_e0 = v48;
        v49 = v48;
    }
    if ((uint32_t)v47 != 0) {
        memcpy(v48, v46, (int64_t)(int32_t)v47 << 1) /* likely */;
    }
    v50 = (struct s_1402d40b0_0 *)sub_1402d40b0(sub_1402d40b0(&local_e0, &local_d0, sub_1403e52e0()), &local_50, u"Binaries");
    if (v6 || *(uint16_u *)a2 == 0) {
        v51 = 0;
    } else {
        v51 = (uint32_t)wcslen(a2) /* likely */ + 1;
    }
    local_90 = 0;
    *(uint32_u *)local_88 = v51;
    *(uint32_u *)&local_88[4] = v51;
    if ((int32_t)v51 < 1) {
        v52 = 0;
    } else {
        v52 = sub_140324c10(0, (uint32_t)(v51 << 1), 8) /* likely */;
        local_90 = v52;
        v51 = *(uint32_u *)local_88;
    }
    if ((uint32_t)v51 != 0) {
        memcpy(v52, a2, (int64_t)(int32_t)v51 << 1) /* likely */;
    }
    v53 = (struct s_1405788f0_34 *)sub_140393430(&local_90, &local_60, 1);
    if (v53->f0x8_32 == 0) {
        v54 = (void *)&g_141a682c0;
    } else {
        v54 = (void *)v53->f0x0_64;
    }
    sub_1402d40b0(v50, &local_108, v54);
    local_e8 = 7;
    local_f8 = 0;
    v55 = *(uint32_u *)local_100;
    *(uint32_u *)local_f0 = v55;
    *(uint32_u *)&local_f0[4] = v55;
    if (v55 < 1) {
        v56 = v55;
        v57 = 0;
    } else {
        v57 = sub_140324c10(0, (uint32_t)(v55 << 1), 8) /* likely */;
        local_f8 = v57;
        v56 = *(uint32_u *)local_f0;
    }
    if (v56 != 0) {
        memcpy(v57, local_108, (int64_t)v56 << 1) /* likely */;
    }
    *(uint64_u *)local_100 = 0;
    v58 = local_108;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
        local_108 = 0;
    }
    local_58 = 0;
    v59 = local_60;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)local_88 = 0;
    v60 = local_90;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
        local_90 = 0;
    }
    local_48 = 0;
    v61 = local_50;
    if (v61 != 0) {
        sub_140324820(v61) /* likely */;
        local_50 = 0;
    }
    *(uint64_u *)local_c8 = 0;
    v62 = local_d0;
    if (v62 != 0) {
        sub_140324820(v62) /* likely */;
        local_d0 = 0;
    }
    if (v49 != 0) {
        sub_140324820(v49) /* likely */;
    }
    v63 = (struct s_1405788f0_35 *)sub_140393820(&local_f8, &local_e0, 0);
    if (v63->f0x8_32 == 0) {
        v64 = (uint64_t)&g_141a682c0;
    } else {
        v64 = v63->f0x0_64;
    }
    v65 = _wcsicmp(v64, u"bin") /* likely */;
    *(uint64_u *)local_d8 = 0;
    v66 = local_e0;
    if (v66 != 0) {
        sub_140324820(v66) /* likely */;
    }
    if ((uint32_t)v65 != 0) {
        v67 = *(uint32_u *)local_f0;
        v68 = -(int32_t)(v67 != 0) + (v67 + 5);
        *(uint32_u *)local_f0 = v68;
        v69 = *(uint32_u *)&local_f0[4];
        if (v68 <= v69) {
            v70 = (void *)local_f8;
        } else {
            v71 = sub_1402d7bd0((uint32_t)v68, (uint32_t)v69, 2);
            *(uint32_u *)&local_f0[4] = v71;
            v70 = (void *)local_f8;
            if (v70 != NULL || (int32_t)v71 >= 1) {
                v70 = (void *)sub_140324c10(v70, (uint32_t)(v71 << 1), 8) /* likely */;
                local_f8 = (uint64_t)v70;
            }
        }
        v72 = v70 + ((int64_t)(v67 == 0 ? v67 : v67 - 1) << 1);
        *(uint64_u *)v72 = 0x6e00690062002e;
        *(uint16_u *)(v72 + 8) = 0;
    }
    local_b0 = 0;
    *(uint64_u *)local_a8 = 0;
    if ((uint32_t)sub_1403a2520(&local_b0, *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0, *(uint64_u *)&g_1423b8e88, 0) == 0) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Couldn't load shader file '%s'", a2) /* likely */;
    } else {
        sub_140399850(&local_b0, 24);
        v73 = (void *)local_b0;
        if (*(uint32_u *)v73 != 1) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Couldn't load shader file '%s'", a2) /* likely */;
        } else {
            sub_14039c180(a1, v73 + 24, *(uint32_u *)local_a8 - 24);
        }
    }
    if (a1->f0x8_32 == 0) {
        v74 = (void *)&g_141a682c0;
        v75 = 0;
    } else {
        v74 = (void *)a1->f0x0_64;
        if (v74 == NULL) {
            v75 = 0;
        } else if (*(uint16_u *)v74 == 0) {
            v75 = 0;
        } else {
            v75 = (uint32_t)(wcslen(v74) /* likely */ + 1);
        }
    }
    local_108 = 0;
    *(uint32_u *)local_100 = v75;
    *(uint32_u *)&local_100[4] = v75;
    if ((int32_t)v75 < 1) {
        v76 = 0;
        v77 = 0;
    } else {
        v76 = sub_140324c10(0, (uint32_t)(v75 << 1), 8) /* likely */;
        local_108 = v76;
        v77 = v76;
    }
    if ((uint32_t)v75 != 0) {
        memcpy(v76, v74, (int64_t)(int32_t)v75 << 1) /* likely */;
    }
    shadow_1 = (uint64_t)&local_d0;
    local_d0 = 0;
    v78 = *(uint32_u *)local_110;
    *(uint32_u *)local_c8 = v78;
    *(uint32_u *)&local_c8[4] = v78;
    if (v78 < 1) {
        v79 = v78;
        v80 = 0;
    } else {
        v80 = sub_140324c10(0, (uint32_t)(v78 << 1), 8) /* likely */;
        local_d0 = v80;
        v79 = *(uint32_u *)local_c8;
    }
    if (v79 != 0) {
        memcpy(v80, local_118, (int64_t)v79 << 1) /* likely */;
    }
    local_c0 = v77;
    local_108 = 0;
    *(uint32_u *)local_b8 = v75;
    *(uint32_u *)&local_b8[4] = v75;
    *(uint64_u *)local_100 = 0;
    sub_14032fcc0(&g_1424f73c0, &shadow_1, &local_d0, 0);
    *(uint64_u *)local_b8 = 0;
    v81 = local_c0;
    if (v81 != 0) {
        sub_140324820(v81) /* likely */;
        local_c0 = 0;
    }
    *(uint64_u *)local_c8 = 0;
    v82 = local_d0;
    if (v82 != 0) {
        sub_140324820(v82) /* likely */;
    }
    *(uint64_u *)local_a8 = 0;
    v83 = local_b0;
    if (v83 != 0) {
        sub_140324820(v83) /* likely */;
        local_b0 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    v84 = local_f8;
    if (v84 != 0) {
        sub_140324820(v84) /* likely */;
    }
L_b137:
    *(uint64_u *)local_110 = 0;
    v85 = local_118;
    if (v85 != 0) {
        sub_140324820(v85) /* likely */;
    }
    LeaveCriticalSection(&g_1422c4870) /* likely */;
    return a1;
}
