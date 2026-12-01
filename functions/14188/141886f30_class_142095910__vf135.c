/* class_142095910::vf135 @ 0x141886f30
 * name: class_142095910::vf135 (vtable); C name class_142095910__vf135
 * 65 bytes, 1 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142095910 (slot 135, introduced)
 * vtable slots:
 *   slot 135 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: i32@rax class_142095910__vf135(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141886f30_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886f30_1) == 16, "");

struct class_142095910; /* likely: a class, its layout is in types.h; fields used here: f0x1e0_32, f0x1e4_32, f0x1e8_32 */

// 0x141886f30 class_142095910__vf135 (65 bytes)
// likely: the result (heuristic)
int32_t class_142095910__vf135(struct class_142095910 *this, struct s_141886f30_1 *a2)
{
    float v1, v2, v3;

    a2->f0x4_64 = 0;
    a2->f0x0_32 = 0;
    v1 = this->f0x1e4_f32;
    v2 = this->f0x1e0_f32;
    v3 = this->f0x1e8_f32;
    a2->f0xc_f32 = f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3);
    return 0;
}
