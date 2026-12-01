/* sub_1403703e0 @ 0x1403703e0
 * 577 bytes, 12 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1403703e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403703e0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403703e0_3) == 12, "");

struct s_1403703e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403703e0_2) == 12, "");

struct s_1403703e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403703e0_1) == 12, "");

struct s_1403703e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403703e0_0) == 12, "");

struct s_1403703e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403703e0_32) == 12, "");

// 0x1403703e0 sub_1403703e0 (577 bytes)
// likely: the result (heuristic)
struct s_1403703e0_0 *sub_1403703e0(struct s_1403703e0_0 *a1, struct s_1403703e0_1 *a2, struct s_1403703e0_2 *a3, struct s_1403703e0_3 *a4, uint64_t a5)
{
    struct s_1403703e0_32 *v1;
    uint64_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    bool v14;

    v1 = (struct s_1403703e0_32 *)a5;
    v2 = a3->f0x0_64;
    v3 = as_f32((uint32_t)a4->f0x0_64) - as_f32((uint32_t)v2);
    v4 = a4->f0x4_f32 - as_f32((uint32_t)(v2 >> 32));
    v5 = as_f32((uint32_t)v1->f0x0_64) - as_f32((uint32_t)v2);
    v6 = as_f32((uint32_t)(v1->f0x0_64 >> 32)) - as_f32((uint32_t)(v2 >> 32));
    v7 = a3->f0x8_f32;
    v8 = a4->f0x8_f32 - v7;
    v9 = v1->f0x8_f32 - v7;
    v10 = v6 * v3 - v5 * v4;
    v11 = v9 * v4 - v6 * v8;
    v12 = v5 * v8 - v9 * v3;
    v13 = v12 * v12 + v11 * v11 + v10 * v10;
    v14 = f32_unordered(v13, 1.0f);
    if (v14 || f32_lessgreater(v13, 1.0f)) {
        if (!(1e-8f > v13)) {
            v15 = 1.0f / f32_sqrt(v13);
            v16 = v15 * v12;
            v17 = v15 * v11;
            v18 = v15 * v10;
        } else {
            v16 = 0.0f;
            v17 = 0.0f;
            v18 = 0.0f;
        }
    } else {
        v16 = v12;
        v17 = v11;
        v18 = v10;
    }
    if (v14 || f32_lessgreater(v13, 1.0f)) {
        if (!(1e-8f > v13)) {
            v19 = 1.0f / f32_sqrt(v13);
            v12 = v19 * v12;
            v11 = v19 * v11;
            v10 = v19 * v10;
        } else {
            v12 = 0.0f;
            v11 = 0.0f;
            v10 = 0.0f;
        }
    }
    v20 = a2->f0x0_f32;
    v21 = a2->f0x4_f32;
    v22 = a2->f0x8_f32;
    v23 = v21 * v16 + v20 * v17 + v22 * v18 - (v11 * as_f32((uint32_t)v2) + v12 * as_f32((uint32_t)(v2 >> 32)) + v10 * v7);
    a1->f0x0_f32 = v20 - v17 * v23;
    a1->f0x4_f32 = v21 - v16 * v23;
    a1->f0x8_f32 = v22 - v18 * v23;
    return a1;
}
