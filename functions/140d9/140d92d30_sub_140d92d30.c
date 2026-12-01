/* sub_140d92d30 @ 0x140d92d30
 * 241 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d92d60 (indirect)
 *   0x140d92d8b (indirect)
 *   0x140d92dad (indirect)
 *   0x140d92dcf enum AKRESULT AK::SoundEngine::SetPanningRule(enum AkPanningRule, uint64_t)
 *   0x140d92df4 enum AKRESULT AK::SoundEngine::SetState(wchar_t const*, wchar_t const*)
 *   0x140d92e16 enum AKRESULT AK::SoundEngine::SetState(wchar_t const*, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e30898 u"Headphones"
 *   0x141e308b0 u"Platform"
 *   0x141e308c4 u"PC"
 *   0x141e308d0 u"Platform"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140d92d30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d92d30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92d30_1) == 48, "");

struct s_140d92d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92d30_32) == 1888, "");

struct s_140d92d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint8_t f0x1b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92d30_33) == 433, "");

// 0x140d92d30 sub_140d92d30 (241 bytes)
// likely: that there is no result (heuristic)
void sub_140d92d30(uint64_t a1, struct s_140d92d30_1 *a2)
{
    void *v1, *v3, *v4, *v8;
    uint64_t v2, v5;
    struct s_140d92d30_32 *v6;
    uint8_t v7;
    struct s_140d92d30_33 *v9;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = *(ptr_u *)&g_1424fb810;
    v7 = shadow_1;
    if (v6 == NULL) {
        return;
    }
    v8 = (void *)v6->f0x758_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140d92d30_33 *)VCALL(v8, 86)(v8) /* likely */;
    if (v9 == NULL) {
        return;
    }
    v9->f0x1b0_8 = v7;
    if (*(uint8_t *)&g_142510000 == 0) {
        return;
    }
    AK__SoundEngine__SetPanningRule(v7 == 1, 0);
    if (v7 == 0 || v7 != 1) {
        if (*(uint8_t *)&g_142510000 != 0) {
            AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr(u"Platform", u"PC");
        }
    } else if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr(u"Platform", u"Headphones");
        return;
    }
    return;
}
