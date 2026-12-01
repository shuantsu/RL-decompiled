/* class_141b56258::vf12 @ 0x1403933a0
 * name: class_141b56258::vf12 (vtable); C name class_141b56258__vf12
 * 26 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403aa140
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423efa18 g_1423efa18 write 8
 * class: class_141b56258 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141b56258 vtable_141b56258 [code]
 * interface:
 *   signature: void class_141b56258__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141b56258; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x1403933a0 class_141b56258__vf12 (26 bytes)
// likely: that there is no result (heuristic)
void class_141b56258__vf12(struct class_141b56258 *this)
{
    if (!((this->f0x10_32 >> 9) & 1)) {
        *(uint64_u *)&g_1423efa18 = 0;
    }
    sub_1403aa140(this); return;
}
