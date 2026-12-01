/* class_141d42218::vf17 @ 0x140b019b0
 * name: class_141d42218::vf17 (vtable); C name class_141d42218__vf17
 * 44 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b019c2 sub_140b02fa0
 * tail calls:
 *   sub_1405faa40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d42218 (slot 17, overrides sub_1405faa40; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 17 of 0x141d42218 vtable_141d42218 [code]
 *   slot 17 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 17 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h */

// 0x140b019b0 class_141d42218__vf17 (44 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf17(struct class_141d42218 *this)
{
    sub_140b02fa0(this, 0);
    sub_1405faa40(this); return;
}
