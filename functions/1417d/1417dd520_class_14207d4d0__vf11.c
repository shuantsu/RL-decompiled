/* class_14207d4d0::vf11 @ 0x1417dd520
 * name: class_14207d4d0::vf11 (vtable); C name class_14207d4d0__vf11
 * 37 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dd520_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dd520_1) == 12, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32 */

// 0x1417dd520 class_14207d4d0__vf11 (37 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf11(struct class_14207d4d0 *this, struct s_1417dd520_1 *a2)
{
    this->f0xa8_32 = a2->f0x0_32;
    this->f0xac_32 = a2->f0x4_32;
    this->f0xb0_32 = a2->f0x8_32;
    this->f0xb4_32 = 1;
    return;
}
