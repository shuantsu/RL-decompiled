/* class_141bd72a8::vf2 @ 0x140509c80
 * name: class_141bd72a8::vf2 (vtable); C name class_141bd72a8__vf2
 * 42 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140509c97 (indirect)
 * tail calls:
 *   sub_14037a890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd72a8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141bd72a8 vtable_141bd72a8 [code]
 * interface:
 *   signature: void class_141bd72a8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd72a8; /* likely: a class, its layout is in types.h */

struct s_14037a890_0; /* likely: accessed elsewhere (types.h) */

// 0x140509c80 class_141bd72a8__vf2 (42 bytes)
// likely: that there is no result (heuristic)
void class_141bd72a8__vf2(struct class_141bd72a8 *this, void *a2)
{
    sub_14037a890(VCALL(a2, 8)(a2, (void *)this + 16) /* likely */, (void *)this + 24) /* likely */; return;
}
