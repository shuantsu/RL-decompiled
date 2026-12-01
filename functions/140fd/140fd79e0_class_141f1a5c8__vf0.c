/* class_141f1a5c8::vf0 @ 0x140fd79e0
 * name: class_141f1a5c8::vf0 (vtable); C name class_141f1a5c8__vf0
 * 52 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd79f0 sub_140fa2eb0
 *   0x140fd79fc sub_140fd5280
 *   0x140fd7a01 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a5c8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f1a5c8 vtable_141f1a5c8 [code]
 * interface:
 *   signature: void class_141f1a5c8__vf0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1a5c8; /* likely: a class, its layout is in types.h */

// 0x140fd79e0 class_141f1a5c8__vf0 (52 bytes)
// likely: that there is no result (heuristic)
void class_141f1a5c8__vf0(struct class_141f1a5c8 *this, struct s_140fa1e80_0 *a2)
{
    sub_140fa2eb0();
    sub_140fd5280((void *)this + 8, a2);
    LeaveCriticalSection() /* likely */;
    return;
}
