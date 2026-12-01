/* class_14207d4d0::vf143 @ 0x1417ea8b0
 * name: class_14207d4d0::vf143 (vtable); C name class_14207d4d0__vf143
 * 29 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 143, introduced)
 * vtable slots:
 *   slot 143 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf143(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x468_64, f0x470_64, f0x480_64, f0x488_64 */

// 0x1417ea8b0 class_14207d4d0__vf143 (29 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf143(struct class_14207d4d0 *this)
{
    this->f0x470_64 = this->f0x468_64;
    this->f0x488_64 = this->f0x480_64;
    return;
}
