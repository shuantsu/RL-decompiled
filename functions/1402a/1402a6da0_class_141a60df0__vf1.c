/* class_141a60df0::vf1 @ 0x1402a6da0
 * name: class_141a60df0::vf1 (vtable); C name class_141a60df0__vf1
 * 119 bytes, 1 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141a60df0 (slot 1, overrides sub_140278880) [likely]
 * vtable slots:
 *   slot 1 of 0x141a60df0 vtable_141a60df0 [code]
 * interface:
 *   signature: i32@rax class_141a60df0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60df0; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x30_32 */

struct s_1402a6da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6da0_1) == 60, "");

struct s_1402a6da0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6da0_2) == 16, "");

struct s_1402a6da0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6da0_3) == 16, "");

// 0x1402a6da0 class_141a60df0__vf1 (119 bytes)
// likely: the result (heuristic)
int32_t class_141a60df0__vf1(struct class_141a60df0 *this, struct s_1402a6da0_1 *a2, struct s_1402a6da0_2 *a3, struct s_1402a6da0_3 *a4)
{
    float v1, v2, v3, v4, v5;

    v1 = this->f0x30_f32 * this->f0x20_f32 + 0.04f + 0.04f;
    v2 = a2->f0x38_f32 - v1;
    v3 = a2->f0x34_f32 - v1;
    a3->f0x0_f32 = a2->f0x30_f32 - v1;
    a3->f0x4_f32 = v3;
    a3->f0x8_f32 = v2;
    a3->f0xc_32 = 0;
    v4 = v1 + a2->f0x34_f32;
    v5 = v1 + a2->f0x38_f32;
    a4->f0x0_f32 = v1 + a2->f0x30_f32;
    a4->f0x4_f32 = v4;
    a4->f0x8_f32 = v5;
    a4->f0xc_32 = 0;
    return 0;
}
