/* class_141f40490::vf2 @ 0x1410fb4d0
 * name: class_141f40490::vf2 (vtable); C name class_141f40490__vf2
 * 77 bytes, 1 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f40490 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f40490 vtable_141f40490 [code]
 * interface:
 *   signature: i32@rax class_141f40490__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40490; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32 */

struct s_1410fb4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fb4d0_32) == 20, "");

// 0x1410fb4d0 class_141f40490__vf2 (77 bytes)
// likely: the result (heuristic)
int32_t class_141f40490__vf2(struct class_141f40490 *this)
{
    struct s_1410fb4d0_32 *v1;

    v1 = (struct s_1410fb4d0_32 *)this->f0x10_64;
    this->f0x34_32 = 0;
    this->f0x38_32 = v1->f0x10_32;
    this->f0x3c_32 = v1->f0x10_32;
    this->f0x40_32 = v1->f0x10_32;
    this->f0x44_32 = v1->f0x10_32;
    this->f0x48_32 = v1->f0x10_32;
    this->f0x4c_32 = v1->f0x10_32;
    this->f0x50_32 = v1->f0x10_32;
    this->f0x54_32 = v1->f0x10_32;
    this->f0x58_32 = v1->f0x10_32;
    this->f0x5c_32 = v1->f0x10_32;
    return 1;
}
