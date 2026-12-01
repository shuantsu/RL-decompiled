/* class_14207d4d0::vf88 @ 0x1417de550
 * name: class_14207d4d0::vf88 (vtable); C name class_14207d4d0__vf88
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417e8e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 88, introduced)
 * vtable slots:
 *   slot 88 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf88(i64 a0@rcx, i16 a1@rdx, i16 a2@r8, i8 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

// 0x1417de550 class_14207d4d0__vf88 (12 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf88(struct class_14207d4d0 *this, uint16_t a2, uint16_t a3, uint8_t a4)
{
    sub_1417e8e70(this, a2, a3, a4); return;
}
