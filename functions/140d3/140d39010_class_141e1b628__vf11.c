/* class_141e1b628::vf11 @ 0x140d39010
 * name: class_141e1b628::vf11 (vtable); C name class_141e1b628__vf11
 * 111 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d39059 sub_1403963c0
 *   0x140d39073 sub_1403963c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e1b720 u"FindLeaderboard: Got IOFailure while finding leaderboard"
 *   0x141e1b7a0 u"FindLeaderboard: Leaderboard not found"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1b628 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e1b628 vtable_141e1b628 [code]
 * interface:
 *   signature: i32@rax class_141e1b628__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e1b628::vf10 at 0x140d4662f, through class_141e1b628::vf11
 */
struct s_140d39010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d39010_1) == 9, "");

struct class_141e1b628; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x38_64, f0x40_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d39010 class_141e1b628__vf11 (111 bytes)
// likely: the result (heuristic)
int32_t class_141e1b628__vf11(struct class_141e1b628 *this, struct s_140d39010_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a2->f0x0_64;
    this->f0x38_64 = v1;
    v2 = a2->f0x8_8;
    this->f0x40_32 = v2 != 0;
    if ((uint32_t)a3 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FindLeaderboard: Got IOFailure while finding leaderboard", a3, v1) /* likely */;
        return 0;
    }
    if (v2 == 0 || v1 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FindLeaderboard: Leaderboard not found", a3, v1) /* likely */;
        return 0;
    }
    this->f0x24_32 = 1;
    return 1;
}
