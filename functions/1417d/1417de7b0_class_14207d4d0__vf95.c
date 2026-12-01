/* class_14207d4d0::vf95 @ 0x1417de7b0
 * name: class_14207d4d0::vf95 (vtable); C name class_14207d4d0__vf95
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   memcpy
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 95, introduced)
 * vtable slots:
 *   slot 95 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf95(i64 a0@rcx (likely), i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417de7b0 class_14207d4d0__vf95 (15 bytes)
// likely: that there is no result; parameter this, a2, a3 (heuristic)
void class_14207d4d0__vf95(struct class_14207d4d0 *this, uint64_t a2, uint32_t a3)
{
    memcpy((void *)this + 1680, a2, a3) /* likely */; return;
}
