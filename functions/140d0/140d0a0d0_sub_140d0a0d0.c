/* sub_140d0a0d0 @ 0x140d0a0d0
 * 1075 bytes, 48 blocks, 270 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0a117 (indirect)
 *   0x140d0a149 (indirect)
 *   0x140d0a17f (indirect)
 *   0x140d0a1aa (indirect)
 *   0x140d0a1cb sub_140396550
 *   0x140d0a1f1 sub_140396550
 *   0x140d0a234 sub_140d22dc0
 *   0x140d0a24b sub_140d32e70
 *   0x140d0a278 sub_140d39ed0
 *   0x140d0a299 sub_1403963c0
 *   0x140d0a2b5 sub_1402ea500
 *   0x140d0a30a sub_140396550
 *   0x140d0a336 (indirect)
 *   0x140d0a344 sub_14038f5c0
 *   0x140d0a35f class_141e194c0::class_141e194c0
 *   0x140d0a396 (indirect)
 *   0x140d0a3a0 sub_14038f5c0
 *   0x140d0a3b7 class_141e194c0::class_141e194c0
 *   0x140d0a3e8 sub_140c0bf80
 *   0x140d0a407 sub_140396550
 *   0x140d0a446 sub_140324820
 *   0x140d0a464 sub_140396550
 *   0x140d0a486 sub_140467610
 *   0x140d0a495 sub_140c46840
 *   0x140d0a4c7 sub_140324820
 *   0x140d0a4ec sub_140324820
 * structure: 22 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0c880 u"Can't perform a stats read when one is in progress"
 *   0x141e0c8f0 u"ReadOnlineStats: Input StatsRead is NULL"
 *   0x141e0c950 u"ReadOnlineStats: No players specified"
 *   0x141e0c9a0 u"ReadOnlineStats: Steamworks not initialized"
 *   0x141e0ca60 u"ReadOnlineStats: Call to 'ReadLaderboardEntries has failed"
 *   0x141e0cae0 u"ReadOnlineStats: Warning! Reading game server stats on clien..."
 *   0x141e0cb60 u"Game server stats read failed; GSteamGameServerStats == NULL"
 *   0x141e0cbe0 u"Stats read failed; GSteamUserStats and GSteamGameServerStats..."
 *   0x141e0cc70 u"ReadOnlineStats failed"
 * globals:
 *   0x141e19518 g_141e19518 stored
 *   0x141e196b8 g_141e196b8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd1c g_14250dd1c read 4
 *   0x14250dd48 g_14250dd48 read 8
 *   0x14250dd68 g_14250dd68 read 8
 * interface:
 *   signature: void sub_140d0a0d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0a0d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a0d0_1) == 48, "");

struct s_140d0a0d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140d0a0d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a0d0_0) == 1792, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0a0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a0d0_32) == 140, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d0a0d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0a0d0_33) == 68, "");

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d0a0d0 sub_140d0a0d0 (1075 bytes)
// likely: that there is no result (heuristic)
void sub_140d0a0d0(struct s_140d0a0d0_0 *a1, struct s_140d0a0d0_1 *a2, void *a3)
{
    void *v1, *v3, *v7, *v9, *v10, *v21, *v22, *v45;
    uint64_t v2, v4, v5, v6, v8, v12, v14, v18, v20, v25, v28, v29, v32, v37, v38, v39, v40, v42, v43,
        v44, v46, v47;
    struct s_140d0a0d0_32 *v11;
    uint32_t v13, v16, v17;
    int32_t v15, v19, v35, v36, v41;
    struct s_140396550_0 *v23, *v26;
    int64_t v24, v27;
    struct s_140d0a0d0_33 *v30, *v31, *v33, *v34;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_2 = a3;
    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v5 = *(uint64_u *)&g_1423b0dd0;
    v6 = v5 != 0 ? v5 : (uint64_t)&local_68;
    shadow_1 = 0;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (a1->f0x6f8_64 == 0) {
        v11 = (struct s_140d0a0d0_32 *)shadow_1;
        if (v11 != NULL) {
            v12 = v6 + 8;
            if (*(uint32_u *)v12 != 0) {
                if (*(uint32_u *)&g_14250dd18 != 0 || *(uint32_u *)&g_14250dd1c != 0) {
                    a1->f0x6f8_64 = (uint64_t)v11;
                    sub_140d22dc0((void *)v11 + 144, 0);
                    sub_140d32e70(a1, &local_58, *(uint32_u *)(a1->f0x6f8_64 + 112));
                    v13 = *(uint32_u *)local_50;
                    if ((v13 == 0 ? 0 : v13 - 1) == 0) {
                        v14 = sub_1402ea500((void *)a1 + 2432, a1->f0x6f8_64 + 112);
                        v15 = *(uint32_u *)v12;
                        if (v15 < 1) {
                            v16 = v15;
                            v17 = 0;
                        } else {
                            v18 = 0;
                            v19 = 0;
                            v17 = 0;
                            do {
                                v20 = *(uint64_u *)(v18 + *(uint64_u *)v6);
                                if ((uint32_t)v14 == 0) {
                                    v21 = *(ptr_u *)&g_14250dd48;
                                    if (v21 == NULL) {
                                        v22 = *(ptr_u *)&g_14250dd68;
                                        if (v22 != NULL) goto L_b27;
                                        v23 = *(ptr_u *)&g_1422b1420;
                                        v24 = 849;
                                        v25 = (uint64_t)u"Stats read failed; GSteamUserStats and GSteamGameServerStats are NULL";
                                        sub_140396550(v23, v24, v25) /* likely */;
                                        goto continue_b33;
                                    }
                                } else {
                                    v22 = *(ptr_u *)&g_14250dd68;
                                    if (v22 != NULL) goto L_b27;
                                    v26 = *(ptr_u *)&g_1422b1420;
                                    if (*(uint64_u *)&g_14250dd48 == 0) {
                                        v27 = 849;
                                        v28 = (uint64_t)u"Game server stats read failed; GSteamGameServerStats == NULL";
                                        sub_140396550(v26, v27, v28) /* likely */;
                                        goto continue_b33;
                                    }
                                    sub_140396550(v26, 849, u"ReadOnlineStats: Warning! Reading game server stats on client") /* likely */;
                                    v21 = *(ptr_u *)&g_14250dd48;
                                }
                                v29 = VCALL(v21, 16)(v21, v20) /* likely */;
                                v30 = (struct s_140d0a0d0_33 *)sub_14038f5c0(72) /* likely */;
                                shadow_3 = (uint64_t)v30;
                                if (v30 == NULL) {
                                    v31 = NULL;
                                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v31);
                                    v17 = 1;
                                    goto continue_b33;
                                }
                                class_141e194c0__ctor((struct class_141e194c0 *)v30, a1);
                                v30->f0x28_64 = v29;
                                v30->f0x30_32 = 0;
                                v30->f0x38_64 = 0;
                                v30->f0x40_32 = 1;
                                v30->f0x0_64 = (uint64_t)&g_141e19518;
                                sub_140c0bf80(*(uint64_u *)&g_14250dd08, v30);
                                v17 = 1;
                                goto continue_b33;
                            L_b27:
                                v32 = VCALL(v22, 0)(v22, v20) /* likely */;
                                v33 = (struct s_140d0a0d0_33 *)sub_14038f5c0(72) /* likely */;
                                shadow_3 = (uint64_t)v33;
                                if (v33 == NULL) {
                                    v34 = NULL;
                                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v34);
                                    v17 = 1;
                                } else {
                                    class_141e194c0__ctor((struct class_141e194c0 *)v33, a1);
                                    v33->f0x28_64 = v32;
                                    v33->f0x30_32 = 0;
                                    v33->f0x38_64 = 0;
                                    v33->f0x40_32 = 1;
                                    v33->f0x0_64 = (uint64_t)&g_141e196b8;
                                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v33);
                                    v17 = 1;
                                }
                            continue_b33:
                                v35 = v19 + 1;
                                v36 = *(uint32_u *)v12;
                                v18 = v18 + 72;
                                v19 = v35;
                            } while (v19 < v36);
                            v16 = v36;
                            a3 = *(ptr_u *)shadow_2;
                        }
                        *(uint32_u *)(a1->f0x6f8_64 + 136) = v16;
                    } else if ((uint32_t)sub_140d39ed0(a1, &local_58, 0, 0, 0, v6) == 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ReadOnlineStats: Call to 'ReadLaderboardEntries has failed") /* likely */;
                        v17 = 0;
                    } else {
                        v17 = 1;
                    }
                    *(uint64_u *)local_50 = 0;
                    v37 = local_58;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                    }
                    if (v17 == 1) goto L_b40;
                } else {
                    v38 = (uint64_t)u"ReadOnlineStats: Steamworks not initialized";
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v38) /* likely */;
                    v17 = 0;
                }
            } else {
                v39 = (uint64_t)u"ReadOnlineStats: No players specified";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v39) /* likely */;
                v17 = 0;
            }
        } else {
            v40 = (uint64_t)u"ReadOnlineStats: Input StatsRead is NULL";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v40) /* likely */;
            v17 = 0;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ReadOnlineStats failed") /* likely */;
        a1->f0x6f8_64 = 0;
        *(uint32_u *)shadow_2 = v17 != 0;
        sub_140c46840(a1, sub_140467610(&local_58, (void *)a1 + 1392), shadow_2) /* likely */;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't perform a stats read when one is in progress") /* likely */;
        v17 = 0;
    }
L_b40:
    *(uint32_u *)a3 = v17;
    v41 = *(uint32_u *)local_60;
    if (v41 >= 1) {
        v42 = 0;
        v43 = v41;
        do {
            v44 = local_68 + v42;
            *(uint64_u *)(v44 + 56) = 0;
            v45 = (void *)(v44 + 48);
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                *(uint64_u *)v45 = 0;
            }
            v42 = v42 + 72;
            v43 = v43 - 1;
        } while (v43 != 0);
    }
    *(uint64_u *)local_60 = 0;
    v47 = local_68;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
    }
    return;
}
