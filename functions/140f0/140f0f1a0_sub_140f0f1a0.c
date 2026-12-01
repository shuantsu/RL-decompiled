/* sub_140f0f1a0 @ 0x140f0f1a0
 * 103 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0f1b0 (indirect)
 *   0x140f0f1dc sub_140396550
 *   0x140f0f1fb sub_140396550
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141eeef00 u"FStatsSocketBase Disconnected."
 *   0x141eeef40 u"FStatsSocketBase Connection error."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141eeeee8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140f0f1a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eeeee8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f0f1a0 sub_140f0f1a0 (103 bytes)
// likely: the result (heuristic)
int32_t sub_140f0f1a0(struct class_141eeeee8 *this)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)VCALL(v1, 16)(v1) /* likely */;
    if (v2 != 0) {
        if (v2 == 2) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"FStatsSocketBase Connection error.") /* likely */;
            return 0;
        }
        return 1;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"FStatsSocketBase Disconnected.") /* likely */;
    return 0;
}
