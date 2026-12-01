/* class_141e19ec0::vf25 @ 0x140d2e3a0
 * name: class_141e19ec0::vf25 (vtable); C name class_141e19ec0__vf25
 * 354 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2e3be sub_1406e4490
 *   0x140d2e3cb sub_140d43360
 *   0x140d2e42f sub_1402edb20
 *   0x140d2e455 sub_1402edb20
 *   0x140d2e481 sub_1402ed320
 *   0x140d2e4ad sub_140396550
 *   0x140d2e4ea sub_140396550
 *   0x140d2e4fb sub_14028edf0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0bb78 u"VOIPVolumeMultiplier"
 *   0x141e0bbb0 u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks"
 *   0x141e0bc18 u"MaxVOIPVolume"
 *   0x141e0bc40 u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks"
 *   0x141e0bca8 u"bHasVoiceEnabled"
 *   0x141e0bcd0 u"VoIP"
 *   0x141e0bce0 u"Skipping voice initialization for dedicated server"
 *   0x141e0bd50 u"The desired playback sample rate is %d."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x14250dd18 g_14250dd18 read 4
 * class: class_141e19ec0 (slot 25, introduced)
 * vtable slots:
 *   slot 25 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i32@rax class_141e19ec0__vf25(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e163b8::vf78 at 0x140d2eb85, through class_141e19ec0::vf25
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x11c_32 */

struct s_140d2e3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d2e3a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2e3a0_32) == 88, "");

struct s_140d2e3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d2e3a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2e3a0_33) == 136, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d2e3a0 class_141e19ec0__vf25 (354 bytes)
// likely: the result (heuristic)
int32_t class_141e19ec0__vf25(struct class_141e19ec0 *this)
{
    struct s_140d2e3a0_32 *v1;
    uint64_t v2, v5;
    struct s_140d2e3a0_33 *v3;
    struct s_1402ec580_0 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140d2e3a0_32 *)sub_1406e4490();
    if (v1 != NULL) {
        v2 = sub_140d43360();
        if (v2 != 0) {
            v3 = (struct s_140d2e3a0_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_140d2e3a0_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
    this->f0x110_64 = (uint64_t)v1;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return 0;
    }
    sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks", u"VOIPVolumeMultiplier", (void *)this + 264, &g_1423b9700);
    sub_1402edb20(*(uint64_u *)&g_1423b0d78, u"OnlineSubsystemSteamworks.OnlineSubsystemSteamworks", u"MaxVOIPVolume", (void *)this + 288, &g_1423b9700);
    v4 = *(ptr_u *)&g_1423b0d78;
    shadow_0 = 0;
    if ((uint32_t)sub_1402ed320(v4, u"VoIP", u"bHasVoiceEnabled", &shadow_0, &g_1423b9700) == 0 || shadow_0 != 0) {
        if (*(uint32_u *)&g_1423b8e2c != 0) {
            this->f0x11c_32 = 0x2af8;
            sub_140396550(*(uint64_u *)&g_1422b1420, 863, u"The desired playback sample rate is %d.", 0x2af8) /* likely */;
            v5 = sub_14028edf0();
            return v5;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Skipping voice initialization for dedicated server") /* likely */;
    }
    return 0;
}
