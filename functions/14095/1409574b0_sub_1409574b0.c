/* sub_1409574b0 @ 0x1409574b0
 * 2896 bytes, 155 blocks, 725 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140957568 memset (import)
 *   0x1409575b6 sub_1402d7bd0
 *   0x1409575d5 sub_140324c10
 *   0x140957622 sub_1402d7bd0
 *   0x140957641 sub_140324c10
 *   0x140957667 memcpy (import)
 *   0x1409576a6 sub_140397290
 *   0x1409576e2 sub_1406b8c00
 *   0x1409576ee sub_1406bc870
 *   0x140957732 wcslen (import)
 *   0x140957757 sub_140324c10
 *   0x140957776 memcpy (import)
 *   0x140957785 sub_140896740
 *   0x14095779a sub_140324820
 *   0x1409577c5 wcslen (import)
 *   0x1409577f2 sub_140324c10
 *   0x14095780f memcpy (import)
 *   0x140957822 sub_1406ec9d0
 *   0x140957836 sub_140324820
 *   0x140957862 sub_1405b6be0
 *   0x14095786e sub_1405bad30
 *   0x14095788b sub_1403c3700
 *   0x1409578a4 sub_140324820
 *   0x140957904 _wcsnicmp (import)
 *   0x140957965 sub_1405b6be0
 *   0x140957971 sub_1405bad30
 *   0x140957996 sub_1403c3700
 *   0x1409579b6 sub_1405b6be0
 *   0x1409579c2 sub_1405bad30
 *   0x1409579e2 sub_140889750
 *   0x140957a24 sub_140324c10
 *   0x140957a42 memcpy (import)
 *   0x140957a4d sub_1403378d0
 *   0x140957a6d sub_1405b6be0
 *   0x140957a79 sub_1405bad30
 *   0x140957ac7 wcslen (import)
 *   0x140957af6 sub_140324c10
 *   0x140957b13 memcpy (import)
 *   0x140957b28 sub_140393430
 *   0x140957b3d sub_140960190
 *   0x140957b55 sub_140324820
 *   0x140957b66 sub_140324820
 *   0x140957b7a sub_140324820
 *   0x140957bb4 sub_140324c10
 *   0x140957bd7 memcpy (import)
 *   0x140957be9 sub_1403ad960
 *   0x140957bfc sub_1406ec9d0
 *   0x140957c15 sub_140324820
 *   0x140957c3d sub_140324c10
 *   0x140957c60 memcpy (import)
 *   0x140957c73 sub_1406ec9d0
 *   0x140957c8c sub_140324820
 *   0x140957cc8 sub_140324c10
 *   0x140957ceb memcpy (import)
 *   0x140957d1a sub_140324c10
 *   0x140957d3d memcpy (import)
 *   0x140957d4d sub_1403c4d50
 *   0x140957d86 sub_1402ef3f0
 *   0x140957d9f sub_140324820
 *   0x140957dc6 sub_1406ec9d0
 *   0x140957deb sub_1405b6be0
 *   0x140957df7 sub_1405bad30
 *   0x140957e1d sub_1403c39d0
 *   0x140957e39 sub_1406e91d0
 *   0x140957e44 sub_1406ec6d0
 *   0x140957e70 sub_140324c10
 *   0x140957e93 memcpy (import)
 *   0x140957ec2 sub_140324c10
 *   0x140957ee5 memcpy (import)
 *   0x140957ef5 sub_1403c4d50
 *   0x140957f1c sub_140396550
 *   0x140957f35 sub_140324820
 *   0x140957f9e sub_14073dc20
 *   0x140957fbf sub_140324820
 *   0x140957fd0 sub_140324820
 *   0x140957fe0 __security_check_cookie
 * structure: 84 ifs, 0 switches, 4 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ce9e80 u"GAME="
 *   0x141ce9e90 u"Listen"
 *   0x141ce9ea0 u"game-ini:Engine.GameInfo.DefaultGame"
 *   0x141ce9ef0 u"game-ini:Engine.GameInfo.DefaultServerGame"
 *   0x141ce9f48 u"LoadForAllGameTypes"
 *   0x141ce9f70 u"GameArchetypes"
 *   0x141ce9f90 u"Game class is '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 *   0x1424f7d78 g_1424f7d78 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 * interface:
 *   signature: void sub_1409574b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409574b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_1) == 68, "");

struct s_1409574b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1409574b0_32 * */
    uint8_t _pad_0x90[152];
    uint64_t f0x128_64; /* struct s_1409574b0_34 * */
    uint8_t _pad_0x130[96];
    uint64_t f0x190_64; /* struct s_1409574b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_0) == 408, "");

struct s_1409574b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_32) == 104, "");

struct s_1409574b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
    uint8_t _pad_0x618[136];
    uint64_t f0x6a0_64; /* struct s_1403378d0_0 * */
    uint8_t _pad_0x6a8[16];
    uint64_t f0x6b8_64; /* struct s_1409574b0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_33) == 1728, "");

struct s_1409574b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_34) == 216, "");

struct s_1409574b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_35) == 216, "");

struct s_1409574b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_36) == 64, "");

struct s_1409574b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409574b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_37) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409574b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409574b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_38) == 136, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409574b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_39) == 1888, "");

struct s_1409574b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_40) == 14, "");

struct s_1409574b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_41) == 60, "");

struct s_1409574b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_42) == 84, "");

struct s_1409574b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409574b0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_43) == 88, "");

struct s_1409574b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409574b0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_44) == 136, "");

struct s_140393430_1; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1409574b0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409574b0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_45) == 88, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1409574b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1552];
    uint64_t f0x610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409574b0_46) == 1560, "");

// 0x1409574b0 sub_1409574b0 (2896 bytes)
// likely: that there is no result (heuristic)
void sub_1409574b0(struct s_1409574b0_0 *a1, struct s_1409574b0_1 *a2)
{
    struct s_1409574b0_33 *v1;
    struct s_1409574b0_34 *v2;
    struct s_1409574b0_35 *v3;
    void *v4, *v14, *v20, *v23, *v30, *v34, *v37, *v50, *v52, *v73;
    int64_t v5;
    uint32_t v6, v9, v15, v64, v70, v72, v75;
    uint64_t v7, v12, v13, v18, v19, v28, v29, v31, v32, v33, v36, v39, v48, v53, v54, v55, v56, v58,
        v60, v61, v63, v65, v67, v69, v74, v76, v78, v80, v81, v82;
    int32_t v8, v10, v11, v17, v21, v26, v27, v38, v42, v46, v47, v59, v62, v66, v68, v77, v79;
    bool v16, v57;
    struct s_1409574b0_37 *v22;
    struct s_1409574b0_38 *v24;
    struct s_1403378d0_0 *v25;
    struct s_1403ab3f0_0 *v35;
    struct s_1409574b0_40 *v40;
    uint16_t v41;
    struct s_1403ab3f0_0 *v43;
    struct s_1409574b0_41 *v44;
    struct s_1409574b0_42 *v45;
    struct s_1409574b0_43 *v49;
    struct s_1409574b0_44 *v51;
    struct s_1409574b0_45 *v71;
    uint64_t local_2d8;
    uint8_t local_2d0[8];
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint8_t local_2b8[8];
    uint64_t local_2b0;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint16_t local_248;
    uint8_t local_246[510];

    local_2c8 = (uint64_t)a2;
    local_268 = (uint64_t)a1;
    v1 = *(ptr_u *)*(uint64_u *)(a1->f0x88_64 + 96);
    local_290 = (uint64_t)v1;
    v2 = (struct s_1409574b0_34 *)a1->f0x128_64;
    if (v2 != NULL && v2->f0xd0_64 != 0) {
        return;
    }
    v3 = (struct s_1409574b0_35 *)a1->f0x190_64;
    if (v3 != NULL && v3->f0xd0_64 != 0) {
        return;
    }
    if (v1->f0x610_64 != 0) {
        return;
    }
    local_288 = 0;
    local_280 = 0;
    local_27c = 0;
    local_248 = 0;
    memset(local_246, 0, 510) /* likely */;
    local_260 = 0;
    local_258 = 0;
    if ((int32_t)a2->f0x40_32 < 1) {
        v4 = NULL;
    } else {
        v5 = 0;
        v6 = 0;
        v4 = NULL;
        v7 = 0;
        v8 = 0;
        do {
            if ((uint32_t)v5 == 0) {
                v9 = 2;
                v10 = v5;
            } else {
                v9 = 1;
                v10 = v5 - 1;
            }
            v11 = (uint32_t)v5 + v9;
            local_280 = v11;
            if (v11 > (int32_t)v6) {
                v12 = sub_1402d7bd0((uint32_t)v11, v6, 2);
                v6 = v12;
                local_27c = v12;
                if (v4 != NULL || (int32_t)v12 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v12 << 1), 8) /* likely */;
                    local_288 = (uint64_t)v4;
                }
            }
            *(uint32_u *)(v4 + ((int64_t)v10 << 1)) = 63;
            v13 = *(uint64_u *)(local_2c8 + 56) + v7;
            v14 = (void *)(v13 + 8);
            v15 = *(uint32_u *)v14;
            if (v15 == 0) {
                v5 = (uint32_t)v11;
            } else {
                v16 = v11 == 0;
                v17 = v11 + (v16 ? v15 : v15 - 1);
                local_280 = v17;
                if (v17 > (int32_t)v6) {
                    v18 = sub_1402d7bd0((uint32_t)v17, v6, 2);
                    v6 = v18;
                    local_27c = v18;
                    if (v4 != NULL || (int32_t)v18 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v18 << 1), 8) /* likely */;
                        local_288 = (uint64_t)v4;
                    }
                }
                memcpy(v4 + ((int64_t)(v16 ? v11 : v11 - 1) << 1), *(uint64_u *)v13, (int64_t)*(int32_u *)v14 << 1) /* likely */;
                v5 = (uint32_t)v17;
            }
            a2 = (struct s_1409574b0_1 *)local_2c8;
            v19 = a2->f0x38_64 + v7;
            if (*(uint32_u *)(v19 + 8) == 0) {
                v20 = (void *)&g_141a682c0;
            } else {
                v20 = *(ptr_u *)v19;
            }
            sub_140397290(v20, u"GAME=", &local_248, 256, 1);
            v21 = v8 + 1;
            v7 = v7 + 16;
            v8 = v21;
        } while (v8 < (int32_t)a2->f0x40_32);
        v1 = (struct s_1409574b0_33 *)local_290;
    }
    v22 = *(ptr_u *)&g_1424fb810;
    if (v22 != NULL) {
        v23 = *(ptr_u *)&g_1424fb838;
        if (v23 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v23 = *(ptr_u *)&g_1424fb838;
            if (v23 == NULL) goto L_b31;
        }
        v24 = (struct s_1409574b0_38 *)v22->f0x50_64;
        if (v24 == NULL) {
            v22 = NULL;
        } else {
            while (v24 != v23) {
                v24 = (struct s_1409574b0_38 *)v24->f0x80_64;
                if (v24 == NULL) {
                    v22 = NULL;
                    break;
                }
            }
        }
    }
