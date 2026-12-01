/* class_141c10478::vf13 @ 0x1405c7910
 * name: class_141c10478::vf13 (vtable); C name class_141c10478__vf13
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c7919 sub_1403b6a50
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c10478 (slot 13, overrides sub_1402f6180; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141c10478 vtable_141c10478 [code]
 *   slot 13 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 13 of 0x141c111f8 vtable_141c111f8 [code]
 * interface:
 *   signature: i64@rax class_141c10478__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c10478; /* likely: a class, its layout is in types.h */

struct s_1403b6a50_1; /* likely: accessed elsewhere (types.h) */

// 0x1405c7910 class_141c10478__vf13 (32 bytes)
// likely: the result (heuristic)
uint64_t class_141c10478__vf13(struct class_141c10478 *this, struct s_1403b6a50_1 *a2)
{
    sub_1403b6a50(this, a2);
    return this->vt->vf35(this) /* likely */;
}
