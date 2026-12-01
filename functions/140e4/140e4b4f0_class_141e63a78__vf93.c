/* class_141e63a78::vf93 @ 0x140e4b4f0
 * name: class_141e63a78::vf93 (vtable); C name class_141e63a78__vf93
 * 44 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4b511 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142513138 g_142513138 read 8
 * class: class_141e63a78 (slot 93, introduced)
 * vtable slots:
 *   slot 93 of 0x141e63a78 vtable_141e63a78 [code]
 * interface:
 *   signature: void class_141e63a78__vf93(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h */

// 0x140e4b4f0 class_141e63a78__vf93 (44 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf93(struct class_141e63a78 *this)
{
    this->vt->vf69(this, *(uint64_u *)&g_142513138, (void *)this + 248, 0, 0) /* likely */;
    return;
}
