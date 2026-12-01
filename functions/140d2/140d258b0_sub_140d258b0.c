/* sub_140d258b0 @ 0x140d258b0
 * 1132 bytes, 75 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d25901 sub_1403f5890
 *   0x140d25972 lstrlenW (import)
 *   0x140d25993 sub_14038f5c0
 *   0x140d25ac3 (indirect)
 *   0x140d25aeb sub_14038f780
 *   0x140d25b10 sub_1402d7bd0
 *   0x140d25b30 sub_140324c10
 *   0x140d25b69 wcslen (import)
 *   0x140d25b93 sub_140324c10
 *   0x140d25baf memcpy (import)
 *   0x140d25bbf sub_14038eaa0
 *   0x140d25bdf wcslen (import)
 *   0x140d25c09 sub_140324c10
 *   0x140d25c26 memcpy (import)
 *   0x140d25c53 sub_14038f780
 *   0x140d25c92 sub_140396550
 *   0x140d25ce4 sub_140396550
 *   0x140d25d03 __security_check_cookie
 * structure: 34 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e09c40 u"Failed to grab lobby member setting: LobbyId: %I64u, MemberI..."
 *   0x141e09ce0 u"LobbyMemberKeys does not have any values set, no lobby membe..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * interface:
 *   signature: i32@rax sub_140d258b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d258b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d258b0_1) == 16, "");

struct s_140d258b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64;
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d258b0_0) == 868, "");

struct s_140d258b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d258b0_32) == 200, "");

struct s_140d258b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d258b0_33) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d258b0 sub_140d258b0 (1132 bytes)
// likely: the result (heuristic)
int32_t sub_140d258b0(struct s_140d258b0_0 *a1, struct s_140d258b0_1 *a2, void *a3, void *a4)
{
    void *v1, *v11, *v18, *v22, *v23, *v32, *v34, *v37, *v38, *v39, *v41, *v44;
    uint32_t v2, v7, v15, v17;
    uint64_t v3, v4, v8, v9, v10, v12, v13, v14, v16, v28, v29, v30, v31, v35, v42;
    int32_t v5, v19, v24, v25, v26, v27, v33, v36, v40, v43, v45, v46;
    bool v6;
    uint16_t v20;
    uint8_t v21;
    uint32_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_1f8[128];
    uint64_t local_178;
    uint8_t local_168[256];
    uint64_t local_68;

    local_210 = (uint64_t)a4;
    local_208 = (uint64_t)a3;
    local_220 = (uint64_t)a2;
    local_230 = (uint64_t)a1;
    sub_1403f5890(a2, 0);
    v1 = *(ptr_u *)&g_14250dd70;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)a3;
        local_218 = v3;
        v4 = *(uint64_u *)a4;
        local_238 = 0;
        v5 = a1->f0x360_32;
        if (v5 < 1) {
            v6 = v5 == 0;
            v7 = 0;
        } else {
            local_228 = 0;
            v8 = 0;
            v9 = __clobbered_rdx;
            v7 = 0;
            for (;;) {
                v10 = a1->f0x358_64 + v8;
                if (*(uint32_u *)(v10 + 8) == 0) {
                    v11 = (void *)&g_141a682c0;
                } else {
                    v11 = *(ptr_u *)v10;
                }
                v12 = *(uint64_u *)(*(uint64_u *)v1 + 192);
                if (v11 == NULL) {
                    local_178 = 0;
                    v13 = 0;
                } else {
                    v14 = lstrlenW(v11, v9, v8) /* likely */;
                    v15 = (v14 << 2) + 4;
                    if (v15 < 129) {
                        v13 = (uint64_t)local_1f8;
                    } else {
                        v13 = sub_14038f5c0(v15) /* likely */;
                    }
                    if ((uint32_t)v14 == 0) {
                        v16 = v13;
                    } else {
                        v17 = v14;
                        v18 = v11;
                        v19 = v15;
                        v16 = v13;
                        do {
                            v20 = *(uint16_u *)v18;
                            if (v20 == 0) break;
                            if (v19 == 0) goto continue_b32;
                            if ((uint32_t)((uint64_t)v20 - 0xfffe) >= 2) {
                                if (v20 > 0xdbff) {
                                    if (v20 == 0xdc00 || v20 == 0xdf80 || v20 == 0xdfff) goto L_140d25a7b;
                                } else {
                                    if (v20 == 0xdbff || v20 == 0xd800 || v20 == 0xdb7f || v20 == 0xdb80) goto L_140d25a7b;
                                    if (v20 < 128) {
                                        v21 = v20;
                                        goto L_b31;
                                    }
                                    if (v20 <= 2047) {
                                        if (v19 > 1) {
                                            *(uint8_t *)v16 = (uint8_t)(v20 >> 6) | 0xc0;
                                            *(uint8_t *)(v16 + 1) = ((uint8_t)v20 & 0x3f) | 0x80;
                                            v19 = v19 - 2;
                                            v16 = v16 + 2;
                                            goto continue_b32;
                                        }
                                        v19 = 0;
                                        goto continue_b32;
                                    }
                                }
                                if (v19 > 2) {
                                    *(uint8_t *)v16 = (uint8_t)((uint32_t)v20 >> 12) | 0xe0;
                                    *(uint8_t *)(v16 + 1) = ((uint8_t)(v20 >> 6) & 0x3f) | 0x80;
                                    *(uint8_t *)(v16 + 2) = ((uint8_t)v20 & 0x3f) | 0x80;
                                    v19 = v19 - 3;
                                    v16 = v16 + 3;
                                    goto continue_b32;
                                }
                                v19 = 0;
                                goto continue_b32;
                            }
                        L_140d25a7b:
                            v21 = 63;
                        L_b31:
                            *(uint8_t *)v16 = v21;
                            v19 = v19 - 1;
                            v16 = v16 + 1;
                        continue_b32:
                            v17 = v17 - 1;
                            v18 = v18 + 2;
                        } while (v17 != 0);
                        v3 = local_218;
                    }
                    *(uint8_t *)v16 = 0;
                    local_178 = v13;
                    v1 = *(ptr_u *)&g_14250dd70;
                    a2 = (struct s_140d258b0_1 *)local_220;
                    a1 = (struct s_140d258b0_0 *)local_230;
                }
                v22 = (void *)((fn_t)v12)(v1, v3, v4, v13) /* likely */;
                v23 = (void *)local_178;
                if (v23 != NULL) {
                    *(uint8_t *)v23 = 0;
                    if (local_178 != (uint64_t)local_1f8) {
                        sub_14038f780();
                    }
                }
                if (v22 == NULL) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to grab lobby member setting: LobbyId: %I64u, MemberId: %I64u, Key: %s", *(uint64_u *)local_208, *(uint64_u *)local_210, v11) /* likely */;
                } else {
                    v24 = a2->f0x8_32;
                    v25 = v24 + 1;
                    a2->f0x8_32 = v25;
                    v26 = a2->f0xc_32;
                    if (v25 > v26) {
                        v27 = (uint32_t)sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 32);
                        a2->f0xc_32 = v27;
                        v28 = a2->f0x0_64;
                        if (v28 != 0 || v27 >= 1) {
                            a2->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 << 5), 8) /* likely */;
                        }
                    }
                    v29 = (int64_t)v24 << 5;
                    v30 = v29 + a2->f0x0_64;
                    *(uint128_u *)v30 = 0;
                    *(uint128_u *)(v30 + 16) = 0;
                    v31 = a2->f0x0_64 + v29;
                    v32 = *(ptr_u *)v31;
                    if (v32 != v11) {
                        if (*(uint16_u *)v11 == 0) {
                            v33 = 0;
                        } else {
                            v33 = (uint32_t)(wcslen(v11) /* likely */ + 1);
                        }
                        *(uint32_u *)(v31 + 12) = v33;
                        v34 = (void *)(v31 + 8);
                        *(uint32_u *)v34 = v33;
                        if (v32 != NULL || v33 >= 1) {
                            v35 = sub_140324c10(v32, (uint32_t)(v33 << 1), 8) /* likely */;
                            *(uint64_u *)v31 = v35;
                        } else {
                            v35 = 0;
                        }
                        v36 = *(uint32_u *)v34;
                        if (v36 != 0) {
                            memcpy(v35, v11, (int64_t)v36 << 1) /* likely */;
                        }
                    }
                    v37 = *(ptr_u *)(sub_14038eaa0(local_168, v22) + 256);
                    v38 = (void *)(v31 + 16);
                    v39 = *(ptr_u *)v38;
                    if (v39 != v37) {
                        if (*(uint16_u *)v37 == 0) {
                            v40 = 0;
                        } else {
                            v40 = (uint32_t)(wcslen(v37) /* likely */ + 1);
                        }
                        *(uint32_u *)(v31 + 28) = v40;
                        v41 = (void *)(v31 + 24);
                        *(uint32_u *)v41 = v40;
                        if (v39 != NULL || v40 >= 1) {
                            v42 = sub_140324c10(v39, (uint32_t)(v40 << 1), 8) /* likely */;
                            *(uint64_u *)v38 = v42;
                        } else {
                            v42 = 0;
                        }
                        v43 = *(uint32_u *)v41;
                        if (v43 != 0) {
                            memcpy(v42, v37, (int64_t)v43 << 1) /* likely */;
                        }
                    }
                    v44 = (void *)local_68;
                    if (v44 != NULL) {
                        *(uint16_u *)v44 = 0;
                        if (local_68 != (uint64_t)local_168) {
                            sub_14038f780();
                        }
                    }
                    a1 = (struct s_140d258b0_0 *)local_230;
                    v7 = 1;
                }
                v45 = local_238 + 1;
                local_238 = v45;
                v8 = local_228 + 16;
                local_228 = v8;
                v46 = a1->f0x360_32;
                if (v45 >= v46) break;
                v1 = *(ptr_u *)&g_14250dd70;
                v9 = (uint32_t)v45;
                a2 = (struct s_140d258b0_1 *)local_220;
            }
            v6 = v46 == 0;
        }
        if (v6) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"LobbyMemberKeys does not have any values set, no lobby member settings retrieved") /* likely */;
            v2 = 1;
        } else {
            v2 = v7;
        }
    }
    return v2;
}
