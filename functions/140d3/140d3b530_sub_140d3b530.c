/* sub_140d3b530 @ 0x140d3b530
 * 772 bytes, 33 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d3b580 sub_140396550
 *   0x140d3b5b1 sub_140d32e70
 *   0x140d3b5d7 sub_140d22dc0
 *   0x140d3b5f3 sub_140d39ed0
 *   0x140d3b61b sub_1403963c0
 *   0x140d3b634 (indirect)
 *   0x140d3b658 sub_140c0b570
 *   0x140d3b697 (indirect)
 *   0x140d3b6f2 sub_1402d7bd0
 *   0x140d3b714 sub_140324c10
 *   0x140d3b765 sub_1402d3fe0
 *   0x140d3b786 sub_140324820
 *   0x140d3b7b2 sub_140d3b200
 *   0x140d3b7e0 sub_140324820
 *   0x140d3b7fa sub_140324820
 *   0x140d3b811 sub_140324820
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0cca0 u"ReadOnlineStatsForFriends: Can't perform a stats read when o..."
 *   0x141e0cd40 u"ReadOnlineStatsForFriends: Input StatsRead is NULL"
 *   0x141e0cdb0 u"ReadOnlineStatsForFriends: Steamworks not initialized"
 *   0x141e0ce20 u"ReadOnlineStatsForFriends: Call to 'ReadLaderboardEntries ha..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d3b530(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d3b200_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d3b530_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b530_2) == 116, "");

struct s_140d3b530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140d3b530_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b530_0) == 1792, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d3b530 sub_140d3b530 (772 bytes)
// likely: the result (heuristic)
int32_t sub_140d3b530(struct s_140d3b530_0 *a1, uint8_t a2, struct s_140d3b530_2 *a3)
{
    uint32_t v1, v6, v8, v19;
    void *v2, *v4, *v9, *v10, *v15, *v16, *v17, *v21, *v22;
    int32_t v3, v5, v7, v13, v18, v20;
    uint64_t v11, v14, v23, v24, v25, v26;
    uint8_t v12;
    uint8_t local_e8;
    uint8_t local_e7;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_98[48];
    uint128_t local_68;
    uint8_t local_58[8];
    uint64_t local_48;

    local_a8 = (uint64_t)a3;
    local_e7 = a2;
    local_b0 = (uint64_t)a1;
    if (a1->f0x6f8_64 == 0) {
        if (a3 != NULL) {
            if (*(uint32_u *)&g_14250dd18 != 0) {
                sub_140d32e70(a1, &local_c8, a3->f0x70_32);
                v1 = *(uint32_u *)local_c0;
                if ((v1 == 0 ? 0 : v1 - 1) == 0) {
                    v2 = *(ptr_u *)&g_14250dd38;
                    v3 = (uint32_t)VCALL(v2, 3)(v2, 4) /* likely */;
                    *(uint32_u *)local_d0 = v3;
                    local_e0 = 0;
                    *(uint64_u *)local_d8 = 0;
                    v4 = (void *)a1 + 1096;
                    local_b8 = (uint64_t)v4;
                    sub_140c0b570(&local_e0, v4);
                    if (v3 >= 1) {
                        v5 = *(uint32_u *)local_d0;
                        v6 = 0;
                        v7 = *(uint32_u *)local_d8;
                        v8 = *(uint32_u *)&local_d8[4];
                        v9 = (void *)local_e0;
                        do {
                            v10 = *(ptr_u *)&g_14250dd38;
                            VCALL(v10, 4)(v10, local_d0, v6, 4) /* likely */;
                            *(uint128_u *)local_98 = 0;
                            *(uint128_u *)&local_98[16] = 0;
                            *(uint128_u *)&local_98[32] = 0;
                            local_68 = 0;
                            *(uint64_u *)local_58 = 0;
                            v11 = *(uint64_u *)local_d0;
                            *(uint64_u *)local_98 = v11;
                            v12 = *(uint8_t *)&g_1425097b8;
                            local_e8 = v12;
                            *(uint8_t *)local_58 = v12;
                            if (v11 == *(uint64_u *)local_b8) goto continue_b19;
                            v13 = v7 + 1;
                            *(uint32_u *)local_d8 = v13;
                            if (v13 > (int32_t)v8) {
                                v14 = sub_1402d7bd0((uint32_t)v13, v8, 72);
                                v8 = v14;
                                *(uint32_u *)&local_d8[4] = v14;
                                if (v9 != NULL || (int32_t)v14 >= 1) {
                                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v14 * 9) << 3, 8) /* likely */;
                                    local_e0 = (uint64_t)v9;
                                }
                            }
                            v15 = v9 + (int64_t)v7 * 72;
                            local_48 = (uint64_t)v15;
                            v16 = v15 + 48;
                            *(uint64_u *)v16 = 0;
                            *(uint64_u *)(v15 + 56) = 0;
                            v17 = v15 + 64;
                            *(uint64_u *)v17 = 0;
                            *(uint64_u *)v15 = v11;
                            *(uint128_u *)(v15 + 8) = *(uint128_u *)&local_98[8];
                            *(uint128_u *)(v15 + 24) = *(uint128_u *)&local_98[24];
                            *(uint64_u *)(v15 + 40) = 0;
                            sub_1402d3fe0(v16, &local_68);
                            *(uint8_t *)v17 = local_e8;
                            *(uint8_t *)(v15 + 65) = *(uint8_t *)&local_58[1];
                            v7 = v13;
                        continue_b19:
                            v18 = v6 + 1;
                            v6 = v18;
                        } while ((int32_t)v6 < v5);
                        a3 = (struct s_140d3b530_2 *)local_a8;
                        a1 = (struct s_140d3b530_0 *)local_b0;
                    }
                    v19 = (uint32_t)sub_140d3b200(a1, local_e7, &local_e0, a3);
                    v20 = *(uint32_u *)local_d8;
                    v21 = (void *)local_e0;
                    if (v20 >= 1) {
                        v22 = v21 + 48;
                        v23 = v20;
                        do {
                            *(uint64_u *)(v22 + 8) = 0;
                            v24 = *(uint64_u *)v22;
                            if (v24 != 0) {
                                sub_140324820(v24) /* likely */;
                                *(uint64_u *)v22 = 0;
                            }
                            v22 = v22 + 72;
                            v23 = v23 - 1;
                        } while (v23 != 0);
                    }
                    if (v21 != NULL) {
                        sub_140324820(v21) /* likely */;
                    }
                } else {
                    a1->f0x6f8_64 = (uint64_t)a3;
                    sub_140d22dc0((void *)a3 + 144, 0);
                    if ((uint32_t)sub_140d39ed0(a1, &local_c8, 2, 0, 0, 0) == 0) {
                        a1->f0x6f8_64 = 0;
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ReadOnlineStatsForFriends: Call to 'ReadLaderboardEntries has failed") /* likely */;
                        v19 = 0;
                    } else {
                        v19 = 1;
                    }
                }
                *(uint64_u *)local_c0 = 0;
                v25 = local_c8;
                if (v25 == 0) {
                    return v19;
                }
                sub_140324820(v25) /* likely */;
                return v19;
            }
            v26 = (uint64_t)u"ReadOnlineStatsForFriends: Steamworks not initialized";
        } else {
            v26 = (uint64_t)u"ReadOnlineStatsForFriends: Input StatsRead is NULL";
        }
    } else {
        v26 = (uint64_t)u"ReadOnlineStatsForFriends: Can't perform a stats read when one is in progress";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v26) /* likely */;
    return 0;
}
