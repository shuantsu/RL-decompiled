/* class_141e1b628::vf6 @ 0x140d28190
 * name: class_141e1b628::vf6 (vtable); C name class_141e1b628__vf6
 * 1751 bytes, 87 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d281e1 (indirect)
 *   0x140d281ee sub_14038eaa0
 *   0x140d28209 wcslen (import)
 *   0x140d2823b sub_140324c10
 *   0x140d2825d memcpy (import)
 *   0x140d28283 sub_14038f780
 *   0x140d282d0 _wcsicmp (import)
 *   0x140d28324 sub_140398300
 *   0x140d28346 sub_1403963c0
 *   0x140d2835f sub_140324820
 *   0x140d2836d sub_140324820
 *   0x140d2837d __security_check_cookie
 *   0x140d283e5 sub_140324c10
 *   0x140d28412 memcpy (import)
 *   0x140d28444 (indirect)
 *   0x140d2845b (indirect)
 *   0x140d28478 (indirect)
 *   0x140d28508 _wcsicmp (import)
 *   0x140d2854f sub_140d39ed0
 *   0x140d28585 sub_1403963c0
 *   0x140d285ba sub_1404f6e00
 *   0x140d285cb sub_140324820
 *   0x140d28616 memmove (import)
 *   0x140d2862a sub_1402d7bd0
 *   0x140d2864f sub_140324c10
 *   0x140d286e1 _wcsicmp (import)
 *   0x140d28705 sub_140d52a40
 *   0x140d28737 sub_1403963c0
 *   0x140d2877a sub_140324820
 *   0x140d28798 sub_140324820
 *   0x140d287e2 memmove (import)
 *   0x140d287f6 sub_1402d7bd0
 *   0x140d2881b sub_140324c10
 * structure: 42 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b78d38 u"%s"
 *   0x141e1b7f0 u"FindLeaderboard: Deferred leaderboard read failed, leaderboa..."
 *   0x141e1b880 u"FindLeaderboard: Deferred leaderboard write failed, leaderbo..."
 *   0x141e1b920 u"ignore if triggered by CreateLeaderboard"
 *   0x141e1b980 u"was not in 'LeaderboardList' array."
 *   0x141e1b9d0 u"FindLeaderboard: Returned leaderboard name"
 *   0x141e1ba28 u"%s '%s' %s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd48 g_14250dd48 read 8
 * class: class_141e1b628 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1b628 vtable_141e1b628 [code]
 * interface:
 *   signature: void class_141e1b628__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1b628; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x38_64 */

struct s_140d28190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_32) == 264, "");

struct s_140d28190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64; /* pointer */
    uint32_t f0x938_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_33) == 2364, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d28190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d28190_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_34) == 32, "");

struct s_140d28190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2368];
    uint64_t f0x940_64; /* pointer */
    uint32_t f0x948_32;
    uint8_t _pad_0x94c[4];
    uint64_t f0x950_64; /* pointer */
    uint32_t f0x958_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_35) == 2396, "");

struct s_140d28190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d28190_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_36) == 32, "");

struct s_140d28190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2368];
    uint64_t f0x940_64; /* pointer */
    uint32_t f0x948_32;
    uint32_t f0x94c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_37) == 2384, "");

struct s_140d28190_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d28190_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_38) == 32, "");

struct s_140d28190_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d28190_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_39) == 32, "");

struct s_140d28190_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2384];
    uint64_t f0x950_64; /* pointer */
    uint32_t f0x958_32;
    uint32_t f0x95c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_40) == 2400, "");

struct s_140d28190_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140d28190_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28190_41) == 32, "");

