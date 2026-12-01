/* sub_140795710 @ 0x140795710
 * 210 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * interface:
 *   signature: f64@xmm0 sub_140795710(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140795710_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140795710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140795710_0) == 424, "");

struct s_140795710_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140795710_1) == 12, "");

// 0x140795710 sub_140795710 (210 bytes)
// likely: the result (heuristic)
double sub_140795710(struct s_140795710_0 *a1, struct s_140795710_1 *a2)
{
    int32_t v1, v11;
    void *v2, *v14;
    uint64_t v3, v5, v12;
    float v4, v6, v7, v8, v9, v10;
    uint32_t v13;

    v1 = a1->f0x1a0_32;
    v2 = (void *)a1 + (int64_t)v1 * 12;
    v3 = *(uint64_u *)(v2 + 296);
    v4 = *(float_u *)(v2 + 304);
    if (!f32_unordered(as_f32((uint32_t)v3), 0.0f) && !f32_lessgreater(as_f32((uint32_t)v3), 0.0f)) {
        if (!f32_unordered(as_f32((uint32_t)(v3 >> 32)), 0.0f) && !f32_lessgreater(as_f32((uint32_t)(v3 >> 32)), 0.0f)) {
            if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
                v5 = (int64_t)v1 * 3;
                goto L_b8;
            }
        }
    }
    v6 = as_f32((uint32_t)(v3 >> 32)) - a2->f0x4_f32;
    v7 = as_f32((uint32_t)v3) - a2->f0x0_f32;
    v8 = v4 - a2->f0x8_f32;
    v9 = a1->f0x1a4_f32;
    v10 = v9 * v9;
    if (!(v6 * v6 + v7 * v7 + v8 * v8 > v10)) {
        return as_f64((uint64_t)as_u32(v10));
    }
    v11 = (v1 + 1) % 10;
    a1->f0x1a0_32 = v11;
    v5 = (int64_t)v11 * 3;
L_b8:
    v12 = a2->f0x0_64;
    v13 = a2->f0x8_32;
    v14 = (void *)a1 + (v5 << 2);
    *(uint64_u *)(v14 + 296) = v12;
    *(uint32_u *)(v14 + 304) = v13;
    return as_f64(v12);
}
