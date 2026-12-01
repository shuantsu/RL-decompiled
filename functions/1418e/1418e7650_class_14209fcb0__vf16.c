/* class_14209fcb0::vf16 @ 0x1418e7650
 * name: class_14209fcb0::vf16 (vtable); C name class_14209fcb0__vf16
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e765d sub_141839710
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209fcb0 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x14209fcb0 vtable_14209fcb0 [code]
 * interface:
 *   signature: i64@rax class_14209fcb0__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209fcb0; /* likely: a class, its layout is in types.h */

struct s_141839710_1; /* likely: accessed elsewhere (types.h) */

// 0x1418e7650 class_14209fcb0__vf16 (27 bytes)
// likely: the result (heuristic)
struct s_141839710_1 *class_14209fcb0__vf16(struct class_14209fcb0 *this, struct s_141839710_1 *a2)
{
    sub_141839710((void *)this + 24, a2);
    return a2;
}
