/* class_141e63a78::vf92 @ 0x140e4b520
 * name: class_141e63a78::vf92 (vtable); C name class_141e63a78__vf92
 * 44 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4b541 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1425131a0 g_1425131a0 read 8
 * class: class_141e63a78 (slot 92, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 92 of 0x141e63a78 vtable_141e63a78 [code]
 *   slot 92 of 0x141eb45c0 vtable_141eb45c0 [code]
 * interface:
 *   signature: void class_141e63a78__vf92(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e63a78; /* likely: a class, its layout is in types.h */

// 0x140e4b520 class_141e63a78__vf92 (44 bytes)
// likely: that there is no result (heuristic)
void class_141e63a78__vf92(struct class_141e63a78 *this)
{
    this->vt->vf69(this, *(uint64_u *)&g_1425131a0, (void *)this + 216, 0, 0) /* likely */;
    return;
}
