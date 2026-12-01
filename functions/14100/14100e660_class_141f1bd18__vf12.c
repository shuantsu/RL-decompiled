/* class_141f1bd18::vf12 @ 0x14100e660
 * name: class_141f1bd18::vf12 (vtable); C name class_141f1bd18__vf12
 * 20 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1bd18 (slot 12, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 12 of 0x141f1bd18 vtable_141f1bd18 [code]
 *   slot 12 of 0x141f1dac0 vtable_141f1dac0 [code]
 * interface:
 *   signature: void class_141f1bd18__vf12(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14103cc80 at 0x14103ce27, through class_141f1dac0::vf12
 * virtual caller (likely): class_141f1dac0::vf13 at 0x14104cd78, through class_141f1dac0::vf12
 */
struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14100e660_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e660_1) == 48, "");

// 0x14100e660 class_141f1bd18__vf12 (20 bytes)
// likely: that there is no result (heuristic)
void class_141f1bd18__vf12(struct class_141f1bd18 *this, struct s_14100e660_1 *a2, uint8_t a3)
{
    a2->f0x0_64 = this->f0x8_64;
    a2->f0x2c_32 = ((uint32_t)a3 ^ 1) + 1;
    return;
}
