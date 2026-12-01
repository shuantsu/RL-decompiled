/* sub_140c478b0 @ 0x140c478b0
 * 1304 bytes, 70 blocks, 340 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c478eb sub_140324820
 *   0x140c47913 sub_140324820
 *   0x140c47923 sub_140c1cd70
 *   0x140c4795a sub_140c1eca0
 *   0x140c479af sub_140c1f6a0
 *   0x140c479d7 sub_1402d7bd0
 *   0x140c479fd sub_140324c10
 *   0x140c47a11 sub_140bdb180
 *   0x140c47a40 sub_140396550
 *   0x140c47aab sub_1402d7bd0
 *   0x140c47aca sub_140324c10
 *   0x140c47ade sub_140bdb180
 *   0x140c47aec (indirect)
 *   0x140c47b11 sub_1403c4d50
 *   0x140c47b41 sub_140396550
 *   0x140c47b58 sub_140324820
 *   0x140c47b68 sub_140c3b6a0
 *   0x140c47b89 (indirect)
 *   0x140c47bbd (indirect)
 *   0x140c47bdc sub_1403c4d50
 *   0x140c47c0c sub_140396550
 *   0x140c47c23 sub_140324820
 *   0x140c47c3f sub_1403c4d50
 *   0x140c47c6f sub_140396550
 *   0x140c47c86 sub_140324820
 *   0x140c47cb0 sub_140324820
 *   0x140c47cce sub_140324820
 *   0x140c47ced sub_1403c4d50
 *   0x140c47d1d sub_140396550
 *   0x140c47d32 sub_140324820
 *   0x140c47d4e sub_1403c4d50
 *   0x140c47d7e sub_140396550
 *   0x140c47d93 sub_140324820
 *   0x140c47daa sub_140324820
 * structure: 32 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d731a0 u"Skipping Player 0x%016I64X, Skill (%d), Mu (%f), Sigma (%f)"
 *   0x141d73330 u"Beacon (%s) successfully updated reservation for party leade..."
 *   0x141d73450 u"Beacon (%s) failed to update reservation for party leader 0x..."
 *   0x141d73560 u"Beacon (%s) failed to update reservation for party leader 0x..."
 *   0x141d73650 u"Beacon (%s) failed to update reservation for party leader 0x..."
 *   0x141d73760 u"Beacon (%s) failed to update reservation for party leader 0x..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250aff0 g_14250aff0 read 8
 *   0x14250b410 g_14250b410 read 8
 * interface:
 *   signature: i8@rax sub_140c478b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c478b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c478b0_2) == 12, "");

struct s_140c478b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c478b0_1) == 64, "");

struct s_140c478b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[75];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[32];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c478b0_0) == 249, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140bdb180_1; /* likely: accessed elsewhere (types.h) */

struct s_140c478b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c478b0_32) == 12, "");

struct s_140c478b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c478b0_33) == 12, "");

struct s_140c478b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c478b0_34) == 12, "");

struct s_140c478b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c478b0_35) == 12, "");

struct s_140c478b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c478b0_36) == 12, "");

