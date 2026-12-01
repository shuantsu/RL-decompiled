/* class_141c96c10::vf18 @ 0x140774c20
 * name: class_141c96c10::vf18 (vtable); C name class_141c96c10__vf18
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140774c30 sub_140774dc0
 * tail calls:
 *   sub_1403b22b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c96c10 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c96c10 vtable_141c96c10 [code]
 * interface:
 *   signature: void class_141c96c10__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96c10; /* likely: a class, its layout is in types.h */

// 0x140774c20 class_141c96c10__vf18 (42 bytes)
// likely: that there is no result (heuristic)
void class_141c96c10__vf18(struct class_141c96c10 *this)
{
    sub_140774dc0(this);
    sub_1403b22b0(this); return;
}
