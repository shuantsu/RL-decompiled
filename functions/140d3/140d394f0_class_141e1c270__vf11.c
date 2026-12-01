/* class_141e1c270::vf11 @ 0x140d394f0
 * name: class_141e1c270::vf11 (vtable); C name class_141e1c270__vf11
 * 65 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d39525 sub_1403963c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e1c340 u"IOFailure when writing leaderboard score"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1c270 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141e1c270 vtable_141e1c270 [code]
 * interface:
 *   signature: i32@rax class_141e1c270__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e1c270::vf10 at 0x140d466ef, through class_141e1c270::vf11
 */
struct s_140d394f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d394f0_1) == 16, "");

struct class_141e1c270; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0x38_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d394f0 class_141e1c270__vf11 (65 bytes)
// likely: the result (heuristic)
int32_t class_141e1c270__vf11(struct class_141e1c270 *this, struct s_140d394f0_1 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a2->f0x8_64;
    this->f0x38_64 = v1;
    if (a3 != 0 || v1 == 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"IOFailure when writing leaderboard score") /* likely */;
        return 0;
    }
    this->f0x24_32 = 1;
    return 1;
}
