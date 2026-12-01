/* class_141f20680::vf12 @ 0x141069060
 * name: class_141f20680::vf12 (vtable); C name class_141f20680__vf12
 * 45 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f20680 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141f20680 vtable_141f20680 [code]
 * interface:
 *   signature: void class_141f20680__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x240_32, f0x244_32, f0x248_32, f0x267_8 */

struct s_141069060_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141069060_1) == 13, "");

// 0x141069060 class_141f20680__vf12 (45 bytes)
// likely: that there is no result (heuristic)
void class_141f20680__vf12(struct class_141f20680 *this, struct s_141069060_1 *a2)
{
    a2->f0xc_8 = (this->f0x267_8 >> 2) & 1;
    a2->f0x4_32 = this->f0x244_32;
    a2->f0x0_32 = this->f0x30_32;
    a2->f0x8_32 = this->f0x248_32 - this->f0x240_32;
    return;
}
