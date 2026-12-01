/* class_14207d4d0::vf130 @ 0x1417ded40
 * name: class_14207d4d0::vf130 (vtable); C name class_14207d4d0__vf130
 * 22 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14187e880
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 130, introduced)
 * vtable slots:
 *   slot 130 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf130(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418feb20_1; /* likely: accessed elsewhere (types.h) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x258_64 */

// 0x1417ded40 class_14207d4d0__vf130 (22 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf130(struct class_14207d4d0 *this, struct s_1418feb20_1 *a2, uint8_t a3)
{
    sub_14187e880(this->f0x258_64, this, a2, a3); return;
}
