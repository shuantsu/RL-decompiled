/* class_141d6b548::vf8 @ 0x140bbd2e0
 * name: class_141d6b548::vf8 (vtable); C name class_141d6b548__vf8
 * 49 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd2e9 class_141b842f8::vf8
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d6b548 (slot 8, overrides class_141b842f8::vf8; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 8 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 8 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 8 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: void class_141d6b548__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6b548; /* likely: a class, its layout is in types.h */

// 0x140bbd2e0 class_141d6b548__vf8 (49 bytes)
// likely: that there is no result (heuristic)
void class_141d6b548__vf8(struct class_141d6b548 *this)
{
    class_141b842f8__vf8((struct class_141b842f8 *)this);
    if (*(uint32_u *)&g_1423c1728 != 0) {
        return;
    }
    this->vt->vf172_DumpTempAllocsToFile(this, 0) /* likely */; return;
}
