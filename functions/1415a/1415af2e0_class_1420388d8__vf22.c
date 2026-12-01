/* class_1420388d8::vf22 @ 0x1415af2e0
 * name: class_1420388d8::vf22 (vtable); C name class_1420388d8__vf22
 * 51 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415af2f0 class_142036b00::vf22
 *   0x1415af300 sub_141622590
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420388d8 (slot 22, overrides class_142036b00::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x1420388d8 vtable_1420388d8 [code]
 * interface:
 *   signature: i64@rax class_1420388d8__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420388d8; /* likely: a class, its layout is in types.h */

// 0x1415af2e0 class_1420388d8__vf22 (51 bytes)
// likely: the result (heuristic)
void *class_1420388d8__vf22(struct class_1420388d8 *this, void *a2)
{
    class_142036b00__vf22((struct class_142036b00 *)this, a2);
    sub_141622590(*(uint64_u *)a2 + 96, (void *)this + 96);
    return a2;
}
