/* class_141c4c108::vf131 @ 0x140633dd0
 * name: class_141c4c108::vf131 (vtable); C name class_141c4c108__vf131
 * 42 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140633df0 sub_140966650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141c4c108 (slot 131, overrides sub_140414cd0) [likely]
 * vtable slots:
 *   slot 131 of 0x141c4c108 vtable_141c4c108 [code]
 * interface:
 *   signature: i8@rax class_141c4c108__vf131(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4c108; /* likely: a class, its layout is in types.h */

// 0x140633dd0 class_141c4c108__vf131 (42 bytes)
// likely: the result (heuristic)
int8_t class_141c4c108__vf131(struct class_141c4c108 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return sub_140966650((void *)this + 608, (void *)this + 208, a2, a3, a4);
}
