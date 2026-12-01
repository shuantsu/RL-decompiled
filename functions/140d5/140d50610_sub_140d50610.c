/* sub_140d50610 @ 0x140d50610
 * 1051 bytes, 52 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3530
 * calls:
 *   0x140d5068e sub_140398300
 *   0x140d506ed sub_1403963c0
 *   0x140d506fb sub_140324820
 *   0x140d50718 sub_1403c4d50
 *   0x140d50758 sub_140324820
 *   0x140d507a9 lstrlenW (import)
 *   0x140d507cc sub_14038f5c0
 *   0x140d507e1 memset (import)
 *   0x140d50810 WideCharToMultiByte (import)
 *   0x140d50832 (indirect)
 *   0x140d50868 sub_14038f780
 *   0x140d50887 sub_140467610
 *   0x140d50897 sub_140c46840
 *   0x140d508d3 lstrlenW (import)
 *   0x140d508f8 sub_14038f5c0
 *   0x140d50908 memset (import)
 *   0x140d5092e WideCharToMultiByte (import)
 *   0x140d5094a (indirect)
 *   0x140d5096f sub_14038f780
 *   0x140d5098c sub_140396550
 *   0x140d509a7 (indirect)
 *   0x140d509c1 sub_140396550
 *   0x140d509da sub_140324820
 *   0x140d509fa sub_140396550
 *   0x140d50a0b __security_check_cookie
 * structure: 23 ifs, 0 switches, 1 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e11008 u"Achievement_%u"
 *   0x141e11030 u"UnlockAchievement: AchievementId '%i' not found in Achieveme..."
 *   0x141e110c8 u"SetAchievement() failed!"
 *   0x141e11100 u"StoreStats() failed!"
 *   0x141e11130 u"Invalid player index (%i) specified to UnlockAchievement()"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: i32@rax sub_140d50610(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d1f870_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140d50610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[124];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[1148];
    uint64_t f0x910_64; /* pointer */
    uint32_t f0x918_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50610_0) == 2332, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d50610_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d50610_32) == 16, "");