L_b31:
    v25 = (struct s_1403378d0_0 *)v1->f0x6a0_64;
    if (local_248 != 0) {
        v26 = (uint32_t)wcslen(&local_248) /* likely */ + 1;
        local_2d8 = 0;
        *(uint32_u *)local_2d0 = v26;
        *(uint32_u *)&local_2d0[4] = v26;
        if (v26 < 1) {
            v27 = v26;
            v28 = 0;
        } else {
            v28 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
            local_2d8 = v28;
            v27 = *(uint32_u *)local_2d0;
        }
        if (v27 != 0) {
            memcpy(v28, &local_248, (int64_t)v27 << 1) /* likely */;
        }
        sub_140896740(&local_2b0, &local_2d8);
        *(uint64_u *)local_2d0 = 0;
        v29 = local_2d8;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_2d8 = 0;
        }
        if (v22 != NULL) {
            if (*(uint32_u *)local_2a8 == 0) {
                v30 = (void *)&g_141a682c0;
                v31 = 0;
            } else {
                v30 = (void *)local_2b0;
                if (v30 == NULL) {
                    v31 = 0;
                } else if (*(uint16_u *)v30 == 0) {
                    v31 = 0;
                } else {
                    v31 = (uint32_t)wcslen(v30) /* likely */ + 1;
                }
            }
            local_2c0 = 0;
            *(uint32_u *)local_2b8 = v31;
            *(uint32_u *)&local_2b8[4] = v31;
            if ((int32_t)v31 < 1) {
                v32 = 0;
            } else {
                v32 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                local_2c0 = v32;
                v31 = *(uint32_u *)local_2b8;
            }
            if ((uint32_t)v31 != 0) {
                memcpy(v32, v30, (int64_t)(int32_t)v31 << 1) /* likely */;
            }
            sub_1406ec9d0(v22, 1, &local_2c0);
            *(uint64_u *)local_2b8 = 0;
            v33 = local_2c0;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
            }
        }
        v34 = (void *)(*(uint32_u *)local_2a8 != 0 ? local_2b0 : (uint64_t)&g_141a682c0);
        v35 = *(ptr_u *)&g_1424f7d78;
        if (v35 == NULL) {
            *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
            sub_1405bad30();
            v35 = *(ptr_u *)&g_1424f7d78;
        }
        v25 = (struct s_1403378d0_0 *)sub_1403c3700(v35, 0, v34, 0, 0, 0);
        *(uint64_u *)local_2a8 = 0;
        v36 = local_2b0;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            local_2b0 = 0;
        }
    }
    if (v25 == NULL) {
        if (*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1880) == (uint64_t)v25) {
            v37 = (void *)u"game-ini:Engine.GameInfo.DefaultServerGame";
        } else if ((int32_t)a2->f0x40_32 < 1) {
            v37 = (void *)u"game-ini:Engine.GameInfo.DefaultGame";
        } else {
            v38 = 0;
            do {
                v39 = a2->f0x38_64 + (uint64_t)v25;
                if (*(uint32_u *)(v39 + 8) == 0) {
                    v40 = (struct s_1409574b0_40 *)&g_141a682c0;
                } else {
                    v40 = *(ptr_u *)v39;
                }
                if ((uint32_t)_wcsnicmp(v40, u"Listen", 6) /* likely */ != 0) goto continue_140957924;
                if (v40->f0xa_16 != 61) {
                    v41 = v40->f0xc_16;
                    if (v41 != 61 && v41 != 0) goto continue_140957924;
                }
                if ((uint64_t)v40 != 0xfffffffffffffff4) {
                    v37 = (void *)u"game-ini:Engine.GameInfo.DefaultServerGame";
                    goto L_b73;
                }
                v37 = (void *)u"game-ini:Engine.GameInfo.DefaultGame";
                goto L_b73;
            continue_140957924:
                v42 = v38 + 1;
                v25 = (void *)v25 + 16;
                v38 = v42;
            } while (v38 < (int32_t)a2->f0x40_32);
            v37 = (void *)u"game-ini:Engine.GameInfo.DefaultGame";
        }
    L_b73:
        v43 = *(ptr_u *)&g_1424f7d78;
        if (v43 == NULL) {
            *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
            sub_1405bad30();
            v43 = *(ptr_u *)&g_1424f7d78;
        }
        v25 = (struct s_1403378d0_0 *)sub_1403c3700(v43, 0, v37, 0, 0, 0);
        if (v25 == NULL) {
            v44 = *(ptr_u *)&g_1424f7d78;
            if (v44 == NULL) {
                *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
                sub_1405bad30();
                v44 = *(ptr_u *)&g_1424f7d78;
            }
            v45 = (struct s_1409574b0_42 *)local_2c8;
            goto L_b110;
        }
        v1 = (struct s_1409574b0_33 *)local_290;
    }
    if ((uint32_t)sub_140889750() != 0) {
        v44 = (struct s_1409574b0_41 *)v1->f0x6b8_64;
        if (v44 != NULL) {
            v45 = (struct s_1409574b0_42 *)local_2c8;
            goto L_b110;
        }
    }
    v46 = a2->f0x30_32;
    local_2c0 = 0;
    *(uint32_u *)local_2b8 = v46;
    *(uint32_u *)&local_2b8[4] = v46;
    if (v46 < 1) {
        v47 = v46;
        v48 = 0;
    } else {
        v48 = sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
        local_2c0 = v48;
        v47 = *(uint32_u *)local_2b8;
    }
    if (v47 != 0) {
        memcpy(v48, a2->f0x28_64, (int64_t)v47 << 1) /* likely */;
    }
    v49 = (struct s_1409574b0_43 *)sub_1403378d0(v25, 0);
    if (v49 != NULL) {
        v50 = *(ptr_u *)&g_1424f7d78;
        if (v50 == NULL) {
            *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
            sub_1405bad30();
            v50 = *(ptr_u *)&g_1424f7d78;
            if (v50 == NULL) goto L_b94;
        }
        v51 = (struct s_1409574b0_44 *)v49->f0x50_64;
        if (v51 == NULL) {
            v49 = NULL;
        } else {
            while (v51 != v50) {
                v51 = (struct s_1409574b0_44 *)v51->f0x80_64;
                if (v51 == NULL) {
                    v49 = NULL;
                    break;
                }
            }
        }
    }
