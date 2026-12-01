/* class_1420813d8::vf10 @ 0x141814260
 * name: class_1420813d8::vf10 (vtable); C name class_1420813d8__vf10
 * 32 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420813d8 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: i8@rax class_1420813d8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x34_32 */

struct s_141814260_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141814260_1) == 28, "");

// 0x141814260 class_1420813d8__vf10 (32 bytes)
// likely: the result (heuristic)
int8_t class_1420813d8__vf10(struct class_1420813d8 *this, struct s_141814260_1 *a2)
{
    a2->f0x4_32 = this->f0x24_32;
    a2->f0x8_32 = this->f0x28_32;
    a2->f0xc_32 = this->f0x2c_32;
    a2->f0x0_32 = this->f0x20_32;
    a2->f0x18_32 = this->f0x34_32;
    return 1;
}
