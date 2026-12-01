/* class_141e1ba48::vf11 @ 0x140d38fc0
 * name: class_141e1ba48::vf11 (vtable); C name class_141e1ba48__vf11
 * 71 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d38ffb sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e1bb50 u"DownloadLeaderboardEntries: IOFailure when reading leaderboa..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1ba48 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e1ba48 vtable_141e1ba48 [code]
 * interface:
 *   signature: i32@rax class_141e1ba48__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e1ba48::vf10 at 0x140d467af, through class_141e1ba48::vf11
 */
struct s_140d38fc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d38fc0_1) == 20, "");

struct class_141e1ba48; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d38fc0 class_141e1ba48__vf11 (71 bytes)
// likely: the result (heuristic)
int32_t class_141e1ba48__vf11(struct class_141e1ba48 *this, struct s_140d38fc0_1 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    this->f0x38_64 = v1;
    this->f0x40_64 = a2->f0x8_64;
    this->f0x48_32 = a2->f0x10_32;
    if ((uint32_t)a3 != 0 || v1 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"DownloadLeaderboardEntries: IOFailure when reading leaderboard entries", a3, v1) /* likely */;
        return 0;
    }
    return 1;
}
