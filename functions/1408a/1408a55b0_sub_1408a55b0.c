/* sub_1408a55b0 @ 0x1408a55b0
 * 1444 bytes, 64 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a55f8 (indirect)
 *   0x1408a5622 (indirect)
 *   0x1408a5657 (indirect)
 *   0x1408a568c (indirect)
 *   0x1408a56be (indirect)
 *   0x1408a570b (indirect)
 *   0x1408a5744 (indirect)
 *   0x1408a5783 sub_140324c10
 *   0x1408a57a4 memcpy (import)
 *   0x1408a57d0 sub_140324c10
 *   0x1408a57f1 memcpy (import)
 *   0x1408a5800 sub_1403c4d50
 *   0x1408a583e sub_140324c10
 *   0x1408a585f memcpy (import)
 *   0x1408a586e sub_1403c4d50
 *   0x1408a5891 sub_1403963c0
 *   0x1408a58a4 sub_140324820
 *   0x1408a58ba sub_140324820
 *   0x1408a58c7 sub_14031b9c0
 *   0x1408a58e7 sub_1403963c0
 *   0x1408a58fa sub_140324820
 *   0x1408a593f sub_1405b0530
 *   0x1408a595b sub_1405b0530
 *   0x1408a59ac (indirect)
 *   0x1408a59ec sub_140ba54e0
 *   0x1408a59f8 sub_140ba6e70
 *   0x1408a5a47 (indirect)
 *   0x1408a5a70 sub_14094c290
 *   0x1408a5aaf (indirect)
 *   0x1408a5ace (indirect)
 *   0x1408a5b16 sub_140319400
 * structure: 38 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb1d40 u"%s PLAYSOUNDBASE with no BaseSoundObject called from %s"
 *   0x141cb1db0 u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250a6c8 g_14250a6c8 read|write 8
 * interface:
 *   signature: void sub_1408a55b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a55b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a55b0_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_1) == 48, "");

struct s_1408a55b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[148];
    uint64_t f0x130_64; /* struct s_1408a55b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_0) == 312, "");

struct s_1408a55b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_32) == 60, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a55b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_33) == 12, "");

struct s_1408a55b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_34) == 1497, "");

struct s_1405b0530_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a55b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_35) == 204, "");

struct s_1408a55b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1408a55b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_36) == 128, "");

struct s_1408a55b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1136];
    uint64_t f0x478_64; /* struct s_1408a55b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_37) == 1152, "");

struct s_1408a55b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a55b0_39 * */
    uint8_t _pad_0x58[45232];
    uint64_t f0xb108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_38) == 45328, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a55b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a55b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_39) == 136, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a55b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_40) == 1900, "");

struct s_1408a55b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a55b0_41) == 128, "");

