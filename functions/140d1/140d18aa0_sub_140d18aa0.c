/* sub_140d18aa0 @ 0x140d18aa0
 * 1087 bytes, 54 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f2840, unwind sub_1419f2870, unwind sub_1419f28a0
 * calls:
 *   0x140d18aee sub_140b5f570
 *   0x140d18b63 sub_1403c4d50
 *   0x140d18b96 lstrlenW (import)
 *   0x140d18bb9 sub_14038f5c0
 *   0x140d18bc9 memset (import)
 *   0x140d18bf1 WideCharToMultiByte (import)
 *   0x140d18c13 (indirect)
 *   0x140d18c43 sub_14038f780
 *   0x140d18c65 sub_140324820
 *   0x140d18c78 sub_1403c4d50
 *   0x140d18c98 sub_1403963c0
 *   0x140d18cd6 sub_140398300
 *   0x140d18d0b sub_14038e7a0
 *   0x140d18d2e (indirect)
 *   0x140d18d5f sub_14038f780
 *   0x140d18dd9 sub_1402d7bd0
 *   0x140d18e00 sub_140324c10
 *   0x140d18e96 sub_1403963c0
 *   0x140d18eaf sub_140324820
 *   0x140d18ebf __security_check_cookie
 * structure: 29 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0b768 u"%d_%d"
 *   0x141e0e000 u"AddOrUpdateAchievementStat: Failed to retrieve achievement s..."
 *   0x141e0e0b0 u"AddOrUpdateAchievementStat: Failed to retrieve current value..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: i64@rax sub_140d18aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d18aa0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18aa0_1) == 25, "");

struct s_140d18aa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1096];
    uint64_t f0x448_64;
    uint8_t _pad_0x450[1232];
    uint64_t f0x920_64; /* pointer */
    uint32_t f0x928_32;
    uint32_t f0x92c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18aa0_0) == 2352, "");

struct s_140b5f570_0; /* likely: accessed elsewhere (types.h) */

struct s_140d18aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18aa0_32) == 56, "");

struct s_140d18aa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18aa0_33) == 12, "");

struct s_140d18aa0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18aa0_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d18aa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18aa0_35) == 152, "");

struct s_140d18aa0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d18aa0_36) == 136, "");

