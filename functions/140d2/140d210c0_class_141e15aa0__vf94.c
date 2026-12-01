/* class_141e15aa0::vf94 @ 0x140d210c0
 * name: class_141e15aa0::vf94 (vtable); C name class_141e15aa0__vf94
 * 409 bytes, 17 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d210dc (indirect)
 *   0x140d21165 sub_1402ed320
 *   0x140d21190 sub_140396550
 *   0x140d211c2 sub_140396550
 *   0x140d211ca sub_140d39940
 *   0x140d211fb sub_140396550
 *   0x140d21213 (indirect)
 *   0x140d2123e sub_140396550
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e10ba0 u"bUseVAC"
 *   0x141e10bb0 u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks"
 *   0x141e10c18 u"Steam server wants VAC: %i"
 *   0x141e10c50 u"WARNING!!! VAC mode set through bUseVac in .ini; can't be mo..."
 *   0x141e10d10 u"Creating a private match (not registered with Steam)"
 *   0x141e10d80 u"CreateInternetGame: GameSettings == NULL"
 *   0x141e10de0 u"Can't create an Internet game without a network connection"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x14250ade0 g_14250ade0 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd1c g_14250dd1c read 4
 * class: class_141e15aa0 (slot 94, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 94 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i64@rax class_141e15aa0__vf94(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d89440::vf78 at 0x140c141ba, through class_141d89440::vf94
 * virtual caller (likely): class_141e15aa0::vf78 at 0x140d218ed, through class_141e15aa0::vf94
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140d210c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[20];
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[103];
            uint8_t f0x120_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint32_t f0xb8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d210c0_32) == 289, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d210c0 class_141e15aa0__vf94 (409 bytes)
// likely: the result (heuristic)
uint64_t class_141e15aa0__vf94(struct class_141e15aa0 *this)
{
    void *v1;
    uint64_t v2, v4;
    struct s_140d210c0_32 *v3;
    struct s_1402ec580_0 *v5;
    uint32_t v6, v7;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v1, 16)(v1) /* likely */ == 0) {
        v2 = (uint64_t)u"Can't create an Internet game without a network connection";
    } else {
        v3 = (struct s_140d210c0_32 *)this->f0x68_64;
        if (v3 != NULL) {
            if (*(uint32_u *)&g_1423b8e2c == 0 || *(uint32_u *)&g_14250dd18 != 0) {
                if (*(uint32_u *)&g_14250dd1c == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Creating a private match (not registered with Steam)") /* likely */;
                    v4 = 0;
                } else if ((v3->f0xb8_8 & 1) == 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Creating a private match (not registered with Steam)") /* likely */;
                    v4 = 0;
                } else if ((int32_t)v3->f0xa0_32 < 1) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Creating a private match (not registered with Steam)") /* likely */;
                    v4 = 0;
                } else {
                    v5 = *(ptr_u *)&g_1423b0d78;
                    shadow_2 = 0;
                    sub_1402ed320(v5, u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks", u"bUseVAC", &shadow_2, &g_1423b9700);
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam server wants VAC: %i", (*(uint32_u *)(this->f0x68_64 + 184) >> 9) & 1) /* likely */;
                    v6 = shadow_2;
                    if (v6 != ((*(uint32_u *)(this->f0x68_64 + 184) >> 9) & 1)) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"WARNING!!! VAC mode set through bUseVac in .ini; can't be modified ingame. VAC status: %i", v6) /* likely */;
                    }
                    v7 = (uint32_t)sub_140d39940(this);
                    v4 = v7 == 0 ? (uint32_t)0x80004005 : 0;
                    if (v7 == 0) {
                        return v4;
                    }
                }
            } else {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Creating a private match (not registered with Steam)") /* likely */;
                v4 = 0;
            }
            *(uint8_t *)(this->f0x68_64 + 288) = 1;
            this->vt->vf100_DumpTempAllocsToFile(this) /* likely */;
            return (uint32_t)v4;
        }
        v2 = (uint64_t)u"CreateInternetGame: GameSettings == NULL";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, v2) /* likely */;
    return 0x80004005;
}