// 0x1408a55b0 sub_1408a55b0 (1444 bytes)
// likely: that there is no result (heuristic)
void sub_1408a55b0(struct s_1408a55b0_0 *a1, struct s_1408a55b0_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v12, *v15, *v16, *v28, *v37;
    uint64_t v2, v4, v6, v8, v10, v13, v17, v22, v31, v34, v41, v43, v45, v47, v49, v50, v52, v53;
    uint32_t v11, v14, v18, v19, v20, v23, v40, v46;
    struct s_1408a55b0_35 *v21;
    int32_t v24, v30, v32, v35, v38, v42, v44, v48;
    struct s_1408a55b0_36 *v25;
    struct s_1408a55b0_37 *v26;
    struct s_1408a55b0_38 *v27;
    struct s_1408a55b0_39 *v29;
    struct s_1408a55b0_40 *v33;
    struct s_1408a55b0_41 *v36;
    struct s_1408a55b0_32 *v39;
    struct s_1408a55b0_33 *v51;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_40) /* likely */;
    local_60 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_60) /* likely */;
    local_60 = local_60 != 0;
    local_64 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_64) /* likely */;
    local_64 = local_64 != 0;
    local_68 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    local_68 = local_68 != 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_50) /* likely */;
    v11 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v11 & 2) != 0) {
        local_50 = a1->f0x90_64;
        local_48 = a1->f0x98_32;
    }
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = v11 & 0xfffffffd;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v14 = shadow_3 != 0;
    local_58 = v14;
    shadow_3 = v14;
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        local_58 = shadow_3;
    }
    v17 = local_40;
    local_88 = v17;
    if (v17 != 0) {
        v18 = local_68;
        local_5c = v18;
        v19 = local_64;
        shadow_1 = v19;
        if (local_60 == 0 || *(uint8_t *)(a1->f0x130_64 + 1496) == 0) {
            v20 = v18;
        } else {
            *(uint64_u *)local_78 = 0;
            if (sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0) == 0) {
                v20 = v18;
            } else {
                *(uint64_u *)local_78 = 0;
                v21 = (struct s_1408a55b0_35 *)sub_1405b0530(*(uint64_u *)&g_1424ffc98, 0);
                if ((int32_t)v21->f0xc8_32 >= 1) {
                    v22 = 0;
                    v23 = v19;
                    v24 = 0;
                    do {
                        v25 = *(ptr_u *)(v22 + v21->f0xc0_64);
                        if (v25 == NULL) goto continue_b48;
                        v26 = (struct s_1408a55b0_37 *)v25->f0x78_64;
                        if (v23 != 0) {
                            if (v26 == NULL) goto continue_b48;
                            if (VCALL(a1, 186)(a1) /* likely */ == (uint64_t)v26) {
                                shadow_1 = 0;
                                v23 = 0;
                                goto continue_b48;
                            }
                        }
                        if (v26 == NULL) goto continue_b48;
                        if (local_58 != 0) {
                            v27 = (struct s_1408a55b0_38 *)v26->f0x478_64;
                            if (v27 == NULL) {
                                v23 = shadow_1;
                            } else {
                                if (*(uint64_u *)&g_14250a6c8 == 0) {
                                    *(uint64_u *)&g_14250a6c8 = sub_140ba54e0(u"Engine");
                                    sub_140ba6e70();
                                }
                                v28 = *(ptr_u *)&g_14250a6c8;
                                if (v28 != NULL) {
                                    v29 = (struct s_1408a55b0_39 *)v27->f0x50_64;
                                    if (v29 == NULL) {
                                        v23 = shadow_1;
                                        goto L_b47;
                                    }
                                    while (v29 != v28) {
                                        v29 = (struct s_1408a55b0_39 *)v29->f0x80_64;
                                        if (v29 == NULL) {
                                            v23 = shadow_1;
                                            goto L_b47;
                                        }
                                    }
                                }
                                sub_140319400((void *)v27 + 0xb108, local_78, a1);
                                v30 = *(uint32_u *)local_78;
                                if (v30 == -1) {
                                    v23 = shadow_1;
                                } else {
                                    v31 = v27->f0xb108_64 + (int64_t)v30 * 24;
                                    v23 = shadow_1;
                                    if ((v31 == 0 ? 0 : v31 + 8) != 0) goto continue_b48;
                                }
                            }
                        }
                    L_b47:
                        VCALL(v26, 258)(v26, local_88, a1, &local_50, local_5c) /* likely */;
                    continue_b48:
                        v32 = v24 + 1;
                        v22 = v22 + 8;
                        v24 = v32;
                    } while (v24 < (int32_t)v21->f0xc8_32);
                    v17 = local_88;
                }
                v20 = local_5c;
            }
        }
        if ((uint32_t)sub_14094c290(*(uint64_u *)&g_1424ffc98) == 1) {
            return;
        }
        v33 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v33->f0x768_32 < 1) {
            return;
        }
        v34 = 0;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v34 + v33->f0x760_64);
            if (v36 == NULL) goto continue_b59;
            v37 = (void *)v36->f0x78_64;
            if (v37 == NULL) goto continue_b59;
            if ((uint32_t)VCALL(v37, 211)(v37) /* likely */ != 0) {
                if ((uint32_t)VCALL(v37, 258)(v37, v17, a1, &local_50, v20) /* likely */ != 0) break;
            }
            v33 = *(ptr_u *)&g_1424fb810;
        continue_b59:
            v38 = v35 + 1;
            v34 = v34 + 8;
            v35 = v38;
        } while (v35 < (int32_t)v33->f0x768_32);
    } else {
        v39 = (struct s_1408a55b0_32 *)a2->f0x18_64;
        if (v39 != NULL) {
            if (v39->f0x38_32 != -1) {
                sub_1403c4d50((void *)v39 + 72, &local_88);
                v40 = *(uint32_u *)local_80;
            } else {
                local_88 = 0;
                *(uint32_u *)local_80 = 16;
                *(uint32_u *)&local_80[4] = 16;
                v41 = sub_140324c10(0, 32, 8) /* likely */;
                local_88 = v41;
                v42 = *(uint32_u *)local_80;
                if (v42 == 0) {
                    v40 = v42;
                } else {
                    memcpy(v41, u"<uninitialized>", (int64_t)v42 << 1) /* likely */;
                    v40 = *(uint32_u *)local_80;
                }
            }
        } else {
            local_88 = 0;
            *(uint32_u *)local_80 = 5;
            *(uint32_u *)&local_80[4] = 5;
            v43 = sub_140324c10(v39, 10, 8) /* likely */;
            local_88 = v43;
            v44 = *(uint32_u *)local_80;
            if (v44 == 0) {
                v40 = v44;
            } else {
                memcpy(v43, u"None", (int64_t)v44 << 1) /* likely */;
                v40 = *(uint32_u *)local_80;
            }
        }
        v45 = v40 != 0 ? local_88 : (uint64_t)&g_141a682c0;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, local_78);
            v46 = *(uint32_u *)local_70;
        } else {
            *(uint64_u *)local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v47 = sub_140324c10(0, 32, 8) /* likely */;
            *(uint64_u *)local_78 = v47;
            v48 = *(uint32_u *)local_70;
            if (v48 == 0) {
                v46 = v48;
            } else {
                memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
                v46 = *(uint32_u *)local_70;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s PLAYSOUNDBASE with no BaseSoundObject called from %s", v46 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0, v45) /* likely */;
        *(uint64_u *)local_70 = 0;
        v49 = *(uint64_u *)local_78;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
            *(uint64_u *)local_78 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v50 = local_88;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
        }
        v51 = (struct s_1408a55b0_33 *)sub_14031b9c0(a2, &local_88);
        if (v51->f0x8_32 == 0) {
            v52 = (uint64_t)&g_141a682c0;
        } else {
            v52 = v51->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s", v52) /* likely */;
        *(uint64_u *)local_80 = 0;
        v53 = local_88;
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
        }
    }
    return;
}
