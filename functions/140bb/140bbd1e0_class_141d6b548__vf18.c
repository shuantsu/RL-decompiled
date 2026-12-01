/* class_141d6b548::vf18 @ 0x140bbd1e0
 * name: class_141d6b548::vf18 (vtable); C name class_141d6b548__vf18
 * 58 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbd1ff (indirect)
 * tail calls:
 *   class_141b842f8::vf18
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d6b548 (slot 18, overrides class_141b842f8::vf18; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 18 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 18 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 18 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: void class_141d6b548__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6b548; /* likely: a class, its layout is in types.h */

// 0x140bbd1e0 class_141d6b548__vf18 (58 bytes)
// likely: that there is no result (heuristic)
void class_141d6b548__vf18(struct class_141d6b548 *this, void *a2)
{
    if (*(uint32_u *)&g_1423c1728 == 0) {
        this->vt->vf172_DumpTempAllocsToFile(this, *(uint64_u *)a2) /* likely */;
    }
    class_141b842f8__vf18((struct class_141b842f8 *)this, a2); return;
}
