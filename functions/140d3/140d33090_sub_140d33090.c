/* sub_140d33090 @ 0x140d33090
 * 2305 bytes, 121 blocks, 602 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2f90
 * calls:
 *   0x140d33128 sub_1403c4d50
 *   0x140d33142 sub_140324820
 *   0x140d33179 sub_140324820
 *   0x140d33192 sub_140398300
 *   0x140d331a6 sub_140324820
 *   0x140d33203 lstrlenW (import)
 *   0x140d33225 sub_14038f5c0
 *   0x140d33235 memset (import)
 *   0x140d3325a WideCharToMultiByte (import)
 *   0x140d33285 (indirect)
 *   0x140d33292 sub_14038eaa0
 *   0x140d332ad wcslen (import)
 *   0x140d332d7 sub_140324c10
 *   0x140d332f4 memcpy (import)
 *   0x140d3331c sub_14038f780
 *   0x140d3333b sub_14038f780
 *   0x140d33371 (indirect)
 *   0x140d333ba lstrlenW (import)
 *   0x140d333dc sub_14038f5c0
 *   0x140d333ec memset (import)
 *   0x140d3340f WideCharToMultiByte (import)
 *   0x140d3342f (indirect)
 *   0x140d33458 sub_14038f780
 *   0x140d3346e (indirect)
 *   0x140d334b6 lstrlenW (import)
 *   0x140d334db sub_14038f5c0
 *   0x140d334eb memset (import)
 *   0x140d33513 WideCharToMultiByte (import)
 *   0x140d33538 (indirect)
 *   0x140d33545 sub_14038eaa0
 *   0x140d33560 wcslen (import)
 *   0x140d3358c sub_140324c10
 *   0x140d335a9 memcpy (import)
 *   0x140d335d1 sub_14038f780
 *   0x140d335f9 sub_14038f780
 *   0x140d33619 sub_140398c20
 *   0x140d3363f sub_140398300
 *   0x140d3365a sub_140324820
 *   0x140d3367b sub_140d339a0
 *   0x140d336a3 sub_1402d7bd0
 *   0x140d336c6 sub_140324c10
 *   0x140d336e5 memset (import)
 *   0x140d3372a sub_140324c10
 *   0x140d33755 memcpy (import)
 *   0x140d33788 sub_140324c10
 *   0x140d337ae memcpy (import)
 *   0x140d337f5 lstrlenW (import)
 *   0x140d3381a sub_14038f5c0
 *   0x140d3382a memset (import)
 *   0x140d33852 WideCharToMultiByte (import)
 *   0x140d33885 (indirect)
 *   0x140d338c8 sub_14038f780
 *   0x140d338f0 sub_140324820
 *   0x140d33907 sub_140324820
 *   0x140d33920 sub_140324820
 *   0x140d33953 sub_140324820
 *   0x140d33961 sub_140324820
 *   0x140d33971 __security_check_cookie
 * structure: 56 ifs, 0 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e10e58 u"Achievement_%u"
 *   0x141e10e78 "name"
 *   0x141e10e80 "desc"
 *   0x141e10e90 u"AchievementImage_%s_%d_"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e10e88 g_141e10e88 arg
 *   0x141e10e8c g_141e10e8c arg
 *   0x14250dd28 g_14250dd28 read 8
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: void sub_140d33090(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d33090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_1) == 12, "");

struct s_140d33090_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d33090_32) == 16, "");

struct s_140d33090_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_33) == 104, "");

struct s_140d33090_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_34) == 264, "");

struct s_140d33090_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_35) == 96, "");

struct s_140d33090_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_36) == 104, "");

struct s_140d33090_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_37) == 264, "");

struct s_140d33090_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_38) == 12, "");

struct s_140d33090_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_39) == 16, "");

struct s_140d33090_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33090_40) == 56, "");

// 0x140d33090 sub_140d33090 (2305 bytes)
// likely: that there is no result (heuristic)
void sub_140d33090(uint64_t a1, struct s_140d33090_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v11, v18, v26, v33, v34, v41, v74, v77, v78, v80, v83;
    uint64_t v4, v12, v14, v15, v16, v17, v19, v22, v27, v30, v31, v32, v38, v39, v40, v43, v45, v46,
        v50, v51, v52, v58, v59, v60, v64, v65, v69, v70, v73, v75, v76, v84, v85, v86;
    struct s_140d33090_32 *v10;
    void *v13, *v20, *v24, *v25, *v28, *v29, *v35, *v36, *v37, *v42, *v47, *v48, *v61, *v63, *v67, *v68,
        *v72, *v81, *v82;
    int32_t v21, v23, v54, v55, v56, v57, v62, v66, v71;
    bool v44;
    struct s_140d33090_38 *v49;
    struct s_140d33090_39 *v53;
    uint8_t v79;
    uint8_t local_548;
    uint32_t local_544;
    uint64_t local_540;
    uint8_t local_538[8];
    uint64_t local_530;
    uint8_t local_528[8];
    uint32_t local_520;
    uint32_t local_51c;
    uint32_t local_518;
    uint64_t local_510;
    uint8_t local_508[8];
    uint32_t local_500;
    uint32_t local_4fc;
    uint64_t local_4f8;
    uint8_t local_4f0[8];
    uint64_t local_4e8;
    uint8_t local_4e0[8];
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint32_t local_4a8;
    uint8_t local_4a4[132];
    uint64_t local_420;
    uint32_t local_418;
    uint8_t local_414[132];
    uint64_t local_390;
    uint32_t local_388;
    uint8_t local_384[132];
    uint64_t local_300;
    uint32_t local_2f8;
    uint8_t local_2f4[132];
    uint64_t local_270;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_518 = a3;
    local_4b0 = (uint64_t)a2;
    local_4b8 = a1;
    local_544 = 0;
    local_500 = 0;
    local_520 = 0;
    v1 = a2->f0x8_32;
    local_4fc = v1;
    local_540 = 0;
    *(uint64_u *)local_538 = 0;
    local_51c = 0;
    v2 = v1;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = a3;
    v8 = 0;
    for (;;) {
        if (v2 == 0) {
            sub_140398300(&local_4f8, u"Achievement_%u", v3) /* likely */;
            local_544 = v5 | 4;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            v4 = local_4f8;
            local_540 = v4;
            local_4f8 = 0;
            v9 = *(uint32_u *)local_4f0;
            *(uint32_u *)local_538 = v9;
            *(uint32_u *)&local_538[4] = *(uint32_u *)&local_4f0[4];
            *(uint64_u *)local_4f0 = 0;
            v6 = v9;
        } else {
            if (v3 >= v2) break;
            v10 = (struct s_140d33090_32 *)sub_1403c4d50(a2->f0x0_64 + ((int64_t)(int32_t)v3 * 28 + 4), &local_4d8);
            if ((void *)&local_540 != v10) {
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                v4 = v10->f0x0_64;
                local_540 = v4;
                v10->f0x0_64 = 0;
                v11 = v10->f0x8_32;
                *(uint32_u *)local_538 = v11;
                *(uint32_u *)&local_538[4] = v10->f0xc_32;
                v10->f0x8_64 = 0;
                v6 = v11;
            }
            local_4d0 = 0;
            v12 = local_4d8;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_4d8 = 0;
            }
        }
        v13 = *(ptr_u *)&g_14250dd48;
        v14 = *(uint64_u *)(*(uint64_u *)v13 + 96);
        local_4a8 = 0;
        if (v6 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else if (v4 == 0) {
            local_420 = v4;
            v15 = v4;
            v16 = v4;
            goto L_b20;
        }
        v17 = lstrlenW(v4) /* likely */;
        v18 = (v17 << 1) + 2;
        if (v18 < 129) {
            v19 = (uint64_t)local_4a4;
        } else {
            v19 = sub_14038f5c0(v18) /* likely */;
        }
        memset(v19, 0, v18) /* likely */;
        WideCharToMultiByte(local_4a8, 0, v4, (uint32_t)v17, v19, v18, 0, 0) /* likely */;
        local_420 = v19;
        v4 = v19;
        v13 = *(ptr_u *)&g_14250dd48;
        v15 = 0;
        v7 = local_518;
        v6 = *(uint32_u *)local_538;
        v16 = local_540;
    L_b20:
        v20 = *(ptr_u *)(sub_14038eaa0(local_268, ((fn_t)v14)(v13, v4, "name") /* likely */) + 256);
        if (v20 == NULL || *(uint16_u *)v20 == 0) {
            v21 = v15;
        } else {
            v21 = (uint32_t)(wcslen(v20) /* likely */ + 1);
        }
        local_530 = v15;
        *(uint32_u *)local_528 = v21;
        *(uint32_u *)&local_528[4] = v21;
        if (v21 < 1) {
            v22 = v15;
        } else {
            v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
            local_530 = v22;
        }
        v23 = *(uint32_u *)local_528;
        if (v23 != 0) {
            memcpy(v22, v20, (int64_t)v23 << 1) /* likely */;
        }
        v24 = (void *)local_168;
        if (v24 != NULL) {
            *(uint16_u *)v24 = v15;
            if (local_168 != (uint64_t)local_268) {
                sub_14038f780();
            }
        }
        v25 = (void *)local_420;
        if (v25 != NULL) {
            *(uint8_t *)v25 = 0;
            if (local_420 != (uint64_t)local_4a4) {
                sub_14038f780();
            }
        }
        v26 = *(uint32_u *)local_528;
        if ((v26 == 0 ? (uint32_t)v15 : v26 - 1) == 0) {
            *(uint64_u *)local_528 = 0;
            v27 = local_530;
            if (v27 == 0) {
                v4 = v16;
                break;
            }
            sub_140324820(v27) /* likely */;
            v4 = v16;
            break;
        }
        if (v7 != 0) {
            v28 = *(ptr_u *)&g_14250dd28;
            VCALL(v28, 16)(v28, AK__TempAlloc__DumpTempAllocsToFile, v26) /* likely */;
            v29 = *(ptr_u *)&g_14250dd48;
            v30 = *(uint64_u *)(*(uint64_u *)v29 + 88);
            if (v6 == 0) {
                local_418 = 0;
                v16 = (uint64_t)&g_141a682c0;
            } else {
                local_418 = v15;
                if (v16 == 0) {
                    local_390 = 0;
                    v31 = 0;
                    goto L_b44;
                }
            }
            v32 = lstrlenW(v16) /* likely */;
            v33 = (v32 << 1) + 2;
            if (v33 < 129) {
                v31 = (uint64_t)local_414;
            } else {
                v31 = sub_14038f5c0(v33) /* likely */;
            }
            memset(v31, 0, v33) /* likely */;
            WideCharToMultiByte(local_418, 0, v16, (uint32_t)v32, v31, v33, 0, 0) /* likely */;
            local_390 = v31;
            v29 = *(ptr_u *)&g_14250dd48;
            v6 = *(uint32_u *)local_538;
            v16 = local_540;
        L_b44:
            v34 = (uint32_t)((fn_t)v30)(v29, v31) /* likely */;
            local_51c = v34;
            v35 = (void *)local_390;
            if (v35 != NULL) {
                *(uint8_t *)v35 = 0;
                if (local_390 != (uint64_t)local_414) {
                    sub_14038f780();
                }
            }
            v36 = *(ptr_u *)&g_14250dd28;
            VCALL(v36, 16)(v36, sub_140d54e20) /* likely */;
            v8 = v34;
        }
        v37 = *(ptr_u *)&g_14250dd48;
        v38 = *(uint64_u *)(*(uint64_u *)v37 + 96);
        if (v6 == 0) {
            local_388 = 0;
            v16 = (uint64_t)&g_141a682c0;
        } else {
            local_388 = 0;
            if (v16 == 0) {
                local_300 = 0;
                v39 = 0;
                goto L_b55;
            }
        }
        v40 = lstrlenW(v16) /* likely */;
        v41 = (v40 << 1) + 2;
        if (v41 < 129) {
            v39 = (uint64_t)local_384;
        } else {
            v39 = sub_14038f5c0(v41) /* likely */;
        }
        memset(v39, 0, v41) /* likely */;
        WideCharToMultiByte(local_388, 0, v16, (uint32_t)v40, v39, v41, 0, 0) /* likely */;
        local_300 = v39;
        v37 = *(ptr_u *)&g_14250dd48;
        v16 = local_540;
    L_b55:
        v42 = *(ptr_u *)(sub_14038eaa0(local_158, ((fn_t)v38)(v37, v39, "desc") /* likely */) + 256);
        if (v42 == NULL || *(uint16_u *)v42 == 0) {
            v43 = 0;
        } else {
            v43 = (uint32_t)(wcslen(v42) /* likely */ + 1);
        }
        local_510 = 0;
        *(uint32_u *)local_508 = v43;
        *(uint32_u *)&local_508[4] = v43;
        v44 = (int32_t)v43 < 1;
        if (v44) {
            v45 = 0;
            v46 = 0;
        } else {
            v45 = sub_140324c10(0, (uint32_t)(v43 << 1), 8) /* likely */;
            local_510 = v45;
            v46 = v45;
        }
        if ((uint32_t)v43 != 0) {
            memcpy(v45, v42, (int64_t)(int32_t)v43 << 1) /* likely */;
        }
        v47 = (void *)local_58;
        if (v47 != NULL) {
            *(uint16_u *)v47 = 0;
            if (local_58 != (uint64_t)local_158) {
                sub_14038f780();
            }
        }
        v48 = (void *)local_300;
        if (v48 != NULL) {
            *(uint8_t *)v48 = 0;
            if (local_300 != (uint64_t)local_384) {
                sub_14038f780();
            }
        }
        v49 = (struct s_140d33090_38 *)sub_140398c20(&local_530, &local_4c8, &g_141e10e8c, &g_141e10e88, 0);
        if (v49->f0x8_32 == 0) {
            v50 = (uint64_t)&g_141a682c0;
        } else {
            v50 = v49->f0x0_64;
        }
        sub_140398300(&local_4e8, u"AchievementImage_%s_%d_", v50, v8) /* likely */;
        local_544 = local_544 | 2;
        local_4c0 = 0;
        v51 = local_4c8;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
            local_4c8 = 0;
        }
        if (v8 == 0) {
            v52 = 0;
        } else {
            v52 = sub_140d339a0(v8, *(uint32_u *)local_4e0 != 0 ? local_4e8 : (uint64_t)&g_141a682c0);
        }
        v53 = (struct s_140d33090_39 *)local_4b8;
        v54 = v53->f0x8_32;
        v55 = v54 + 1;
        v53->f0x8_32 = v55;
        v56 = v53->f0xc_32;
        if (v55 > v56) {
            v57 = (uint32_t)sub_1402d7bd0((uint32_t)v55, (uint32_t)v56, 248);
            v53->f0xc_32 = v57;
            v58 = v53->f0x0_64;
            if (v58 != 0 || v57 >= 1) {
                v53->f0x0_64 = sub_140324c10(v58, (uint32_t)(v57 * 248), 8) /* likely */;
            }
        }
        v59 = (int64_t)v54 * 248;
        memset(v53->f0x0_64 + v59, 0, 248) /* likely */;
        v60 = v53->f0x0_64 + v59;
        *(uint32_u *)v60 = local_520;
        v61 = (void *)(v60 + 24);
        if ((void *)v61 != &local_530) {
            v62 = *(uint32_u *)local_528;
            *(uint32_u *)(v60 + 36) = v62;
            v63 = (void *)(v60 + 32);
            *(uint32_u *)v63 = v62;
            v64 = *(uint64_u *)v61;
            if (v64 != 0 || v62 >= 1) {
                v65 = sub_140324c10(v64, (uint32_t)(v62 << 1), 8) /* likely */;
                *(uint64_u *)v61 = v65;
            } else {
                v65 = 0;
            }
            v66 = *(uint32_u *)v63;
            if (v66 != 0) {
                memcpy(v65, *(uint32_u *)local_528 != 0 ? local_530 : (uint64_t)&g_141a682c0, (int64_t)v66 << 1) /* likely */;
            }
        }
        v67 = (void *)(v60 + 40);
        if ((void *)v67 != &local_510) {
            *(uint32_u *)(v60 + 52) = v43;
            v68 = (void *)(v60 + 48);
            *(uint32_u *)v68 = v43;
            v69 = *(uint64_u *)v67;
            if (v69 != 0 || !v44) {
                v70 = sub_140324c10(v69, (uint32_t)(v43 << 1), 8) /* likely */;
                *(uint64_u *)v67 = v70;
            } else {
                v70 = 0;
            }
            v71 = *(uint32_u *)v68;
            if (v71 != 0) {
                memcpy(v70, (uint32_t)v43 != 0 ? v46 : (uint64_t)&g_141a682c0, (int64_t)v71 << 1) /* likely */;
            }
        }
        *(uint64_u *)(v60 + 72) = v52;
        v72 = *(ptr_u *)&g_14250dd48;
        v73 = *(uint64_u *)(*(uint64_u *)v72 + 48);
        v74 = *(uint32_u *)local_538;
        local_2f8 = 0;
        if (v74 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else if (v16 == 0) {
            local_270 = 0;
            v75 = 0;
            v4 = v16;
            v6 = v74;
            goto L_b99;
        }
        v76 = lstrlenW(v16) /* likely */;
        v77 = (v76 << 1) + 2;
        if (v77 < 129) {
            v75 = (uint64_t)local_2f4;
        } else {
            v75 = sub_14038f5c0(v77) /* likely */;
        }
        memset(v75, 0, v77) /* likely */;
        WideCharToMultiByte(local_2f8, 0, v16, (uint32_t)v76, v75, v77, 0, 0) /* likely */;
        local_270 = v75;
        v72 = *(ptr_u *)&g_14250dd48;
        v4 = local_540;
        v6 = *(uint32_u *)local_538;
    L_b99:
        v78 = local_544 | 1;
        local_544 = v78;
        local_500 = v78;
        if ((uint8_t)((fn_t)v73)(v72, v75, &local_548) /* likely */ == 0 || local_548 == 0) {
            v79 = 0;
        } else {
            v79 = 1;
        }
        v80 = v78 & 0xfffffffe;
        local_544 = v80;
        v81 = (void *)local_270;
        if (v81 != NULL) {
            *(uint8_t *)v81 = 0;
            if (local_270 != (uint64_t)local_2f4) {
                sub_14038f780();
            }
        }
        if (v79 != 0) {
            v82 = (void *)(v60 + 88);
            *(uint32_u *)v82 = *(uint32_u *)v82 | 6;
        }
        v83 = local_520 + 1;
        local_520 = v83;
        *(uint64_u *)local_4e0 = 0;
        v84 = local_4e8;
        if (v84 != 0) {
            sub_140324820(v84) /* likely */;
            local_4e8 = 0;
        }
        *(uint64_u *)local_508 = 0;
        v85 = local_510;
        if (v85 != 0) {
            sub_140324820(v85) /* likely */;
            local_510 = 0;
        }
        *(uint64_u *)local_528 = 0;
        v86 = local_530;
        if (v86 != 0) {
            sub_140324820(v86) /* likely */;
            local_530 = 0;
        }
        v2 = local_4fc;
        v3 = v83;
        a2 = (struct s_140d33090_1 *)local_4b0;
        v5 = v80;
        v7 = local_518;
        v8 = local_51c;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
