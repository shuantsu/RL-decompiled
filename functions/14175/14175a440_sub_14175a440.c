/* sub_14175a440 @ 0x14175a440
 * 246 bytes, 3 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14175a440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175a440_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14175a440_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175a440_2) == 12, "");

struct s_14175a440_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175a440_3) == 12, "");

struct s_14175a440_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175a440_1) == 12, "");

struct s_14175a440_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14175a440_0) == 12, "");

// 0x14175a440 sub_14175a440 (246 bytes)
// likely: the result (heuristic)
struct s_14175a440_0 *sub_14175a440(struct s_14175a440_0 *a1, struct s_14175a440_1 *a2, struct s_14175a440_2 *a3, struct s_14175a440_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a3->f0x4_f32;
    v2 = a3->f0x8_f32;
    v3 = a4->f0x4_f32 - v1;
    v4 = v1 - a2->f0x4_f32;
    v5 = a4->f0x8_f32 - v2;
    v6 = v2 - a2->f0x8_f32;
    v7 = a3->f0x0_f32;
    v8 = a4->f0x0_f32 - v7;
    v9 = v7 - a2->f0x0_f32;
    v10 = v4 * v5 - v6 * v3;
    v11 = v9 * v3 - v4 * v8;
    v12 = v6 * v8 - v9 * v5;
    v13 = f32_sqrt(v12 * v12 + v10 * v10 + v11 * v11);
    if (f32_lessgreater(v13, 0.0f)) {
        v14 = 1.0f / v13;
        a1->f0x0_f32 = v10 * v14;
        a1->f0x8_f32 = v11 * v14;
        a1->f0x4_f32 = v12 * v14;
        return a1;
    }
    a1->f0x0_64 = 0x3f800000;
    a1->f0x8_32 = 0;
    return a1;
}
