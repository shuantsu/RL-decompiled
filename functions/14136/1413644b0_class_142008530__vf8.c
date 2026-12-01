/* class_142008530::vf8 @ 0x1413644b0
 * name: class_142008530::vf8 (vtable); C name class_142008530__vf8
 * 81 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413644c5 sub_14135e0c0
 *   0x1413644d0 (indirect)
 *   0x1413644dc (indirect)
 *   0x1413644e9 sub_141364510
 * tail calls:
 *   sub_14135e760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008530 (slot 8, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141dff640 vtable_141dff640 [code]
 *   slot 8 of 0x142008530 vtable_142008530 [code]
 * interface:
 *   signature: void class_142008530__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008530::vf9 at 0x14136244c, through class_142008530::vf8
 */
struct class_142008530; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x1413644b0 class_142008530__vf8 (81 bytes)
// likely: that there is no result (heuristic)
void class_142008530__vf8(struct class_142008530 *this)
{
    void *v1;

    v1 = (void *)(this->f0x48_64 + 64);
    sub_14135e0c0(v1);
    this->vt->vf16_DumpTempAllocsToFile(this) /* likely */;
    this->vt->vf17_DumpTempAllocsToFile(this) /* likely */;
    sub_141364510((void *)this + 80, this) /* likely */;
    sub_14135e760(v1); return;
}
