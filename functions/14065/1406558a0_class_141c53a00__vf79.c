/* class_141c53a00::vf79 @ 0x1406558a0
 * name: class_141c53a00::vf79 (vtable); C name class_141c53a00__vf79
 * 77 bytes, 9 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c53a00 (slot 79, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 79 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: i32@rax class_141c53a00__vf79(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53a00; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x98_32 */

struct s_1406558a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406558a0_32) == 28, "");

// 0x1406558a0 class_141c53a00__vf79 (77 bytes)
// likely: the result (heuristic)
int32_t class_141c53a00__vf79(struct class_141c53a00 *this)
{
    struct s_1406558a0_32 *v1;
    float v2, v3, v4, v5, v6, v7;

    if (this->f0x88_32 != 1) {
        return ((this->f0x98_32 & 4) | 8) >> 2;
    }
    v1 = (struct s_1406558a0_32 *)this->f0x80_64;
    v2 = v1->f0x4_f32;
    v3 = v1->f0x10_f32;
    if (f32_unordered(v2, v3) || f32_lessgreater(v2, v3)) {
        return ((this->f0x98_32 & 4) | 8) >> 2;
    }
    v4 = v1->f0x8_f32;
    v5 = v1->f0x14_f32;
    if (!f32_unordered(v4, v5) && !f32_lessgreater(v4, v5)) {
        v6 = v1->f0xc_f32;
        v7 = v1->f0x18_f32;
        if (!f32_unordered(v6, v7) && !f32_lessgreater(v6, v7)) {
            return 1;
        }
    }
    return ((this->f0x98_32 & 4) | 8) >> 2;
}
