/* class_141e41fb8::vf15 @ 0x140dcf500
 * name: class_141e41fb8::vf15 (vtable); C name class_141e41fb8__vf15
 * 281 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcf525 sub_140396550
 *   0x140dcf52c SetCapture (import)
 *   0x140dcf534 ClipCursor (import)
 *   0x140dcf545 ShowCursor (import)
 *   0x140dcf57c DestroyWindow (import)
 *   0x140dcf5ae SystemParametersInfoW (import)
 *   0x140dcf5c8 SystemParametersInfoW (import)
 *   0x140dcf5e2 SystemParametersInfoW (import)
 *   0x140dcf5fd sub_1402ebcb0
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e41910 u"Executing UWindowsClient::ShutdownAfterError"
 *   0x141e41970 u"WinDrv.Accessibility"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 arg
 *   0x142510810 g_142510810 read 8
 *   0x142510818 g_142510818 read 4
 * class: class_141e41fb8 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 15 of 0x141e41fb8 vtable_141e41fb8 [code]
 * interface:
 *   signature: ? class_141e41fb8__vf15(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e41fb8; /* likely: a class, its layout is in types.h */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140dcf500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcf500_32) == 200, "");

struct s_1402ebcb0_0; /* likely: accessed elsewhere (types.h) */

// 0x140dcf500 class_141e41fb8__vf15 (281 bytes)
// likely: parameter this (heuristic)
uint64_t class_141e41fb8__vf15(struct class_141e41fb8 *this)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v5;

    sub_140396550(*(uint64_u *)&g_1422b1420, 763, u"Executing UWindowsClient::ShutdownAfterError") /* likely */;
    SetCapture(0) /* likely */;
    ClipCursor(0) /* likely */;
    do {
    } while ((int32_t)ShowCursor(1) /* likely */ < 0);
    v1 = *(uint32_u *)&g_142510818;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(*(uint64_u *)&g_142510810 + ((int64_t)(int32_t)v2 << 3)) + 192;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                DestroyWindow(v5, v3) /* likely */;
                *(uint64_u *)v4 = 0;
                v3 = *(uint32_u *)&g_142510818;
            }
            v6 = v2 + 1;
            v2 = v6;
        } while (v2 < (uint32_t)v3);
    }
    SystemParametersInfoW(59, 8, (void *)this + 648, 0) /* likely */;
    SystemParametersInfoW(53, 8, (void *)this + 656, 0) /* likely */;
    SystemParametersInfoW(51, 24, (void *)this + 664, 0) /* likely */;
    sub_1402ebcb0(*(uint64_u *)&g_1423b0d78, u"WinDrv.Accessibility", &g_1423b9700);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
