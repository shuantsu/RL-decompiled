/* sub_140d3b200 @ 0x140d3b200
 * 801 bytes, 38 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3b242 sub_140396550
 *   0x140d3b264 sub_140396550
 *   0x140d3b2a6 sub_140d22dc0
 *   0x140d3b2be sub_140d32e70
 *   0x140d3b2eb sub_140d39ed0
 *   0x140d3b30c sub_1403963c0
 *   0x140d3b328 sub_1402ea500
 *   0x140d3b37b sub_140396550
 *   0x140d3b3a7 (indirect)
 *   0x140d3b3b5 sub_14038f5c0
 *   0x140d3b3d1 class_141e194c0::class_141e194c0
 *   0x140d3b406 (indirect)
 *   0x140d3b410 sub_14038f5c0
 *   0x140d3b428 class_141e194c0::class_141e194c0
 *   0x140d3b458 sub_140c0bf80
 *   0x140d3b477 sub_140396550
 *   0x140d3b4ac sub_140324820
 *   0x140d3b4ca sub_140396550
 *   0x140d3b4ec sub_140467610
 *   0x140d3b4fc sub_140c46840
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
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
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd1c g_14250dd1c read 4
 *   0x14250dd48 g_14250dd48 read 8
 *   0x14250dd68 g_14250dd68 read 8
 * interface:
 *   signature: i32@rax sub_140d3b200(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d3b200_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d3b200_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b200_2) == 12, "");

struct s_140d3b200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140d3b200_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b200_0) == 1792, "");

struct s_140d3b200_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b200_3) == 140, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d3b200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b200_32) == 68, "");

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3b200 sub_140d3b200 (801 bytes)
// likely: the result (heuristic)
int32_t sub_140d3b200(struct s_140d3b200_0 *a1, uint64_t a2, struct s_140d3b200_2 *a3, struct s_140d3b200_3 *a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v8, v13, v16, v17, v20, v25, v26, v27, v28;
    int32_t v3, v7, v23, v24;
    void *v9, *v10;
    struct s_140396550_0 *v11, *v14;
    int64_t v12, v15;
    struct s_140d3b200_32 *v18, *v19, *v21, *v22;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x6f8_64 == 0) {
        if (a4 != NULL) {
            if (a3->f0x8_32 != 0) {
                if (*(uint32_u *)&g_14250dd18 != 0 || *(uint32_u *)&g_14250dd1c != 0) {
                    a1->f0x6f8_64 = (uint64_t)a4;
                    sub_140d22dc0((void *)a4 + 144, 0);
                    sub_140d32e70(a1, &local_38, *(uint32_u *)(a1->f0x6f8_64 + 112));
                    v1 = *(uint32_u *)local_30;
                    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
                        v2 = sub_1402ea500((void *)a1 + 2432, a1->f0x6f8_64 + 112);
                        v3 = a3->f0x8_32;
                        if (v3 < 1) {
                            v4 = v3;
                            v5 = 0;
                        } else {
                            v6 = 0;
                            v7 = 0;
                            v5 = 0;
                            do {
                                v8 = *(uint64_u *)(v6 + a3->f0x0_64);
                                if ((uint32_t)v2 == 0) {
                                    v9 = *(ptr_u *)&g_14250dd48;
                                    if (v9 == NULL) {
                                        v10 = *(ptr_u *)&g_14250dd68;
                                        if (v10 != NULL) goto L_b25;
                                        v11 = *(ptr_u *)&g_1422b1420;
                                        v12 = 849;
                                        v13 = (uint64_t)u"Stats read failed; GSteamUserStats and GSteamGameServerStats are NULL";
                                        sub_140396550(v11, v12, v13) /* likely */;
                                        goto continue_b31;
                                    }
                                } else {
                                    v10 = *(ptr_u *)&g_14250dd68;
                                    if (v10 != NULL) goto L_b25;
                                    v14 = *(ptr_u *)&g_1422b1420;
                                    if (*(uint64_u *)&g_14250dd48 == 0) {
                                        v15 = 849;
                                        v16 = (uint64_t)u"Game server stats read failed; GSteamGameServerStats == NULL";
                                        sub_140396550(v14, v15, v16) /* likely */;
                                        goto continue_b31;
                                    }
                                    sub_140396550(v14, 849, u"ReadOnlineStats: Warning! Reading game server stats on client") /* likely */;
                                    v9 = *(ptr_u *)&g_14250dd48;
                                }
                                v17 = VCALL(v9, 16)(v9, v8) /* likely */;
                                v18 = (struct s_140d3b200_32 *)sub_14038f5c0(72) /* likely */;
                                *(ptr_u *)shadow_0 = v18;
                                if (v18 == NULL) {
                                    v19 = NULL;
                                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v19);
                                    v5 = 1;
                                    goto continue_b31;
                                }
                                class_141e194c0__ctor((struct class_141e194c0 *)v18, a1);
                                v18->f0x28_64 = v17;
                                v18->f0x30_32 = 0;
                                v18->f0x38_64 = 0;
                                v18->f0x40_32 = 1;
                                v18->f0x0_64 = (uint64_t)&g_141e19518;
                                sub_140c0bf80(*(uint64_u *)&g_14250dd08, v18);
                                v5 = 1;
                                goto continue_b31;
                            L_b25:
                                v20 = VCALL(v10, 0)(v10, v8) /* likely */;
                                v21 = (struct s_140d3b200_32 *)sub_14038f5c0(72) /* likely */;
                                *(ptr_u *)shadow_0 = v21;
                                if (v21 == NULL) {
                                    v22 = NULL;
                                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v22);
                                    v5 = 1;
                                } else {
                                    class_141e194c0__ctor((struct class_141e194c0 *)v21, a1);
                                    v21->f0x28_64 = v20;
                                    v21->f0x30_32 = 0;
                                    v21->f0x38_64 = 0;
                                    v21->f0x40_32 = 1;
                                    v21->f0x0_64 = (uint64_t)&g_141e196b8;
                                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, v21);
                                    v5 = 1;
                                }
                            continue_b31:
                                v23 = v7 + 1;
                                v24 = a3->f0x8_32;
                                v6 = v6 + 72;
                                v7 = v23;
                            } while (v7 < v24);
                            v4 = v24;
                        }
                        *(uint32_u *)(a1->f0x6f8_64 + 136) = v4;
                    } else if ((uint32_t)sub_140d39ed0(a1, &local_38, 0, 0, 0, a3) == 0) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ReadOnlineStats: Call to 'ReadLaderboardEntries has failed") /* likely */;
                        v5 = 0;
                    } else {
                        v5 = 1;
                    }
                    *(uint64_u *)local_30 = 0;
                    v25 = local_38;
                    if (v25 != 0) {
                        sub_140324820(v25) /* likely */;
                    }
                    if (v5 == 1) {
                        return v5;
                    }
                } else {
                    v26 = (uint64_t)u"ReadOnlineStats: Steamworks not initialized";
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v26) /* likely */;
                    v5 = 0;
                }
            } else {
                v27 = (uint64_t)u"ReadOnlineStats: No players specified";
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, v27) /* likely */;
                v5 = 0;
            }
        } else {
            v28 = (uint64_t)u"ReadOnlineStats: Input StatsRead is NULL";
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, v28) /* likely */;
            v5 = 0;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ReadOnlineStats failed") /* likely */;
        a1->f0x6f8_64 = 0;
        *(uint32_u *)shadow_0 = v5 != 0;
        sub_140c46840(a1, sub_140467610(&local_38, (void *)a1 + 1392), shadow_0) /* likely */;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't perform a stats read when one is in progress") /* likely */;
        v5 = 0;
    }
    return v5;
}
