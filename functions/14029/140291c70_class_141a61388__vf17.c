/* class_141a61388::vf17 @ 0x140291c70
 * name: class_141a61388::vf17 (vtable); C name class_141a61388__vf17
 * 92 bytes, 7 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141a61388 (slot 17, overrides sub_1402ab8e0) [likely]
 * vtable slots:
 *   slot 17 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: i64@rax class_141a61388__vf17(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140291c70_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291c70_2) == 12, "");

struct class_141a61388; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x38_32 */

struct s_140291c70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291c70_1) == 16, "");

// 0x140291c70 class_141a61388__vf17 (92 bytes)
// likely: the result (heuristic)
struct s_140291c70_1 *class_141a61388__vf17(struct class_141a61388 *this, struct s_140291c70_1 *a2, struct s_140291c70_2 *a3)
{
    uint32_t v1, v2, v3;

    v1 = this->f0x38_32;
    if (!(a3->f0x8_f32 >= 0.0f)) {
        v1 = v1 ^ 0x80000000;
    }
    v2 = this->f0x34_32;
    if (!(a3->f0x4_f32 >= 0.0f)) {
        v2 = v2 ^ 0x80000000;
    }
    v3 = this->f0x30_32;
    if (!(a3->f0x0_f32 >= 0.0f)) {
        v3 = v3 ^ 0x80000000;
    }
    a2->f0x0_32 = v3;
    a2->f0x4_32 = v2;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = 0;
    return a2;
}
