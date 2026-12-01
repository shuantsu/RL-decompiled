/* class_1420953d8::vf135 @ 0x141882280
 * name: class_1420953d8::vf135 (vtable); C name class_1420953d8__vf135
 * 38 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_1420953d8 (slot 135, introduced)
 * vtable slots:
 *   slot 135 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: i32@rax class_1420953d8__vf135(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141882280_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882280_1) == 16, "");

struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x340_32, f0x344_32 */

// 0x141882280 class_1420953d8__vf135 (38 bytes)
// likely: the result (heuristic)
int32_t class_1420953d8__vf135(struct class_1420953d8 *this, struct s_141882280_1 *a2)
{
    a2->f0x4_64 = 0;
    a2->f0x0_32 = 0;
    a2->f0xc_f32 = (this->f0x344_f32 + this->f0x340_f32) * 0.5f;
    return 0;
}
