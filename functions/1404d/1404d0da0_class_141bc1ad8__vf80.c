/* class_141bc1ad8::vf80 @ 0x1404d0da0
 * name: class_141bc1ad8::vf80 (vtable); C name class_141bc1ad8__vf80
 * 52 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404d0db4 sub_1404d0f60
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bc1ad8 (slot 80, overrides sub_14044f570) [likely]
 * vtable slots:
 *   slot 80 of 0x141bc1ad8 vtable_141bc1ad8 [code]
 * interface:
 *   signature: i64@rax class_141bc1ad8__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc1ad8; /* likely: a class, its layout is in types.h */

// 0x1404d0da0 class_141bc1ad8__vf80 (52 bytes)
// likely: the result (heuristic)
uint64_t class_141bc1ad8__vf80(struct class_141bc1ad8 *this, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 40);
    return ((fn_t)v1)(a2, (uint32_t)sub_1404d0f60(this, a2), 4) /* likely */;
}
