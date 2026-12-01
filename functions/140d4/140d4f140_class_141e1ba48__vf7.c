/* class_141e1ba48::vf7 @ 0x140d4f140
 * name: class_141e1ba48::vf7 (vtable); C name class_141e1ba48__vf7
 * 107 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4f163 sub_1403963c0
 *   0x140d4f18f sub_140467610
 *   0x140d4f1a0 sub_140c46840
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e1c1e0 u"DownloadeLeaderboardEntries: ReadOnlineStats (leaderboard) h..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1ba48 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1ba48 vtable_141e1ba48 [code]
 * interface:
 *   signature: void class_141e1ba48__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1ba48; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x24_32, f0x4c_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4f140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f140_32) == 1792, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4f140 class_141e1ba48__vf7 (107 bytes)
// likely: that there is no result (heuristic)
void class_141e1ba48__vf7(struct class_141e1ba48 *this)
{
    void *v1;
    struct s_140467610_0 *v2;
    uint8_t local_18[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x4c_32 == 0) {
        if (this->f0x24_32 == 0) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"DownloadeLeaderboardEntries: ReadOnlineStats (leaderboard) has failed") /* likely */;
        }
        *(uint64_u *)(this->f0x18_64 + 1784) = 0;
        v1 = (void *)(this->f0x18_64 + 1392);
        shadow_0 = this->f0x24_32 != 0;
        v2 = (struct s_140467610_0 *)sub_140467610(local_18, v1);
        sub_140c46840(this->f0x18_64, v2, &shadow_0) /* likely */;
    }
    return;
}
