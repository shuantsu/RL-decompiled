/* class_141f24758::vf11 @ 0x1410b2780
 * name: class_141f24758::vf11 (vtable); C name class_141f24758__vf11
 * 28 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f24758 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: void class_141f24758__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b2780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2780_1) == 22, "");

struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x5c_32, f0x8e_16, f0xd8_16 */

// 0x1410b2780 class_141f24758__vf11 (28 bytes)
// likely: that there is no result (heuristic)
void class_141f24758__vf11(struct class_141f24758 *this, struct s_1410b2780_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x14_16;
    this->f0xd8_16 = v1;
    if (v1 == 1) {
        this->f0x5c_32 = this->f0x8e_16;
    }
    return;
}
