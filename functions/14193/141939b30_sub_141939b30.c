/* sub_141939b30 @ 0x141939b30
 * 249 bytes, 7 blocks, 59 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141939b30(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419399b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141939b30_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64; /* struct s_141939b30_3 * */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939b30_0) == 76, "");

struct s_141939b30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939b30_2) == 12, "");

struct s_141939b30_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141939b30_3) == 428, "");

// 0x141939b30 sub_141939b30 (249 bytes)
// likely: the result (heuristic)
int8_t sub_141939b30(struct s_141939b30_0 *a1, float a2, struct s_141939b30_2 *a3, struct s_141939b30_3 *a4)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x3c_f32;
    if (v1 >= 1.0f) {
        return 0;
    }
    if (a2 >= 0.0f && !(a2 >= 1.0f) && (!(v1 >= 0.0f) || !(a2 >= v1))) {
        a1->f0x3c_f32 = a2;
        v2 = 1.0f - a2;
        v3 = v2 * a1->f0x4_f32 + a2 * a1->f0x10_f32;
        v4 = v2 * a1->f0x8_f32 + a2 * a1->f0x14_f32;
        a1->f0x24_f32 = v2 * a1->f0x0_f32 + a2 * a1->f0xc_f32;
        a1->f0x28_f32 = v3;
        a1->f0x2c_f32 = v4;
        v5 = a3->f0x4_f32 * 0.0001f + a1->f0x28_f32;
        v6 = a3->f0x8_f32 * 0.0001f + a1->f0x2c_f32;
        a1->f0x24_f32 = a3->f0x0_f32 * 0.0001f + a1->f0x24_f32;
        a1->f0x28_f32 = v5;
        a1->f0x2c_f32 = v6;
        a1->f0x30_32 = a3->f0x0_32;
        a1->f0x34_32 = a3->f0x4_32;
        a1->f0x38_32 = a3->f0x8_32;
        a1->f0x40_64 = (uint64_t)a4;
        a1->f0x48_32 = a1->f0x48_32 | (a4->f0x1a8_32 & 0x48000);
        return 1;
    }
    return 0;
}
