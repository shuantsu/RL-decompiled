/* sub_140d6df70 @ 0x140d6df70
 * 775 bytes, 36 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6dfc6 sub_1409c7dd0
 *   0x140d6dff6 sub_1409c7dd0
 *   0x140d6e028 sub_140324c10
 *   0x140d6e036 sub_140d6f8c0
 *   0x140d6e058 EOS_Achievements_GetPlayerAchievementCount (import)
 *   0x140d6e0b7 EOS_Achievements_CopyPlayerAchievementByIndex (import)
 *   0x140d6e0d9 sub_140396550
 *   0x140d6e0fa sub_1402d7bd0
 *   0x140d6e11a sub_140324c10
 *   0x140d6e137 memset (import)
 *   0x140d6e155 lstrlenA (import)
 *   0x140d6e18b sub_14038f5c0
 *   0x140d6e1a9 MultiByteToWideChar (import)
 *   0x140d6e1cf _wtoi (import)
 *   0x140d6e1f8 sub_14038f780
 *   0x140d6e226 EOS_Achievements_PlayerAchievement_Release (import)
 *   0x140d6e260 __security_check_cookie
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e26150 u"ReadAchievements() failed to read data for achievement (%d)."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i8@rax sub_140d6df70(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d6df70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d6df70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6df70_2) == 16, "");

struct s_140d6df70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6df70_0) == 504, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6df70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6df70_32) == 16, "");

struct s_140d6df70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6df70_33) == 24, "");

// 0x140d6df70 sub_140d6df70 (775 bytes)
// likely: the result; parameter a4 (heuristic)
int8_t sub_140d6df70(struct s_140d6df70_0 *a1, uint8_t a2, struct s_140d6df70_2 *a3, uint64_t a4)
{
    int32_t v1, v12, v13, v14, v15;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v11, v16, v17, v19, v20, v23, v24;
    uint32_t v9, v10, v21, v22, v27, v29;
    void *v18, *v25, *v28;
    double v26;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[256];
    uint64_t local_68;

    v1 = a3->f0x8_32;
    local_1a8 = (uint64_t)a1;
    if ((int32_t)a3->f0xc_32 < 0) {
        if (v1 >= 1) {
            v2 = 0;
            v3 = (uint32_t)v1;
            do {
                sub_1409c7dd0(a3->f0x0_64 + v2);
                v2 = v2 + 248;
                v3 = v3 - 1;
            } while (v3 != 0);
            a1 = (struct s_140d6df70_0 *)local_1a8;
        }
        a3->f0x8_32 = 0;
        if (a3->f0xc_32 != 0) {
            a3->f0xc_32 = 0;
            v4 = a3->f0x0_64;
            if (v4 != 0) {
                a3->f0x0_64 = sub_140324c10(v4, 0, 8) /* likely */;
            }
        }
    } else {
        if (v1 >= 1) {
            v5 = 0;
            v6 = (uint32_t)v1;
            do {
                sub_1409c7dd0(a3->f0x0_64 + v5);
                v5 = v5 + 248;
                v6 = v6 - 1;
            } while (v6 != 0);
            a1 = (struct s_140d6df70_0 *)local_1a8;
        }
        a3->f0x8_32 = 0;
    }
    v7 = sub_140d6f8c0(__noarg, a2);
    v8 = a1->f0x1f0_64;
    local_178 = 1;
    local_170 = v7;
    v9 = (uint32_t)EOS_Achievements_GetPlayerAchievementCount(v8, &local_178) /* likely */;
    local_1b0 = v9;
    local_1a0 = 2;
    *(uint64_u *)local_190 = 0;
    local_198 = v7;
    local_188 = v7;
    if (v9 == 0) {
        return 2;
    }
    v10 = v9;
    do {
        v11 = a1->f0x1f0_64;
        local_1b8 = 0;
        if ((uint32_t)EOS_Achievements_CopyPlayerAchievementByIndex(v11, &local_1a0, &local_1b8) /* likely */ == 0) {
            v12 = a3->f0x8_32;
            v13 = a3->f0xc_32;
            v14 = v12 + 1;
            a3->f0x8_32 = v14;
            if (v14 > v13) {
                v15 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 248);
                a3->f0xc_32 = v15;
                v16 = a3->f0x0_64;
                if (v16 != 0 || v15 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 * 248), 8) /* likely */;
                }
            }
            v17 = (int64_t)v12 * 248;
            memset(a3->f0x0_64 + v17, 0, 248) /* likely */;
            v18 = (void *)a3->f0x0_64;
            v19 = *(uint64_u *)(local_1b8 + 8);
            local_180 = v19;
            if (v19 == 0) {
                local_68 = 0;
                v20 = 0;
            } else {
                v21 = (uint32_t)lstrlenA(v19) /* likely */;
                v22 = v21 + 1;
                if (v22 < 129) {
                    v20 = (uint64_t)local_168;
                } else {
                    v20 = sub_14038f5c0(mulhi_u64((uint64_t)v22 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v22 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, local_180, v21, v20, v22) /* likely */;
                v10 = local_1b0;
                *(uint16_u *)(v20 + ((uint64_t)v21 << 1)) = 0;
                local_68 = v20;
            }
            v23 = _wtoi(v20) /* likely */;
            v24 = v17 + (uint64_t)v18;
            *(uint32_u *)v24 = v23;
            v25 = (void *)local_68;
            if (v25 != NULL) {
                *(uint16_u *)v25 = 0;
                if (local_68 != (uint64_t)local_168) {
                    sub_14038f780();
                }
            }
            v26 = *(double_u *)(local_1b8 + 16);
            if (f64_unordered(v26, 1.0) || f64_lessgreater(v26, 1.0)) {
                v27 = 0;
            } else {
                v27 = 2;
            }
            v28 = (void *)(v24 + 88);
            *(uint32_u *)v28 = *(uint32_u *)v28 & 0xfffffffd;
            *(uint32_u *)v28 = *(uint32_u *)v28 | v27;
            EOS_Achievements_PlayerAchievement_Release(local_1b8) /* likely */;
            a1 = (struct s_140d6df70_0 *)local_1a8;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ReadAchievements() failed to read data for achievement (%d).", *(uint32_u *)local_190) /* likely */;
        }
        v29 = *(uint32_u *)local_190 + 1;
        *(uint32_u *)local_190 = v29;
    } while (v29 < v10);
    return 2;
}
