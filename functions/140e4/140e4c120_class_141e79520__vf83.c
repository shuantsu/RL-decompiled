/* class_141e79520::vf83 @ 0x140e4c120
 * name: class_141e79520::vf83 (vtable); C name class_141e79520__vf83
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141c36140::vf83
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e79520 (slot 83, overrides class_141c36140::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141e79520__vf83(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm1); result likely]
 *   summary: reads {rcx, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c36140::vf85 at 0x1405fbda9, through class_141c36140::vf83 (vf83_DumpTempAllocsToFile)
 */
struct class_141e79520; /* likely: a class, its layout is in types.h; fields used here: f0x140_32 */

// 0x140e4c120 class_141e79520__vf83 (18 bytes)
// likely: that there is no result (heuristic)
void class_141e79520__vf83(struct class_141e79520 *this)
{
    class_141c36140__vf83((struct class_141c36140 *)this, 0, 0.0, this->f0x140_32); return;
}
