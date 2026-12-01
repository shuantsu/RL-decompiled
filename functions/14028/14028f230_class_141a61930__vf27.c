/* class_141a61930::vf27 @ 0x14028f230
 * name: class_141a61930::vf27 (vtable); C name class_141a61930__vf27
 * 74 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a61930 (slot 27, overrides _purecall) [likely]
 * vtable slots:
 *   slot 27 of 0x141a61930 vtable_141a61930 [code]
 * interface:
 *   signature: void class_141a61930__vf27(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61930; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x88_64 */

struct s_14028f230_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028f230_2) == 16, "");

// 0x14028f230 class_141a61930__vf27 (74 bytes)
// likely: that there is no result (heuristic)
void class_141a61930__vf27(struct class_141a61930 *this, int32_t a2, struct s_14028f230_2 *a3)
{
    uint64_t v1;
    float v2, v3;

    v1 = this->f0x88_64 + ((int64_t)a2 << 4);
    v2 = *(float_u *)(v1 + 4) * this->f0x24_f32;
    v3 = *(float_u *)(v1 + 8) * this->f0x28_f32;
    a3->f0x0_f32 = *(float_u *)v1 * this->f0x20_f32;
    a3->f0x4_f32 = v2;
    a3->f0x8_f32 = v3;
    a3->f0xc_32 = 0;
    return;
}
