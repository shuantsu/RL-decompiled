/* class_141d8bee0::vf82 @ 0x140c2a8b0
 * name: class_141d8bee0::vf82 (vtable); C name class_141d8bee0__vf82
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2a8c0 sub_140c45e80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8bee0 (slot 82, overrides class_141b915d0::vf82; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 82 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i64@rax class_141d8bee0__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c2a8b0 class_141d8bee0__vf82 (30 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d8bee0__vf82(struct class_141d8bee0 *this, struct s_140398300_0 *a2, uint64_t a3)
{
    sub_140c45e80((void *)this + 768, a2, a3);
    return a2;
}
