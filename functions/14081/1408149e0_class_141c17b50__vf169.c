/* class_141c17b50::vf169 @ 0x1408149e0
 * name: class_141c17b50::vf169 (vtable); C name class_141c17b50__vf169
 * 112 bytes, 4 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c17b50 (slot 169, overrides sub_140814530) [likely]
 * vtable slots:
 *   slot 169 of 0x141c17b50 vtable_141c17b50 [code]
 * interface:
 *   signature: i32@rax class_141c17b50__vf169(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408149e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408149e0_1) == 716, "");

struct s_1408149e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408149e0_2) == 12, "");

struct s_1408149e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408149e0_3) == 12, "");

struct class_141c17b50; /* likely: a class, its layout is in types.h; fields used here: f0x340_64 */

struct s_1408149e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408149e0_32) == 608, "");

// 0x1408149e0 class_141c17b50__vf169 (112 bytes)
// likely: the result (heuristic)
int32_t class_141c17b50__vf169(struct class_141c17b50 *this, struct s_1408149e0_1 *a2, struct s_1408149e0_2 *a3, struct s_1408149e0_3 *a4)
{
    struct s_1408149e0_32 *v1;
    float v2, v3, v4;

    if ((a2->f0x2c8_32 & 0x1000) != 0) {
        v1 = (struct s_1408149e0_32 *)this->f0x340_64;
        v2 = a3->f0x0_f32 - a4->f0x0_f32;
        v3 = a3->f0x4_f32 - a4->f0x4_f32;
        if (!(as_f32((uint32_t)((uint128_t)as_u32(a3->f0x8_f32 - a4->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v1->f0x258_f32)) {
            v4 = v1->f0x25c_f32;
            return v4 * v4 > v2 * v2 + v3 * v3 + 0.0f;
        }
    }
    return 0;
}
