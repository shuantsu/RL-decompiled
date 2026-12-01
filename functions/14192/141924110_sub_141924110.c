/* sub_141924110 @ 0x141924110
 * 379 bytes, 11 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_141924110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141924110_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924110_3) == 12, "");

struct s_141924110_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924110_2) == 12, "");

struct s_141924110_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924110_0) == 12, "");

struct s_141924110_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924110_1) == 12, "");

// 0x141924110 sub_141924110 (379 bytes)
// likely: the result (heuristic)
int32_t sub_141924110(struct s_141924110_0 *a1, struct s_141924110_1 *a2, struct s_141924110_2 *a3, struct s_141924110_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14;
    uint32_t v13;

    v1 = a4->f0x8_f32;
    v2 = a4->f0x4_f32;
    v3 = a4->f0x0_f32;
    v4 = a3->f0x8_f32 - a1->f0x8_f32;
    v5 = a3->f0x4_f32 - a1->f0x4_f32;
    v6 = a3->f0x0_f32 - a1->f0x0_f32;
    v7 = a2->f0x0_f32;
    v8 = a2->f0x4_f32;
    v9 = a2->f0x8_f32;
    v10 = v1 * v8 - v2 * v9;
    v11 = v3 * v9 - v7 * v1;
    v12 = v7 * v2 - v3 * v8;
    if (as_f32(as_u32(v10) & 0x7fffffff) >= 0.0001f || as_f32(as_u32(v11) & 0x7fffffff) >= 0.0001f || as_f32(as_u32(v12) & 0x7fffffff) >= 0.0001f) {
        if (!f32_lessgreater(v11 * v5 + v10 * v6 + v12 * v4, 0.0f)) {
            v13 = 1;
        } else {
            v13 = 3;
        }
    } else {
        v14 = v8 * v5 + v7 * v6 + v9 * v4;
        if (f32_lessgreater(v6 - v7 * v14, 0.0f) || f32_lessgreater(v5 - v8 * v14, 0.0f) || f32_lessgreater(v4 - v9 * v14, 0.0f)) {
            v13 = 2;
        } else {
            v13 = 0;
        }
    }
    return v13;
}
