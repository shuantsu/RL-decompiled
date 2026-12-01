/* class_141d83c60::vf12 @ 0x140c3bf40
 * name: class_141d83c60::vf12 (vtable); C name class_141d83c60__vf12
 * 53 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3bf62 ordinal_20 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d83c60 (slot 12, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 12 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i32@rax class_141d83c60__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c3bf40 class_141d83c60__vf12 (53 bytes)
// likely: the result (heuristic)
int32_t class_141d83c60__vf12(struct class_141d83c60 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint32_t v1;

    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be88)(this->f0x20_64, a2, a3, 0, a5, 16) /* likely */;
    *(uint32_u *)a4 = v1;
    return ~v1 >> 31;
}
