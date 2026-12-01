/* class_141b5e8a8::vf54 @ 0x140337a20
 * name: class_141b5e8a8::vf54 (vtable); C name class_141b5e8a8__vf54
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140337a29 sub_1402ee560
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5e8a8 (slot 54, overrides sub_1402d8ac0) [likely]
 * vtable slots:
 *   slot 54 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: i64@rax class_141b5e8a8__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ee560_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140337a20 class_141b5e8a8__vf54 (23 bytes)
// likely: the result (heuristic)
struct s_1402ee560_1 *class_141b5e8a8__vf54(struct class_141b5e8a8 *this, struct s_1402ee560_1 *a2)
{
    sub_1402ee560(this, a2);
    return a2;
}
