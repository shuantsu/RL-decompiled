/* class_141f17698::vf0 @ 0x140fb20a0
 * name: class_141f17698::vf0 (vtable); C name class_141f17698__vf0
 * 91 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb20b0 sub_140fa2eb0
 *   0x140fb20c6 sub_140fa0230
 *   0x140fb20cb LeaveCriticalSection (import)
 *   0x140fb20e3 sub_140fa1d60
 *   0x140fb20e8 LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17698 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141f17698 vtable_141f17698 [code]
 * interface:
 *   signature: void class_141f17698__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa1d60_0; /* likely: accessed elsewhere (types.h) */

struct class_141f17698; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140fb20a0 class_141f17698__vf0 (91 bytes)
// likely: that there is no result (heuristic)
void class_141f17698__vf0(struct class_141f17698 *this, struct s_140fa1d60_0 *a2)
{
    sub_140fa2eb0();
    if (*(uint32_u *)this->f0x8_64 == 0) {
        sub_140fa1d60(a2, 1);
        LeaveCriticalSection(a2, 1) /* likely */;
        return;
    }
    sub_140fa0230(a2, 4, __noarg);
    LeaveCriticalSection() /* likely */;
    return;
}