L_b94:
    v45 = (struct s_1409574b0_42 *)local_2c8;
    if (v45->f0x50_32 == 0) {
        v52 = (void *)&g_141a682c0;
        v53 = 0;
    } else {
        v52 = (void *)v45->f0x48_64;
        if (v52 == NULL) {
            v53 = 0;
        } else if (*(uint16_u *)v52 == 0) {
            v53 = 0;
        } else {
            v53 = (uint32_t)(wcslen(v52) /* likely */ + 1);
        }
    }
    local_2d8 = 0;
    *(uint32_u *)local_2d0 = v53;
    *(uint32_u *)&local_2d0[4] = v53;
    if ((int32_t)v53 < 1) {
        v54 = 0;
    } else {
        v54 = sub_140324c10(0, (uint32_t)(v53 << 1), 8) /* likely */;
        local_2d8 = v54;
    }
    if ((uint32_t)v53 != 0) {
        memcpy(v54, v52, (int64_t)(int32_t)v53 << 1) /* likely */;
    }
    v44 = (struct s_1409574b0_41 *)sub_140960190(v49, sub_140393430(&local_2c0, &local_278, 1), &local_288, &local_2d8);
    local_270 = 0;
    v55 = local_278;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
        local_278 = 0;
    }
    if (v54 != 0) {
        sub_140324820(v54) /* likely */;
    }
    *(uint64_u *)local_2b8 = 0;
    v56 = local_2c0;
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
        local_2c0 = 0;
    }
