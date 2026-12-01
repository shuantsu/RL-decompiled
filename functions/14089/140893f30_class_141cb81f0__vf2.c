/* class_141cb81f0::vf2 @ 0x140893f30
 * name: class_141cb81f0::vf2 (vtable); C name class_141cb81f0__vf2
 * 20 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cb81f0 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141cb81f0 vtable_141cb81f0 [code]
 * interface:
 *   signature: void class_141cb81f0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140893f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140893f30_1) == 28, "");

struct class_141cb81f0; /* likely: a class, its layout is in types.h; fields used here: f0x58_32 */

// 0x140893f30 class_141cb81f0__vf2 (20 bytes)
void class_141cb81f0__vf2(struct class_141cb81f0 *this, struct s_140893f30_1 *a2)
{
    if (a2 == NULL) {
        this->f0x58_32 = 0xffffffff;
        return;
    }
    this->f0x58_32 = a2->f0x18_32;
    return;
}
