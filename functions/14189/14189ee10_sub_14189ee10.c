/* sub_14189ee10 @ 0x14189ee10
 * 267 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14189ee10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189ee10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ee10_2) == 12, "");

struct s_14189ee10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ee10_1) == 12, "");

struct s_14189ee10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ee10_0) == 16, "");

// 0x14189ee10 sub_14189ee10 (267 bytes)
// likely: the result (heuristic)
struct s_14189ee10_0 *sub_14189ee10(struct s_14189ee10_0 *a1, struct s_14189ee10_1 *a2, struct s_14189ee10_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a3->f0x8_f32;
    v2 = a3->f0x4_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    v5 = a3->f0x0_f32;
    v6 = a2->f0x0_f32;
    v7 = v6 * v5 + v2 * v3 + v4 * v1;
    if (v7 > -1.0f) {
        v8 = f32_sqrt(v7 + v7 + 2.0f);
        v9 = 1.0f / v8;
        a1->f0x0_f32 = v9 * (v1 * v3 - v2 * v4);
        a1->f0x4_f32 = v9 * (v5 * v4 - v6 * v1);
        a1->f0x8_f32 = v9 * (v6 * v2 - v5 * v3);
        a1->f0xc_f32 = v8 * 0.5f;
    } else {
        a1->f0x0_64 = 0x3f800000;
        a1->f0x8_64 = 0;
    }
    return a1;
}
