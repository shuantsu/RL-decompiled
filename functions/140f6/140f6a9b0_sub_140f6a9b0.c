/* sub_140f6a9b0 @ 0x140f6a9b0
 * 128 bytes, 5 blocks, 30 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141eb2d40 slot 7, class_141eb2d90 slot 7, class_141eb2de8 slot 7
 * vtable slots:
 *   slot 7 of 0x141eb2d40 vtable_141eb2d40 [code]
 *   slot 7 of 0x141eb2d90 vtable_141eb2d90 [code]
 *   slot 7 of 0x141eb2de8 vtable_141eb2de8 [code]
 * interface:
 *   signature: void sub_140f6a9b0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f6e390 at 0x140f6e4d5, through class_141eb2d90::vf7
 */
struct s_140f6a9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140f6a9b0_32 * */
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a9b0_0) == 64, "");

struct s_140f6a9b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6a9b0_32) == 180, "");

// 0x140f6a9b0 sub_140f6a9b0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_140f6a9b0(struct s_140f6a9b0_0 *a1, float a2)
{
    struct s_140f6a9b0_32 *v1;
    float v2, v3, v4, v5;

    v1 = (struct s_140f6a9b0_32 *)a1->f0x10_64;
    v2 = v1->f0xac_f32;
    v3 = (a1->f0x38_f32 - a1->f0x28_f32) / a2;
    v4 = as_f32(as_u32(v2) ^ 0x80000000);
    if (!(v4 > v3)) {
        v4 = f32_min_x86(v3, v2);
    }
    v5 = (1.0f - (v4 / v2 + 1.0f) * 0.5f - a1->f0x3c_f32) * v1->f0xb0_f32 * a2 + a1->f0x3c_f32;
    if (!(0.0f > v5)) {
        a1->f0x3c_f32 = f32_min_x86(v5, 1.0f);
        return;
    }
    a1->f0x3c_32 = 0;
    return;
}
