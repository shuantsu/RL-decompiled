/* class_141f17658::vf0 @ 0x140fb2380
 * name: class_141f17658::vf0 (vtable); C name class_141f17658__vf0
 * 70 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb2390 sub_140fa2eb0
 *   0x140fb23a0 QueryPerformanceCounter (import)
 *   0x140fb23ae sub_140fa0230
 *   0x140fb23b3 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17658 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f17658 vtable_141f17658 [code]
 * interface:
 *   signature: void class_141f17658__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1d60_0; /* likely: accessed elsewhere (types.h) */

struct class_141f17658; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140fb2380 class_141f17658__vf0 (70 bytes)
// likely: that there is no result (heuristic)
void class_141f17658__vf0(struct class_141f17658 *this, struct s_140fa1d60_0 *a2)
{
    sub_140fa2eb0();
    QueryPerformanceCounter(this->f0x8_64 + 168) /* likely */;
    sub_140fa0230(a2, 2, __noarg);
    LeaveCriticalSection() /* likely */;
    return;
}