struct s_140d50610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50610_33) == 56, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d50610_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d50610_34) == 64, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d50610 sub_140d50610 (1051 bytes)
// likely: the result (heuristic)
int32_t sub_140d50610(struct s_140d50610_0 *a1, uint8_t a2, uint64_t a3)
{
    void *v1, *v4, *v15, *v24, *v25, *v32, *v33;
    uint32_t v2, v7, v9, v11, v13, v14, v20, v30;
    int32_t v3, v12;
    uint64_t v5, v8, v10, v17, v18, v19, v21, v22, v26, v27, v28, v29, v31;
    struct s_140d50610_32 *v6;
    bool v16;
    uint8_t v23;
    uint8_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_168;
    uint8_t local_164[132];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_1a4 = 0;
    v1 = (void *)(uint64_t)a2;
    if (*(uint32_u *)&g_14250dd18 == 0 || a2 != a1->f0x490_32) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Invalid player index (%i) specified to UnlockAchievement()", v1) /* likely */;
        v2 = 0;
    } else {
        local_190 = 0;
        *(uint64_u *)local_188 = 0;
        v3 = a1->f0x918_32;
        if (v3 != 0) {
            if (v3 >= 1) {
                v1 = (void *)a1->f0x910_64;
                v4 = v1;
                v5 = 0;
                do {
                    if (*(uint32_u *)v4 != (uint32_t)a3) goto continue_140d506d5;
                    v6 = (struct s_140d50610_32 *)sub_1403c4d50(v1 + 4 + v5 * 28, &local_1a0);
                    if ((void *)&local_190 == v6) {
                        v7 = 0;
                        v8 = 0;
                    } else {
                        v8 = v6->f0x0_64;
                        local_190 = v8;
                        v6->f0x0_64 = 0;
                        v9 = v6->f0x8_32;
                        *(uint32_u *)local_188 = v9;
                        *(uint32_u *)&local_188[4] = v6->f0xc_32;
                        v6->f0x8_64 = 0;
                        v7 = v9;
                    }
                    *(uint64_u *)local_198 = 0;
                    v10 = local_1a0;
                    if (v10 == 0) {
                        v11 = 0;
                        goto L_b16;
                    }
                    sub_140324820(v10) /* likely */;
                    v11 = 0;
                    goto L_b16;
                continue_140d506d5:
                    v12 = (uint32_t)v5 + 1;
                    v4 = v4 + 28;
                    v5 = (uint32_t)v12;
                } while (v12 < v3);
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"UnlockAchievement: AchievementId '%i' not found in AchievementMappings list", a3, v1) /* likely */;
            v8 = 0;
            v13 = 0;
            goto L_b9;
        }
        sub_140398300(&local_1a0, u"Achievement_%u", a3, v1) /* likely */;
        v8 = local_1a0;
        local_190 = v8;
        v14 = *(uint32_u *)local_198;
        *(uint32_u *)local_188 = v14;
        *(uint32_u *)&local_188[4] = *(uint32_u *)&local_198[4];
        v7 = v14;
        v11 = 2;
    L_b16:
        local_1a8 = 0;
        v15 = *(ptr_u *)&g_14250dd48;
        local_1a0 = *(uint64_u *)(*(uint64_u *)v15 + 48);
        local_168 = 0;
        v16 = v7 == 0;
        if (v16) {
            local_180 = (uint64_t)&g_141a682c0;
            v17 = (uint64_t)&g_141a682c0;
        } else {
            local_180 = v8;
            if (v8 == 0) {
                local_e0 = 0;
                v18 = 0;
                goto L_b23;
            }
            v17 = v8;
        }
        v19 = lstrlenW(v17) /* likely */;
        local_1a4 = v19;
        v20 = (v19 << 1) + 2;
        v21 = v20;
        local_178 = v21;
        if (v20 < 129) {
            v18 = (uint64_t)local_164;
        } else {
            v18 = sub_14038f5c0(v20) /* likely */;
            v21 = local_178;
        }
        memset(v18, 0, v21) /* likely */;
        v22 = local_1a4;
        WideCharToMultiByte(local_168, 0, local_180, v22, v18, (uint32_t)((v22 << 1) + 2), 0, 0) /* likely */;
        local_e0 = v18;
        v15 = *(ptr_u *)&g_14250dd48;
    L_b23:
        local_1a4 = v11 | 1;
        if ((uint8_t)((fn_t)local_1a0)(v15, v18, &local_1a8) /* likely */ == 0 || local_1a8 == 0) {
            v23 = 0;
        } else {
            v23 = 1;
        }
        v24 = (void *)local_e0;
        if (v24 != NULL) {
            *(uint8_t *)v24 = 0;
            if (local_e0 != (uint64_t)local_164) {
                sub_14038f780();
            }
        }
        if (v23 == 0) {
            v25 = *(ptr_u *)&g_14250dd48;
            v26 = *(uint64_u *)(*(uint64_u *)v25 + 56);
            local_1a0 = v26;
            local_d8 = 0;
            if (v16) {
                v27 = (uint64_t)&g_141a682c0;
            } else {
                if (v8 == 0) {
                    local_50 = 0;
                    v28 = 0;
                    goto L_b39;
                }
                v27 = v8;
            }
            v29 = lstrlenW(v27) /* likely */;
            local_1a4 = v29;
            v30 = (v29 << 1) + 2;
            if (v30 < 129) {
                v28 = (uint64_t)local_d4;
            } else {
                v28 = sub_14038f5c0(v30) /* likely */;
            }
            memset(v28, 0, v30) /* likely */;
            WideCharToMultiByte(local_d8, 0, v27, local_1a4, v28, v30, 0, 0) /* likely */;
            local_50 = v28;
            v26 = local_1a0;
            v25 = *(ptr_u *)&g_14250dd48;
        L_b39:
            v31 = ((fn_t)v26)(v25, v28) /* likely */;
            v32 = (void *)local_50;
            if (v32 != NULL) {
                *(uint8_t *)v32 = 0;
                if (local_50 != (uint64_t)local_d4) {
                    sub_14038f780();
                }
            }
            if ((uint8_t)v31 != 0) {
                a1->f0x410_32 = a1->f0x410_32 | 1;
                v33 = *(ptr_u *)&g_14250dd48;
                if ((uint8_t)VCALL(v33, 10)(v33) /* likely */ != 0) {
                    if (v8 != 0) {
                        sub_140324820(v8) /* likely */;
                    }
                    return 1;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"StoreStats() failed!") /* likely */;
                a1->f0x410_32 = a1->f0x410_32 & 0xfffffffe;
                v13 = 0;
            } else {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SetAchievement() failed!") /* likely */;
                v13 = 0;
            }
        } else {
            v13 = 1;
        }
        local_1a4 = v13;
        sub_140c46840(a1, sub_140467610(&local_1a0, (void *)a1 + 1472), &local_1a4) /* likely */;
    L_b9:
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v2 = v13;
    }
    return v2;
}
