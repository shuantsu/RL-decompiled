/* sub_1407d0e40 @ 0x1407d0e40
 * 357 bytes, 7 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407d0e40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d0e40_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407d0e40_1) == 12, "");

struct s_1407d0e40_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d0e40_0) == 12, "");

// 0x1407d0e40 sub_1407d0e40 (357 bytes)
// likely: the result (heuristic)
struct s_1407d0e40_0 *sub_1407d0e40(struct s_1407d0e40_0 *a1, struct s_1407d0e40_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    uint64_t v9;

    v1 = a2->f0x8_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = v3 * v3 + v2 * v2 + v1 * v1;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            v6 = v5 * v1;
            v7 = v5 * v2;
            v8 = v5 * v3;
        } else {
            v6 = 0.0f;
            v7 = 0.0f;
            v8 = 0.0f;
        }
    } else {
        v9 = a2->f0x0_64;
        v6 = v1;
        v7 = as_f32((uint32_t)v9);
        v8 = as_f32((uint32_t)(v9 >> 32));
    }
    v10 = v6 * 0.0f;
    v11 = v7 * 0.0f;
    v12 = v8 * 0.0f;
    v13 = 1.0f / f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, v12 + v7 + v10), v12 - v7 * 1.0f + v10), v11 - v8 * 1.0f + v10), v11 + v8 + v10);
    a1->f0x8_f32 = v13 * v1;
    a1->f0x0_f32 = v13 * v2;
    a1->f0x4_f32 = v13 * v3;
    return a1;
}
