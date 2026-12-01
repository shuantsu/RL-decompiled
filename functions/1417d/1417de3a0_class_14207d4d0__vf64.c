/* class_14207d4d0::vf64 @ 0x1417de3a0
 * name: class_14207d4d0::vf64 (vtable); C name class_14207d4d0__vf64
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14180d5e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 64, introduced)
 * vtable slots:
 *   slot 64 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf64(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14207d4d0::vf109 at 0x1417de4a3, through class_14207d4d0::vf64
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x518_64 */

struct s_14180d5e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417de3a0 class_14207d4d0__vf64 (12 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf64(struct class_14207d4d0 *this, uint8_t a2)
{
    return sub_14180d5e0(this->f0x518_64, a2);
}