// 0x140d18aa0 sub_140d18aa0 (1087 bytes)
// likely: the result (heuristic)
uint64_t sub_140d18aa0(struct s_140d18aa0_0 *a1, struct s_140d18aa0_1 *a2, struct s_140b5f570_0 *a3)
{
    int32_t v1, v2, v20, v24, v28, v29, v30, v31;
    uint64_t v3, v7, v8, v9, v11, v12, v15, v18, v26, v27, v32, v33, v34, v36;
    uint32_t v4, v10, v17, v19, v21;
    uint8_t v5, v13, v14;
    struct s_140d18aa0_33 *v6;
    struct s_140d18aa0_36 *v16;
    void *v22, *v23;
    int64_t v25;
    struct s_140d18aa0_34 *v35;
    uint8_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint32_t local_168;
    uint8_t local_164[132];
    uint64_t local_e0;
    uint8_t local_d8[128];
    uint64_t local_58;

    local_1a0 = 0;
    local_1a4 = 0;
    sub_140b5f570(a3, &local_1a4);
    v1 = local_1a4;
    if ((a2->f0x18_8 & 1) == 0 || v1 < (int32_t)a2->f0x14_32) {
        local_19c = 0;
        v2 = a2->f0x10_32;
        if (v2 == 0 || v1 == 0) {
            return (uint32_t)v1;
        }
        v3 = (uint32_t)(v1 / v2);
        if (v1 % v2 != 0) {
            return v3;
        }
    } else {
        local_19c = 1;
    }
    local_1a8 = 0;
    v3 = *(uint64_u *)&g_14250dd48;
    if (v3 == 0) {
        v4 = 0;
        v5 = 1;
    } else {
        local_170 = *(uint64_u *)(*(uint64_u *)v3 + 48);
        v6 = (struct s_140d18aa0_33 *)sub_1403c4d50((void *)a2 + 4, &local_190);
        local_1a0 = 1;
        if (v6->f0x8_32 == 0) {
            local_168 = 0;
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = v6->f0x0_64;
            local_168 = 0;
            if (v7 == 0) {
                local_e0 = 0;
                v8 = 0;
                goto L_b14;
            }
        }
        v9 = lstrlenW(v7) /* likely */;
        local_194 = v9;
        v10 = (v9 << 1) + 2;
        if (v10 < 129) {
            v8 = (uint64_t)local_164;
        } else {
            v8 = sub_14038f5c0(v10) /* likely */;
        }
        memset(v8, 0, v10) /* likely */;
        WideCharToMultiByte(local_168, 0, v7, local_194, v8, v10, 0, 0) /* likely */;
        local_e0 = v8;
    L_b14:
        local_1a0 = 3;
        v3 = ((fn_t)local_170)(*(uint64_u *)&g_14250dd48, v8, &local_1a8) /* likely */;
        if ((uint8_t)v3 == 0) {
            v4 = 3;
            v5 = 1;
        } else {
            v4 = 3;
            v5 = 0;
        }
    }
    if (((uint8_t)v4 & 2) != 0) {
        v4 = v4 & 0xfffffffd;
        v3 = local_e0;
        if (v3 != 0) {
            *(uint8_t *)v3 = 0;
            if (local_e0 == (uint64_t)local_164) {
                v3 = (uint64_t)local_164;
            } else {
                v3 = sub_14038f780();
            }
        }
    }
    if (((uint8_t)v4 & 1) != 0) {
        v4 = v4 & 0xfffffffe;
        local_188 = 0;
        v11 = local_190;
        if (v11 != 0) {
            v3 = sub_140324820(v11) /* likely */;
        }
    }
    if (v5 == 0) {
        if (local_1a8 != 0) {
            return v3;
        }
        v12 = a1->f0x448_64;
        sub_140398300(&local_180, u"%d_%d", a2->f0xc_32, a2->f0x0_32) /* likely */;
        local_198 = 0;
        v3 = *(uint64_u *)&g_14250dd48;
        if (v3 == 0) {
            v13 = v4 | 0x18;
            v14 = 0;
        } else {
            v15 = *(uint64_u *)(*(uint64_u *)v3 + 144);
            v16 = (struct s_140d18aa0_36 *)sub_14038e7a0(local_d8, *(uint32_u *)local_178 != 0 ? local_180 : (uint64_t)&g_141a682c0);
            v17 = v4 | 0x1c;
            local_1a0 = v17;
            v3 = ((fn_t)v15)(*(uint64_u *)&g_14250dd48, v12, v16->f0x80_64, &local_198) /* likely */;
            if ((uint8_t)v3 == 0) {
                v13 = v17;
                v14 = 0;
            } else {
                v13 = v17;
                v14 = 1;
            }
        }
        if ((v13 & 4) != 0) {
            v3 = local_58;
            if (v3 != 0) {
                *(uint8_t *)v3 = 0;
                if (local_58 == (uint64_t)local_d8) {
                    v3 = (uint64_t)local_d8;
                } else {
                    v3 = sub_14038f780();
                }
            }
        }
        if (v14 == 0) {
            v3 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AddOrUpdateAchievementStat: Failed to retrieve current value for AchievementId: %i", a2->f0x0_32) /* likely */;
            *(uint64_u *)local_178 = 0;
            v18 = local_180;
        } else {
            v19 = local_1a4;
            if (v19 == local_198) {
                *(uint64_u *)local_178 = 0;
                v18 = local_180;
            } else {
                v20 = a1->f0x928_32;
                if (v20 >= 1) {
                    v21 = a2->f0x0_32;
                    v22 = (void *)a1->f0x920_64;
                    v23 = v22;
                    v24 = 0;
                    v25 = 0;
                    do {
                        if (*(uint32_u *)v23 != v21) goto continue_140d18da9;
                        v26 = (int64_t)v24 << 4;
                        *(uint32_u *)(v22 + v26 + 4) = v19;
                        *(uint32_u *)(a1->f0x920_64 + v26 + 8) = a2->f0x14_32;
                        v3 = a1->f0x920_64;
                        v27 = v3 + v26 + 12;
                        *(uint32_u *)v27 = *(uint32_u *)v27 & 0xfffffffe;
                        *(uint32_u *)v27 = *(uint32_u *)v27 | local_19c;
                        *(uint64_u *)local_178 = 0;
                        v18 = local_180;
                        goto L_b51;
                    continue_140d18da9:
                        v25 = v25 + 1;
                        v23 = v23 + 16;
                        v24 = v24 + 1;
                    } while (v25 < v20);
                }
                v28 = a1->f0x928_32;
                v29 = v28 + 1;
                a1->f0x928_32 = v29;
                v30 = a1->f0x92c_32;
                if (v29 > v30) {
                    v31 = (uint32_t)sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 16);
                    a1->f0x92c_32 = v31;
                    v32 = a1->f0x920_64;
                    if (v32 != 0 || v31 >= 1) {
                        a1->f0x920_64 = sub_140324c10(v32, (uint32_t)(v31 << 4), 8) /* likely */;
                    }
                }
                v33 = (int64_t)v28 << 4;
                *(uint32_u *)(v33 + a1->f0x920_64) = a2->f0x0_32;
                *(uint32_u *)(v33 + a1->f0x920_64 + 4) = local_1a4;
                *(uint32_u *)(v33 + a1->f0x920_64 + 8) = a2->f0x14_32;
                v3 = a1->f0x920_64;
                v34 = v33 + v3 + 12;
                *(uint32_u *)v34 = *(uint32_u *)v34 & 0xfffffffe;
                *(uint32_u *)v34 = *(uint32_u *)v34 | local_19c;
                *(uint64_u *)local_178 = 0;
                v18 = local_180;
            }
        }
    } else {
        v35 = (struct s_140d18aa0_34 *)sub_1403c4d50((void *)a2 + 4, &local_190);
        if (v35->f0x8_32 == 0) {
            v36 = (uint64_t)&g_141a682c0;
        } else {
            v36 = v35->f0x0_64;
        }
        v3 = sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AddOrUpdateAchievementStat: Failed to retrieve achievement status for achievement '%s'", v36) /* likely */;
        local_188 = 0;
        v18 = local_190;
    }
L_b51:
    if (v18 == 0) {
        return v3;
    }
    v3 = sub_140324820(v18) /* likely */;
    return v3;
}