// 0x140d28190 class_141e1b628__vf6 (1751 bytes)
// likely: that there is no result (heuristic)
void class_141e1b628__vf6(struct class_141e1b628 *this)
{
    void *v1, *v2, *v6, *v15, *v21, *v22, *v23, *v25, *v34, *v69;
    uint64_t v3, v4, v5, v8, v10, v11, v12, v13, v14, v18, v19, v20, v27, v28, v32, v33, v36, v37, v38,
        v39, v41, v44, v45, v46, v47, v49, v50, v51, v54, v57, v58, v60, v61, v66, v67, v68, v70, v71,
        v73, v74, v75, v78;
    struct s_140d28190_33 *v7;
    int32_t v9, v16, v29, v31, v48, v52, v56, v72, v76, v77;
    bool v17;
    uint32_t v24, v35, v40, v53, v59, v62, v65;
    struct s_140d28190_35 *v26;
    int64_t v30, v43, v55, v64;
    struct s_140d28190_37 *v42;
    struct s_140d28190_40 *v63;
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[8];
    uint8_t local_148[256];
    uint64_t local_48;

    local_168 = (uint64_t)this;
    v1 = *(ptr_u *)&g_14250dd48;
    v2 = *(ptr_u *)(sub_14038eaa0(local_148, VCALL(v1, 24)(v1, this->f0x38_64) /* likely */) + 256);
    if (v2 == NULL || *(uint16_u *)v2 == 0) {
        v3 = 0;
    } else {
        v3 = (uint32_t)(wcslen(v2) /* likely */ + 1);
    }
    local_190 = 0;
    local_180 = 0;
    local_178 = v3;
    local_174 = v3;
    if ((int32_t)v3 < 1) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
        local_190 = v4;
        local_180 = v4;
        v5 = v4;
    }
    if ((uint32_t)v3 != 0) {
        memcpy(v4, v2, (int64_t)(int32_t)v3 << 1) /* likely */;
    }
    v6 = (void *)local_48;
    if (v6 != NULL) {
        *(uint16_u *)v6 = 0;
        if (local_48 != (uint64_t)local_148) {
            sub_14038f780();
        }
    }
    v7 = (struct s_140d28190_33 *)this->f0x18_64;
    if ((int32_t)v7->f0x938_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = v8 + v7->f0x930_64;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            v12 = _wcsicmp(v11, (uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */;
            v7 = (struct s_140d28190_33 *)this->f0x18_64;
            if ((uint32_t)v12 != 0) goto continue_140d282e2;
            v13 = (int64_t)v9 * 48;
            v14 = v7->f0x930_64 + v13;
            if ((uint64_t)&local_180 != v14) {
                v15 = (void *)(v14 + 8);
                v16 = *(uint32_u *)v15;
                local_174 = v16;
                local_178 = v16;
                if (v5 == 0) {
                    if (v16 < 1) {
                        v17 = v16 == 0;
                        v18 = 0;
                        goto L_b27;
                    }
                }
                v18 = sub_140324c10(v5, (uint32_t)(v16 << 1), 8) /* likely */;
                local_190 = v18;
                local_180 = v18;
                v17 = v16 == 0;
                v5 = v18;
            L_b27:
                if (v17) {
                    v3 = v16;
                } else {
                    if (*(uint32_u *)v15 == 0) {
                        v19 = (uint64_t)&g_141a682c0;
                    } else {
                        v19 = *(uint64_u *)v14;
                    }
                    memcpy(v18, v19, (int64_t)v16 << 1) /* likely */;
                    v3 = v16;
                }
            }
            if (v9 == -1) break;
            v20 = *(uint64_u *)(this->f0x18_64 + 2352) + v13;
            *(uint64_u *)(v20 + 32) = this->f0x38_64;
            v21 = *(ptr_u *)&g_14250dd48;
            *(uint32_u *)(v20 + 20) = (uint32_t)VCALL(v21, 25)(v21, this->f0x38_64) /* likely */;
            v22 = *(ptr_u *)&g_14250dd48;
            *(uint8_t *)(v20 + 24) = (uint32_t)VCALL(v22, 26)(v22, this->f0x38_64) /* likely */ > 1;
            v23 = *(ptr_u *)&g_14250dd48;
            v24 = (uint32_t)VCALL(v23, 27)(v23, this->f0x38_64) /* likely */;
            if (v24 < 2) {
                *(uint8_t *)(v20 + 25) = 0;
            } else {
                *(uint8_t *)(v20 + 25) = (v24 != 2) + 1;
            }
            v25 = (void *)(v20 + 40);
            *(uint32_u *)v25 = (*(uint32_u *)v25 & 0xfffffffe) | 2;
            local_170 = 0;
            v26 = *(ptr_u *)(local_168 + 24);
            local_198 = 1;
            if ((int32_t)v26->f0x948_32 >= 1) {
                local_184 = 1;
                v27 = 0;
                v28 = local_190;
                v29 = 1;
                v30 = 0;
                v31 = 0;
                do {
                    v32 = v26->f0x940_64 + v27;
                    if (*(uint32_u *)(v32 + 8) == 0) {
                        v33 = (uint64_t)&g_141a682c0;
                    } else {
                        v33 = *(uint64_u *)v32;
                    }
                    if ((uint32_t)_wcsicmp(v33, (uint32_t)v3 != 0 ? v28 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_b60;
                    if (*(int32_u *)(v32 + 40) < 1) {
                        v34 = NULL;
                        v35 = *(uint32_u *)(v32 + 24);
                        v36 = *(uint8_t *)(v32 + 16);
                        v37 = *(uint32_u *)(v32 + 20);
                    } else {
                        v34 = (void *)(v32 + 32);
                        v35 = 0;
                        v36 = (__clobbered_r8 & 0xffffffffffffff00) | 0;
                        v37 = 0;
                    }
                    v38 = local_168 + 24;
                    v39 = sub_140d39ed0(*(uint64_u *)v38, &local_180, v36, v37, v35, v34);
                    v40 = local_178;
                    local_188 = v40;
                    v41 = local_180;
                    local_190 = v41;
                    if ((uint32_t)v39 == 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FindLeaderboard: Deferred leaderboard read failed, leaderboard name: %s", v40 != 0 ? v41 : (uint64_t)&g_141a682c0) /* likely */;
                    }
                    v42 = *(ptr_u *)v38;
                    v43 = v29;
                    local_160 = v43;
                    if (v30 >= v43) {
                        v3 = v40;
                    } else {
                        v44 = v27;
                        v45 = v43 - v30;
                        do {
                            v46 = v42->f0x940_64 + v44;
                            sub_1404f6e00(v46 + 32);
                            *(uint64_u *)(v46 + 8) = 0;
                            v47 = *(uint64_u *)v46;
                            if (v47 != 0) {
                                sub_140324820(v47) /* likely */;
                                *(uint64_u *)v46 = 0;
                            }
                            v44 = v44 + 48;
                            v45 = v45 - 1;
                        } while (v45 != 0);
                        v31 = local_170;
                        v43 = local_160;
                        v29 = local_184;
                        v3 = local_188;
                    }
                    v48 = ~v31 + v42->f0x948_32;
                    if (v48 != 0) {
                        v49 = v42->f0x940_64;
                        memmove(v49 + v27, v43 * 48 + v49, (int64_t)v48 * 48, v43) /* likely */;
                    }
                    v42->f0x948_32 = v42->f0x948_32 - 1;
                    v50 = sub_1402d7bd0(v42->f0x948_32, v42->f0x94c_32, 48);
                    if ((uint32_t)v50 != v42->f0x94c_32) {
                        v42->f0x94c_32 = v50;
                        v51 = v42->f0x940_64;
                        if (v51 != 0 || (int32_t)v50 >= 1) {
                            v42->f0x940_64 = sub_140324c10(v51, (uint32_t)(v50 * 3) << 4, 8) /* likely */;
                        }
                    }
                    v31 = v31 - 1;
                    v29 = v29 - 1;
                    v30 = v30 - 1;
                    v27 = v27 - 48;
                    v28 = local_190;
                continue_b60:
                    v52 = v31 + 1;
                    local_170 = v52;
                    v53 = v29 + 1;
                    local_184 = v53;
                    v26 = *(ptr_u *)(local_168 + 24);
                    v27 = v27 + 48;
                    v29 = v53;
                    v30 = v30 + 1;
                    v31 = v52;
                } while (v31 < (int32_t)v26->f0x948_32);
            }
            v5 = local_190;
            if ((int32_t)v26->f0x958_32 < 1) goto L_b20;
            v54 = 0;
            v55 = 0;
            v56 = 0;
            do {
                v57 = v26->f0x950_64 + v54;
                if (*(uint32_u *)(v57 + 8) == 0) {
                    v58 = (uint64_t)&g_141a682c0;
                } else {
                    v58 = *(uint64_u *)v57;
                }
                if ((uint32_t)_wcsicmp(v58, (uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */ != 0) {
                    v59 = local_198;
                } else {
                    v60 = local_168 + 24;
                    v61 = sub_140d52a40(*(uint64_u *)v60, &local_180, *(uint32_u *)(v57 + 16), v57 + 24);
                    v62 = local_178;
                    local_188 = v62;
                    v5 = local_180;
                    local_190 = v5;
                    if ((uint32_t)v61 == 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FindLeaderboard: Deferred leaderboard write failed, leaderboard name: %s", v62 != 0 ? v5 : (uint64_t)&g_141a682c0) /* likely */;
                    }
                    v63 = *(ptr_u *)v60;
                    v64 = (int32_t)local_198;
                    local_160 = v64;
                    if (v55 >= v64) {
                        v65 = v64;
                        v3 = v62;
                    } else {
                        v66 = v54;
                        v67 = v64 - v55;
                        do {
                            v68 = v66 + v63->f0x950_64;
                            *(uint64_u *)(v68 + 32) = 0;
                            v69 = (void *)(v68 + 24);
                            v70 = *(uint64_u *)v69;
                            if (v70 != 0) {
                                sub_140324820(v70) /* likely */;
                                *(uint64_u *)v69 = 0;
                            }
                            *(uint64_u *)(v68 + 8) = 0;
                            v71 = *(uint64_u *)v68;
                            if (v71 != 0) {
                                sub_140324820(v71) /* likely */;
                                *(uint64_u *)v68 = 0;
                            }
                            v66 = v66 + 40;
                            v67 = v67 - 1;
                        } while (v67 != 0);
                        v64 = local_160;
                        v65 = local_198;
                        v3 = local_188;
                        v5 = local_190;
                    }
                    v72 = ~v56 + v63->f0x958_32;
                    if (v72 != 0) {
                        v73 = v63->f0x950_64;
                        memmove(v73 + v54, v73 + v64 * 40, (int64_t)v72 * 40, v64) /* likely */;
                    }
                    v63->f0x958_32 = v63->f0x958_32 - 1;
                    v74 = sub_1402d7bd0(v63->f0x958_32, v63->f0x95c_32, 40);
                    if ((uint32_t)v74 != v63->f0x95c_32) {
                        v63->f0x95c_32 = v74;
                        v75 = v63->f0x950_64;
                        if (v75 != 0 || (int32_t)v74 >= 1) {
                            v63->f0x950_64 = sub_140324c10(v75, (uint32_t)(v74 * 5) << 3, 8) /* likely */;
                        }
                    }
                    v56 = v56 - 1;
                    v59 = v65 - 1;
                    v55 = v55 - 1;
                    v54 = v54 - 40;
                }
                v76 = v56 + 1;
                local_198 = v59 + 1;
                v26 = *(ptr_u *)(local_168 + 24);
                v54 = v54 + 40;
                v55 = v55 + 1;
                v56 = v76;
            } while (v56 < (int32_t)v26->f0x958_32);
            goto L_b20;
        continue_140d282e2:
            v77 = v9 + 1;
            v8 = v8 + 48;
            v9 = v77;
        } while (v9 < (int32_t)v7->f0x938_32);
    }
    sub_140398300(&local_160, u"%s '%s' %s (%s)", u"FindLeaderboard: Returned leaderboard name", (uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0, u"was not in 'LeaderboardList' array.", u"ignore if triggered by CreateLeaderboard") /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s", *(uint32_u *)local_158 != 0 ? local_160 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_158 = 0;
    v78 = local_160;
    if (v78 != 0) {
        sub_140324820(v78) /* likely */;
    }
L_b20:
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
