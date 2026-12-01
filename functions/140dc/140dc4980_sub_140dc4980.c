/* sub_140dc4980 @ 0x140dc4980
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc498f class_141e42290::class_141e42290 (2)
 *   0x140dc49a1 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140dc4980(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e42290; /* likely: a class, its layout is in types.h */

// 0x140dc4980 sub_140dc4980 (52 bytes)
// likely: the result (heuristic)
struct class_141e42290 *sub_140dc4980(struct class_141e42290 *a1, uint8_t a2)
{
    class_141e42290__ctor_2(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
