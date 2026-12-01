/* class_141b514a8::vf13 @ 0x14030e5d0
 * name: class_141b514a8::vf13 (vtable); C name class_141b514a8__vf13
 * 43 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e5e0 sub_1403b6a50
 * tail calls:
 *   sub_140300a10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b514a8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b514a8 vtable_141b514a8 [code]
 * interface:
 *   signature: i64@rax class_141b514a8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140300a10_0; /* likely: accessed elsewhere (types.h) */

struct class_141b514a8; /* likely: a class, its layout is in types.h */

// 0x14030e5d0 class_141b514a8__vf13 (43 bytes)
// likely: the result (heuristic)
uint64_t class_141b514a8__vf13(struct class_141b514a8 *this, struct s_140300a10_0 *a2)
{
    sub_1403b6a50(this, a2);
    return sub_140300a10(a2, (void *)this + 96);
}
