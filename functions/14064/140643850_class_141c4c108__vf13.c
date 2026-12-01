/* class_141c4c108::vf13 @ 0x140643850
 * name: class_141c4c108::vf13 (vtable); C name class_141c4c108__vf13
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140643860 class_141b842f8::vf13
 * tail calls:
 *   sub_14062e810
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4c108 (slot 13, overrides class_141b842f8::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: void class_141c4c108__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405428d0_1; /* likely: accessed elsewhere (types.h) */

struct class_141c4c108; /* likely: a class, its layout is in types.h */

// 0x140643850 class_141c4c108__vf13 (46 bytes)
// likely: that there is no result (heuristic)
void class_141c4c108__vf13(struct class_141c4c108 *this, struct s_1405428d0_1 *a2)
{
    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    sub_14062e810(a2, (void *)this + 696); return;
}
