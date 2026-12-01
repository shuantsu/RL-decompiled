/* sub_141026d00 @ 0x141026d00
 * 87 bytes, 3 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 15, class_141f1f458 slot 15, class_141f21c18 slot 15
 * vtable slots:
 *   slot 15 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 15 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 15 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void sub_141026d00(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141026d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[236];
    uint8_t f0x1f0_8;
    uint8_t _pad_0x1f1[39];
    uint64_t f0x218_64; /* pointer */
    uint32_t f0x220_32;
    uint8_t _pad_0x224[108];
    union { uint32_t f0x290_32; float f0x290_f32; };
    union { uint32_t f0x294_32; float f0x294_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026d00_0) == 664, "");

// 0x141026d00 sub_141026d00 (87 bytes)
// likely: that there is no result (heuristic)
void sub_141026d00(struct s_141026d00_0 *a1)
{
    void *v1, *v2;
    float v3, v4, v5;

    v1 = (void *)a1->f0x218_64;
    v2 = v1 + (uint64_t)a1->f0x220_32 * 24;
    if (v1 == v2) {
        v3 = 1.0f;
    } else {
        v4 = 1.0f;
        do {
            v3 = v4 * *(float_u *)(v1 + 16);
            v1 = v1 + 24;
            v4 = v3;
        } while (v1 != v2);
    }
    v5 = v3 * a1->f0x290_f32;
    a1->f0x1f0_8 = a1->f0x1f0_8 & 0xef;
    a1->f0x100_f32 = f32_max_x86(v5 * a1->f0x294_f32, 0.0f);
    return;
}
