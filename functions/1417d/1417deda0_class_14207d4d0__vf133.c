/* class_14207d4d0::vf133 @ 0x1417deda0
 * name: class_14207d4d0::vf133 (vtable); C name class_14207d4d0__vf133
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 133, introduced)
 * vtable slots:
 *   slot 133 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf133(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_1417deda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417deda0_32) == 288, "");

// 0x1417deda0 class_14207d4d0__vf133 (15 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf133(struct class_14207d4d0 *this, uint64_t a2)
{
    *(uint64_u *)(this->f0x280_64 + 280) = a2;
    return;
}
