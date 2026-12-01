/* class_141a61258::vf2 @ 0x140286ff0
 * name: class_141a61258::vf2 (vtable); C name class_141a61258__vf2
 * 11 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140290e00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423afe38 g_1423afe38 read|write 4
 * class: class_141a61258 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141a61258 vtable_141a61258 [code]
 * interface:
 *   signature: void class_141a61258__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61258; /* likely: a class, its layout is in types.h */

// 0x140286ff0 class_141a61258__vf2 (11 bytes)
// likely: that there is no result (heuristic)
void class_141a61258__vf2(struct class_141a61258 *this, uint32_t a2, uint64_t a3)
{
    *(uint32_u *)&g_1423afe38 = *(uint32_u *)&g_1423afe38 + 1;
    sub_140290e00(this, a2, a3); return;
}
