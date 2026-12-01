/* class_141c20438::vf250 @ 0x14082af20
 * name: class_141c20438::vf250 (vtable); C name class_141c20438__vf250
 * 104 bytes, 1 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c20438 (slot 250, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 250 of 0x141c20438 vtable_141c20438 [code]
 *   slot 250 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 250 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 250 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 250 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 250 of 0x141eda310 vtable_141eda310 [code]
 *   slot 250 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 250 of 0x141edb440 vtable_141edb440 [code]
 *   slot 250 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 250 of 0x141edc570 vtable_141edc570 [code]
 *   slot 250 of 0x141edce08 vtable_141edce08 [code]
 *   slot 250 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf250(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf126 at 0x1408320af, through class_141c20438::vf250
 */
struct s_14082af20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082af20_1) == 12, "");

struct s_14082af20_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082af20_3) == 12, "");

struct s_14082af20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082af20_2) == 12, "");

// 0x14082af20 class_141c20438__vf250 (104 bytes)
// likely: the result (heuristic)
struct s_14082af20_1 *class_141c20438__vf250(uint64_t a1, struct s_14082af20_1 *a2, struct s_14082af20_2 *a3, struct s_14082af20_3 *a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5;

    v1 = as_f32(a5);
    v2 = 1.0f - v1 * 0.0f;
    v3 = v2 * a3->f0x4_f32;
    v4 = v1 * a4->f0x4_f32;
    v5 = v2 * a3->f0x8_f32 + v1 * a4->f0x8_f32;
    a2->f0x0_f32 = v1 * a4->f0x0_f32 + v2 * a3->f0x0_f32;
    a2->f0x8_f32 = v5;
    a2->f0x4_f32 = v3 + v4;
    return a2;
}
