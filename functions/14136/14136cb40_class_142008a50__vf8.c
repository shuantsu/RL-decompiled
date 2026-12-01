/* class_142008a50::vf8 @ 0x14136cb40
 * name: class_142008a50::vf8 (vtable); C name class_142008a50__vf8
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136cb47 (indirect)
 * tail calls:
 *   sub_14136eea0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 8, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 8 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfaab0::vf10 at 0x140cc11af, through class_141dfaab0::vf8
 * virtual caller (likely): class_141dfaab0::vf23 at 0x140cd7965, through class_141dfaab0::vf8
 * virtual caller (likely): class_142008a50::vf10 at 0x14136caec, through class_142008a50::vf8
 */
struct class_142008a50; /* likely: a class, its layout is in types.h */

struct s_14136eea0_0; /* likely: accessed elsewhere (types.h) */

// 0x14136cb40 class_142008a50__vf8 (25 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf8(struct class_142008a50 *this)
{
    struct s_14136eea0_0 *v1;

    v1 = (struct s_14136eea0_0 *)this->vt->vf61(this) /* likely */;
    sub_14136eea0(v1); return;
}
