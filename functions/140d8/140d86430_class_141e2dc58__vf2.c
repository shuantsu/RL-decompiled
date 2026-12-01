/* class_141e2dc58::vf2 @ 0x140d86430
 * name: class_141e2dc58::vf2 (vtable); C name class_141e2dc58__vf2
 * 380 bytes, 11 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d86461 EOS_EResult_ToString (import)
 *   0x140d86472 lstrlenA (import)
 *   0x140d864a5 sub_14038f5c0
 *   0x140d864c0 MultiByteToWideChar (import)
 *   0x140d864f8 sub_140396550
 *   0x140d86520 sub_14038f780
 *   0x140d8653d sub_140d6f8c0
 *   0x140d86553 EOS_Achievements_GetPlayerAchievementCount (import)
 *   0x140d86573 sub_140467610
 *   0x140d86584 sub_140c46840
 *   0x140d86594 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e2ccc0 u"ReadAchievements() failed with result code (%s)"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f808 g_14250f808 write 4
 * class: class_141e2dc58 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e2dc58 vtable_141e2dc58 [code]
 * interface:
 *   signature: void class_141e2dc58__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2dc58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d86430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86430_32) == 504, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d86430 class_141e2dc58__vf2 (380 bytes)
// likely: that there is no result (heuristic)
void class_141e2dc58__vf2(struct class_141e2dc58 *this, void *a2)
{
    uint32_t v1, v6, v7;
    struct s_140d86430_32 *v2;
    struct s_140467610_0 *v3;
    uint64_t v4, v5;
    void *v8;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[24];
    uint8_t local_138[256];
    uint64_t local_38;

    v1 = *(uint32_u *)*(uint64_u *)a2;
    if (v1 == 0) {
        local_160 = 1;
        v2 = (struct s_140d86430_32 *)this->f0x8_64;
        local_158 = sub_140d6f8c0(__noarg, this->f0x10_8);
        *(uint32_u *)&g_14250f808 = (uint32_t)EOS_Achievements_GetPlayerAchievementCount(v2->f0x1f0_64, &local_160) /* likely */;
        local_168 = 0;
        v3 = (struct s_140467610_0 *)sub_140467610(local_150, this->f0x8_64 + 480);
        sub_140c46840(this->f0x8_64, v3, &local_168) /* likely */;
    } else {
        v4 = EOS_EResult_ToString(v1) /* likely */;
        if (v4 == 0) {
            local_38 = 0;
            v5 = 0;
        } else {
            v6 = (uint32_t)lstrlenA(v4) /* likely */;
            v7 = v6 + 1;
            if (v7 < 129) {
                v5 = (uint64_t)local_138;
            } else {
                v5 = sub_14038f5c0(mulhi_u64((uint64_t)v7 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v7 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, v4, v6, v5, v7) /* likely */;
            *(uint16_u *)(v5 + ((uint64_t)v6 << 1)) = 0;
            local_38 = v5;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"ReadAchievements() failed with result code (%s)", v5) /* likely */;
        v8 = (void *)local_38;
        if (v8 != NULL) {
            *(uint16_u *)v8 = 0;
            if (local_38 != (uint64_t)local_138) {
                sub_14038f780();
            }
        }
    }
    return;
}
