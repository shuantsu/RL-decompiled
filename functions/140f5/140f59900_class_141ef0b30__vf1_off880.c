/* class_141ef0b30::vf1_off880 @ 0x140f59900
 * name: class_141ef0b30::vf1_off880 (vtable); C name class_141ef0b30__vf1_off880
 * 34 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f59910 sub_140a60120
 * tail calls:
 *   sub_140a528c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0b30 (slot 1 of its table at +0x370, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef0c28 vtable_141ef0c28 [code]
 * interface:
 *   signature: void class_141ef0b30__vf1_off880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rsi, r8, r9, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f59900 class_141ef0b30__vf1_off880 (34 bytes)
// likely: that there is no result (heuristic)
void class_141ef0b30__vf1_off880(void *a1)
{
    void *v1;

    v1 = a1 - 880;
    sub_140a60120(v1);
    sub_140a528c0(v1); return;
}