// 0x140c478b0 sub_140c478b0 (1304 bytes)
// likely: the result (heuristic)
int8_t sub_140c478b0(struct s_140c478b0_0 *a1, struct s_140c478b0_1 *a2, struct s_140c478b0_2 *a3)
{
    uint64_t rax; // = rax at entry
    int32_t v1, v14, v15, v17, v20, v22, v24, v25, v27, v37, v38, v40, v41;
    uint64_t v2, v4, v5, v6, v8, v10, v11, v13, v19, v26, v28, v30, v31, v32, v34, v35, v43, v44, v45,
        v47, v48, v50, v51, v52, v53, v55, v56;
    struct s_140c478b0_36 *v3;
    uint8_t v7, v54;
    struct s_140c478b0_35 *v9;
    void *v12, *v23, *v36, *v39, *v42, *v49;
    uint32_t v16, v21;
    struct s_140bdb180_1 *v18;
    struct s_140c478b0_34 *v29;
    struct s_140c478b0_33 *v33;
    struct s_140c478b0_32 *v46;
    uint128_t local_80;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    if ((a1->f0x78_8 & 2) == 0) {
        if (a1->f0xf8_8 != 1) {
            v1 = (uint32_t)sub_140c1cd70(a1, a2);
            if (v1 == -1) {
                v2 = a2->f0x0_64;
                v3 = (struct s_140c478b0_36 *)sub_1403c4d50((void *)a1 + 132, &local_58);
                if (v3->f0x8_32 == 0) {
                    v4 = (uint64_t)&g_141a682c0;
                } else {
                    v4 = v3->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to update reservation for party leader 0x%016I64X. Reservation does not exists.", v4, v2) /* likely */;
                *(uint64_u *)local_50 = 0;
                v5 = local_58;
                if (v5 == 0) {
                    v6 = 0;
                    v7 = 5;
                } else {
                    sub_140324820(v5) /* likely */;
                    v6 = 0;
                    v7 = 5;
                }
            } else if ((int32_t)a1->f0xcc_32 >= (int32_t)a1->f0xc8_32) {
                v8 = a2->f0x0_64;
                v9 = (struct s_140c478b0_35 *)sub_1403c4d50((void *)a1 + 132, &local_58);
                if (v9->f0x8_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v9->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to update reservation for party leader 0x%016I64X. Reservations are already full.", v10, v8) /* likely */;
                *(uint64_u *)local_50 = 0;
                v11 = local_58;
                if (v11 != 0) {
                    sub_140324820(v11) /* likely */;
                }
                v6 = 0;
                v7 = 1;
            } else {
                v12 = (void *)((int64_t)v1 * 96 + a1->f0xd0_64);
                v13 = sub_140c1eca0(a1, *(uint32_u *)v12);
                v14 = a1->f0xc4_32 - (uint32_t)v13;
                v15 = v14 < 1 ? 0 : v14;
                shadow_3 = v15;
                local_58 = 0;
                *(uint64_u *)local_50 = 0;
                if ((int32_t)a3->f0x8_32 < 1) {
                    v16 = 0;
                    v17 = v15;
                    v18 = NULL;
                } else {
                    local_68 = 0;
                    v19 = 0;
                    v20 = 0;
                    v21 = 0;
                    v22 = 0;
                    do {
                        v23 = (void *)(a3->f0x0_64 + v19);
                        if ((uint32_t)sub_140c1f6a0(a1, v12, v23) != -1) {
                            local_80 = *(uint128_u *)(v23 + 80);
                            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Skipping Player 0x%016I64X, Skill (%d), Mu (%f), Sigma (%f)", *(uint64_u *)v23, *(uint32_u *)(v23 + 72)) /* likely */;
                        } else {
                            v24 = v20 + 1;
                            *(uint32_u *)local_50 = v24;
                            if (v24 > (int32_t)v21) {
                                v25 = (uint32_t)sub_1402d7bd0((uint32_t)v24, v21, 104);
                                *(uint32_u *)&local_50[4] = v25;
                                v26 = local_58;
                                if (v26 != 0 || v25 >= 1) {
                                    local_58 = sub_140324c10(v26, (uint32_t)(v25 * 104), 8) /* likely */;
                                    v21 = v25;
                                } else {
                                    v21 = v25;
                                }
                            }
                            sub_140bdb180((int64_t)v20 * 104 + local_58, v23);
                            v20 = v24;
                        }
                        v27 = v22 + 1;
                        v19 = local_68 + 104;
                        local_68 = v19;
                        a3 = (struct s_140c478b0_2 *)shadow_2;
                        v22 = v27;
                    } while (v22 < (int32_t)a3->f0x8_32);
                    v16 = *(uint32_u *)local_50;
                    v17 = shadow_3;
                    v18 = (struct s_140bdb180_1 *)local_58;
                    a2 = (struct s_140c478b0_1 *)shadow_1;
                }
                if ((int32_t)v16 > v17) {
                    v28 = a2->f0x0_64;
                    v29 = (struct s_140c478b0_34 *)sub_1403c4d50((void *)a1 + 132, &local_68);
                    if (v29->f0x8_32 == 0) {
                        v30 = (uint64_t)&g_141a682c0;
                    } else {
                        v30 = v29->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to update reservation for party leader 0x%016I64X. Party too large.", v30, v28) /* likely */;
                    local_60 = 0;
                    v31 = local_68;
                    if (v31 == 0) {
                        v7 = 2;
                    } else {
                        sub_140324820(v31) /* likely */;
                        v7 = 2;
                    }
                } else if ((int32_t)v16 < 1) {
                    v32 = a2->f0x0_64;
                    v33 = (struct s_140c478b0_33 *)sub_1403c4d50((void *)a1 + 132, &local_68);
                    if (v33->f0x8_32 == 0) {
                        v34 = (uint64_t)&g_141a682c0;
                    } else {
                        v34 = v33->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) failed to update reservation for party leader 0x%016I64X. All player entries were duplicates.", v34, v32) /* likely */;
                    local_60 = 0;
                    v35 = local_68;
                    if (v35 != 0) {
                        sub_140324820(v35) /* likely */;
                    }
                    v7 = 4;
                } else {
                    shadow_0 = v16;
                    do {
                        v36 = v12 + 88;
                        v37 = *(uint32_u *)v36;
                        v38 = v37 + 1;
                        *(uint32_u *)v36 = v38;
                        v39 = v12 + 92;
                        v40 = *(uint32_u *)v39;
                        if (v38 <= v40) goto continue_140c47ad3;
                        v41 = (uint32_t)sub_1402d7bd0((uint32_t)v38, (uint32_t)v40, 104);
                        *(uint32_u *)v39 = v41;
                        v42 = v12 + 80;
                        v43 = *(uint64_u *)v42;
                        if (v43 != 0 || v41 >= 1) {
                            *(uint64_u *)v42 = sub_140324c10(v43, (uint32_t)(v41 * 104), 8) /* likely */;
                        }
                    continue_140c47ad3:
                        sub_140bdb180((int64_t)v37 * 104 + *(uint64_u *)(v12 + 80), v18);
                        VCALL(a1, 87)(a1, v18) /* likely */;
                        v44 = shadow_0;
                        shadow_0 = v44 - 1;
                        v18 = (void *)v18 + 104;
                    } while (v44 != 1);
                    v45 = a2->f0x0_64;
                    v46 = (struct s_140c478b0_32 *)sub_1403c4d50((void *)a1 + 132, &local_68);
                    if (v46->f0x8_32 == 0) {
                        v47 = (uint64_t)&g_141a682c0;
                    } else {
                        v47 = v46->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"Beacon (%s) successfully updated reservation for party leader 0x%016I64X.", v47, v45) /* likely */;
                    local_60 = 0;
                    v48 = local_68;
                    if (v48 != 0) {
                        sub_140324820(v48) /* likely */;
                    }
                    a1->f0xcc_32 = a1->f0xcc_32 + v16;
                    sub_140c3b6a0(a1);
                    VCALL(a1, 69)(a1, *(uint64_u *)&g_14250aff0, (void *)a1 + 256, 0, 0) /* likely */;
                    if (a1->f0xcc_32 != a1->f0xc8_32) {
                        v7 = 6;
                    } else {
                        VCALL(a1, 69)(a1, *(uint64_u *)&g_14250b410, (void *)a1 + 288, 0, 0) /* likely */;
                        v7 = 6;
                    }
                }
                if ((int32_t)v16 >= 1) {
                    v49 = (void *)(local_58 + 48);
                    v50 = (int32_t)v16;
                    do {
                        *(uint64_u *)(v49 + 8) = 0;
                        v51 = *(uint64_u *)v49;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                            *(uint64_u *)v49 = 0;
                        }
                        v49 = v49 + 104;
                        v50 = v50 - 1;
                    } while (v50 != 0);
                }
                v52 = local_58;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                }
                v6 = 0;
            }
            a2->f0x38_64 = 0;
            v53 = a2->f0x30_64;
            if (v53 != 0) {
                sub_140324820(v53) /* likely */;
                a2->f0x30_64 = v6;
            }
            v54 = v7;
        } else {
            a2->f0x38_64 = 0;
            v55 = a2->f0x30_64;
            if (v55 != 0) {
                sub_140324820(v55, /*out rax*/ &rax) /* likely */;
                a2->f0x30_64 = 0;
            }
            v54 = 7;
        }
    } else {
        a2->f0x38_64 = 0;
        v56 = a2->f0x30_64;
        if (v56 != 0) {
            sub_140324820(v56, /*out rax*/ &rax) /* likely */;
            a2->f0x30_64 = 0;
        }
        v54 = 0;
    }
    return v54;
}
