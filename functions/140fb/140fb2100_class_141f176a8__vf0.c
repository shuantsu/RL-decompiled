/* class_141f176a8::vf0 @ 0x140fb2100
 * name: class_141f176a8::vf0 (vtable); C name class_141f176a8__vf0
 * 52 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2110 sub_140fa2eb0
 *   0x140fb211c sub_140fb0f30
 *   0x140fb2121 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f176a8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f176a8 vtable_141f176a8 [code]
 * interface:
 *   signature: void class_141f176a8__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1d60_0; /* likely: accessed elsewhere (types.h) */

struct class_141f176a8; /* likely: a class, its layout is in types.h */

// 0x140fb2100 class_141f176a8__vf0 (52 bytes)
// likely: that there is no result (heuristic)
void class_141f176a8__vf0(struct class_141f176a8 *this, struct s_140fa1d60_0 *a2)
{
    sub_140fa2eb0();
    sub_140fb0f30((void *)this + 8, a2);
    LeaveCriticalSection() /* likely */;
    return;
}
