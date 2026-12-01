/* sub_140d82720 @ 0x140d82720
 * 488 bytes, 20 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8275b sub_140d6f8c0
 *   0x140d8277b sub_140396550
 *   0x140d8278c __security_check_cookie
 *   0x140d827c4 sub_1403a21c0
 *   0x140d827e0 sub_1402d2af0
 *   0x140d827f7 sub_140324e50
 *   0x140d82816 sub_14038f780
 *   0x140d8282e sub_140324820
 *   0x140d82863 sub_14038f5c0
 *   0x140d828c2 sub_140d87340
 *   0x140d828de (indirect)
 *   0x140d828f8 EOS_Achievements_UnlockAchievements (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e27c50 u"UnlockAchievement() failed due to the user not being logged ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2a168 g_141e2a168 stored
 *   0x141e2dc88 g_141e2dc88 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f808 g_14250f808 read 4
 * interface:
 *   signature: i32@rax sub_140d82720(i64 a0@rcx, i8 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d82720_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d82720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82720_0) == 504, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d82720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82720_32) == 12, "");

struct s_140d82720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82720_33) == 144, "");

struct class_141e2a168; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140d82720 sub_140d82720 (488 bytes)
// likely: the result (heuristic)
int32_t sub_140d82720(struct s_140d82720_0 *a1, uint8_t a2, uint32_t a3, float a4)
{
    uint64_t v1, v3, v5;
    struct s_140d82720_32 *v2;
    void *v4, *v7;
    struct class_141e2a168 *v6;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_1e0;
    uint8_t local_1d8[4];
    uint8_t local_1d4[132];
    uint64_t local_150;
    uint8_t local_148[256];

    v1 = sub_140d6f8c0(__noarg, a2);
    if (v1 != 0) {
        if (*(uint32_u *)&g_14250f808 == 0) {
            return 0;
        }
        if (100.0f > a4) {
            return 0;
        }
        v2 = (struct s_140d82720_32 *)sub_1403a21c0(&local_250, a3);
        if (v2->f0x8_32 == 0) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = v2->f0x0_64;
        }
        sub_140324e50(local_148, *(uint64_u *)(sub_1402d2af0(local_1d8, v3) + 136), 256) /* likely */;
        v4 = (void *)local_150;
        if (v4 != NULL) {
            *(uint8_t *)v4 = 0;
            if (local_150 != (uint64_t)local_1d4) {
                sub_14038f780();
            }
        }
        local_248 = 0;
        v5 = local_250;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        local_258 = (uint64_t)local_148;
        local_240 = 1;
        local_228 = 1;
        local_238 = v1;
        local_230 = (uint64_t)&local_258;
        v6 = (struct class_141e2a168 *)sub_14038f5c0(72) /* likely */;
        if (v6 != NULL) {
            v6->f0x8_64 = 0;
            v6->f0x10_64 = 0;
            v6->f0x18_64 = 0;
            v6->f0x20_64 = 0;
            v6->f0x28_64 = 0;
            v6->f0x30_64 = 0;
            v6->f0x38_64 = 0;
            v6->vt = (void *)&g_141e2a168;
            v6->f0x40_64 = 0;
        }
        local_218 = (uint64_t)&g_141e2dc88;
        local_210 = (uint64_t)a1;
        local_1e0 = (uint64_t)&local_218;
        sub_140d87340(&local_218, (void *)v6 + 8);
        v7 = (void *)local_1e0;
        if (v7 != NULL) {
            VCALL(v7, 4)(v7, (void *)v7 != &local_218) /* likely */;
        }
        EOS_Achievements_UnlockAchievements(a1->f0x1f0_64, &local_240, v6, sub_140d68e10) /* likely */;
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 223, u"UnlockAchievement() failed due to the user not being logged in") /* likely */;
    return 0;
}
