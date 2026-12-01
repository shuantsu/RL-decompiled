/* sub_14096e730 @ 0x14096e730
 * 233 bytes, 7 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14096e730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14096e730_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e730_1) == 36, "");

struct s_14096e730_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e730_2) == 12, "");

struct s_14096e730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096e730_0) == 24, "");

// 0x14096e730 sub_14096e730 (233 bytes)
// likely: the result (heuristic)
struct s_14096e730_1 *sub_14096e730(struct s_14096e730_0 *a1, struct s_14096e730_1 *a2, struct s_14096e730_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12;
    uint64_t v9;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    v1 = a3->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = a3->f0x8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            v6 = v5 * a3->f0x4_f32;
            v7 = v5 * a3->f0x8_f32;
            v8 = v5 * v1;
        } else {
            v6 = 0.0f;
            v7 = 0.0f;
            v8 = 0.0f;
        }
    } else {
        v9 = a3->f0x0_64;
        v6 = as_f32((uint32_t)(v9 >> 32));
        v7 = a3->f0x8_f32;
        v8 = as_f32((uint32_t)v9);
    }
    v10 = a1->f0x14_f32;
    v11 = v10 * v7 + a1->f0x10_f32;
    v12 = v10 * v8 + a1->f0x8_f32;
    a2->f0x4_f32 = v10 * v6 + a1->f0xc_f32;
    a2->f0x8_f32 = v11;
    a2->f0x0_f32 = v12;
    return a2;
}
