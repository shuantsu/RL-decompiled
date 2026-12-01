/* sub_14098d940 @ 0x14098d940
 * 300 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14098d940(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098d940_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14098d940_1) == 12, "");

struct s_14098d940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098d940_0) == 60, "");

// 0x14098d940 sub_14098d940 (300 bytes)
// likely: the result (heuristic)
int32_t sub_14098d940(struct s_14098d940_0 *a1, struct s_14098d940_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    int32_t v9;
    void *v10;
    int64_t v11;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x4_f32;
    v4 = v3 * v3 + v1 * v1 + v2 * v2;
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v5 = 1.0f / f32_sqrt(v4);
            v6 = v5 * v3;
            v7 = v5 * v1;
            v2 = v5 * v2;
        } else {
            v6 = 0.0f;
            v7 = 0.0f;
            v2 = 0.0f;
        }
    } else {
        v8 = a2->f0x0_64;
        v6 = as_f32((uint32_t)(v8 >> 32));
        v7 = as_f32((uint32_t)v8);
    }
    v9 = a1->f0x38_32;
    if (v9 < 1) {
        return 0;
    }
    v10 = (void *)a1->f0x30_64;
    v11 = 0;
    for (;;) {
        if (0.01f > as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - as_f32(as_u32(v6 * *(float_u *)(v10 + 4) + v7 * *(float_u *)v10 + v2 * *(float_u *)(v10 + 8)) & 0x7fffffff)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) break;
        v11 = v11 + 1;
        if (v11 >= v9) {
            return 0;
        }
        v10 = v10 + 12;
    }
    return 1;
}
