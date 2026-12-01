/* class_14200cf98::vf19 @ 0x1413886d0
 * name: class_14200cf98::vf19 (vtable); C name class_14200cf98__vf19
 * 39 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i64@rax class_14200cf98__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_32 */

struct s_1413886d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413886d0_1) == 16, "");

// 0x1413886d0 class_14200cf98__vf19 (39 bytes)
// likely: the result (heuristic)
struct s_1413886d0_1 *class_14200cf98__vf19(struct class_14200cf98 *this, struct s_1413886d0_1 *a2)
{
    a2->f0x0_32 = this->f0x100_32;
    a2->f0x4_32 = this->f0x104_32;
    a2->f0x8_32 = this->f0x108_32;
    a2->f0xc_32 = this->f0x10c_32;
    return a2;
}