L_b110:
    v57 = v22 == NULL;
    if (!v57) {
        if (v44 != NULL) {
            sub_1403ad960(v44, &local_2d8, 0);
        } else {
            local_2d8 = 0;
            *(uint32_u *)local_2d0 = 5;
            *(uint32_u *)&local_2d0[4] = 5;
            v58 = sub_140324c10(0, 10, 8) /* likely */;
            local_2d8 = v58;
            v59 = *(uint32_u *)local_2d0;
            if (v59 != 0) {
                memcpy(v58, u"None", (int64_t)v59 << 1) /* likely */;
            }
        }
        sub_1406ec9d0(v22, 2, &local_2d8);
        *(uint64_u *)local_2d0 = 0;
        v60 = local_2d8;
        if (v60 != 0) {
            sub_140324820(v60) /* likely */;
        }
        local_2d8 = 0;
        *(uint32_u *)local_2d0 = 20;
        *(uint32_u *)&local_2d0[4] = 20;
        v61 = sub_140324c10(0, 40, 8) /* likely */;
        local_2d8 = v61;
        v62 = *(uint32_u *)local_2d0;
        if (v62 != 0) {
            memcpy(v61, u"LoadForAllGameTypes", (int64_t)v62 << 1) /* likely */;
        }
        sub_1406ec9d0(v22, 2, &local_2d8);
        *(uint64_u *)local_2d0 = 0;
        v63 = local_2d8;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
        }
    }
    local_2a0 = 0;
    *(uint64_u *)local_298 = 0;
    if (v44 != NULL) {
        if (v44->f0x38_32 != -1) {
            sub_1403c4d50((void *)v44 + 72, &local_2d8);
            v64 = *(uint32_u *)local_2d0;
        } else {
            local_2d8 = 0;
            *(uint32_u *)local_2d0 = 16;
            *(uint32_u *)&local_2d0[4] = 16;
            v65 = sub_140324c10(0, 32, 8) /* likely */;
            local_2d8 = v65;
            v66 = *(uint32_u *)local_2d0;
            if (v66 == 0) {
                v64 = v66;
            } else {
                memcpy(v65, u"<uninitialized>", (int64_t)v66 << 1) /* likely */;
                v64 = *(uint32_u *)local_2d0;
            }
        }
    } else {
        local_2d8 = 0;
        *(uint32_u *)local_2d0 = 5;
        *(uint32_u *)&local_2d0[4] = 5;
        v67 = sub_140324c10(0, 10, 8) /* likely */;
        local_2d8 = v67;
        v68 = *(uint32_u *)local_2d0;
        if (v68 == 0) {
            v64 = v68;
        } else {
            memcpy(v67, u"None", (int64_t)v68 << 1) /* likely */;
            v64 = *(uint32_u *)local_2d0;
        }
    }
    sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, u"GameArchetypes", v64 != 0 ? local_2d8 : (uint64_t)&g_141a682c0, &local_2a0, &g_1423b9700);
    *(uint64_u *)local_2d0 = 0;
    v69 = local_2d8;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
    }
    v70 = *(uint32_u *)local_298;
    if ((v70 == 0 ? 0 : v70 - 1) == 0) {
        v71 = NULL;
    } else {
        if (v57) {
            v72 = v70;
        } else {
            sub_1406ec9d0(v22, 2, &local_2a0);
            v72 = *(uint32_u *)local_298;
        }
        v73 = (void *)(v72 != 0 ? local_2a0 : (uint64_t)&g_141a682c0);
        v74 = *(uint64_u *)&g_1424f7d78;
        if (v74 == 0) {
            *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
            sub_1405bad30();
            v74 = *(uint64_u *)&g_1424f7d78;
        }
        v71 = (struct s_1409574b0_45 *)sub_1403c39d0(v74, 0, v73, 0, 0, 0, 1) /* likely */;
        if (v71 != NULL) {
            v44 = (struct s_1409574b0_41 *)v71->f0x50_64;
        }
    }
    if (!v57) {
        sub_1406e91d0(v22, v44);
        sub_1406ec6d0(v22, v45);
    }
    if (v44 != NULL) {
        if (v44->f0x38_32 != -1) {
            sub_1403c4d50((void *)v44 + 72, &local_2d8);
            v75 = *(uint32_u *)local_2d0;
        } else {
            local_2d8 = 0;
            *(uint32_u *)local_2d0 = 16;
            *(uint32_u *)&local_2d0[4] = 16;
            v76 = sub_140324c10(0, 32, 8) /* likely */;
            local_2d8 = v76;
            v77 = *(uint32_u *)local_2d0;
            if (v77 == 0) {
                v75 = v77;
            } else {
                memcpy(v76, u"<uninitialized>", (int64_t)v77 << 1) /* likely */;
                v75 = *(uint32_u *)local_2d0;
            }
        }
    } else {
        local_2d8 = 0;
        *(uint32_u *)local_2d0 = 5;
        *(uint32_u *)&local_2d0[4] = 5;
        v78 = sub_140324c10(0, 10, 8) /* likely */;
        local_2d8 = v78;
        v79 = *(uint32_u *)local_2d0;
        if (v79 == 0) {
            v75 = v79;
        } else {
            memcpy(v78, u"None", (int64_t)v79 << 1) /* likely */;
            v75 = *(uint32_u *)local_2d0;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"Game class is '%s'", v75 != 0 ? local_2d8 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_2d0 = 0;
    v80 = local_2d8;
    if (v80 != 0) {
        sub_140324820(v80) /* likely */;
    }
    local_2b0 = 0;
    *(uint32_u *)local_2a8 = 0;
    local_2d8 = 0;
    *(uint32_u *)local_2d0 = 0;
    local_2c8 = 0;
    v81 = sub_14073dc20(local_268, v44, local_2c8, &local_2d8, &local_2b0, v71, 0, 0, 0, 0, 0, 0);
    *(uint64_u *)(local_290 + 1552) = v81;
    *(uint64_u *)local_298 = 0;
    v82 = local_2a0;
    if (v82 != 0) {
        sub_140324820(v82) /* likely */;
        local_2a0 = 0;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
