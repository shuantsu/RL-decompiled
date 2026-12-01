/* class_141f42430::vf5 @ 0x14111ea50
 * name: class_141f42430::vf5 (vtable); C name class_141f42430__vf5
 * 76 bytes, 1 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f42430 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141f42430 vtable_141f42430 [code]
 * interface:
 *   signature: i32@rax class_141f42430__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f42430::vf3 at 0x14111e944, through class_141f42430::vf5
 */
struct s_14111ea50_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint32_t f0x3_32;
    uint32_t f0x7_32;
    uint32_t f0xb_32;
    uint32_t f0xf_32;
    uint32_t f0x13_32;
    uint32_t f0x17_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111ea50_1) == 27, "");

struct class_141f42430; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xc_8, f0xd_8, f0xe_8, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_8 */

// 0x14111ea50 class_141f42430__vf5 (76 bytes)
// likely: the result (heuristic)
int32_t class_141f42430__vf5(struct class_141f42430 *this, struct s_14111ea50_1 *a2)
{
    this->f0xc_8 = a2->f0x0_8;
    this->f0xd_8 = a2->f0x1_8;
    this->f0xe_8 = a2->f0x2_8;
    this->f0x14_32 = a2->f0x3_32;
    this->f0x18_32 = a2->f0x7_32;
    this->f0x10_32 = a2->f0xb_32;
    this->f0x1c_32 = a2->f0xf_32;
    this->f0x20_32 = a2->f0x13_32;
    this->f0x24_32 = a2->f0x17_32;
    this->f0x8_16 = 0xffff;
    this->f0x28_8 = 1;
    return 1;
}
