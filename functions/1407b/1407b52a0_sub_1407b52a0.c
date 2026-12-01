/* sub_1407b52a0 @ 0x1407b52a0
 * 869 bytes, 16 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407b52a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b52a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407b52a0_0) == 12, "");

struct s_1407b52a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b52a0_1) == 12, "");

struct s_1407b52a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b52a0_32) == 12, "");

// 0x1407b52a0 sub_1407b52a0 (869 bytes)
// likely: the result (heuristic)
struct s_1407b52a0_0 *sub_1407b52a0(struct s_1407b52a0_0 *a1, struct s_1407b52a0_1 *a2, uint64_t a3, int32_t a4)
{
    int32_t v1;
    uint128_t v2, v3;
    float v4, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;
    struct s_1407b52a0_32 *v5;
    uint64_t v6, v10, v11, v12, v13;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0.0f;
    } else {
        v5 = (struct s_1407b52a0_32 *)(a2->f0x0_64 + 120);
        v6 = 1;
        v2 = 0;
        v3 = 0;
        v4 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
        for (;;) {
            v10 = *(uint64_u *)((void *)v5 - 104);
            if ((int32_t)v6 >= v1) goto continue_b6;
            if ((int32_t)v6 % a4 < (int32_t)(v6 - 1) % a4) goto continue_b6;
            v11 = v5->f0x0_64;
            if ((int32_t)((uint32_t)(a4 - 1) + v6) >= v1) break;
            v12 = (int64_t)a4 * 104 + (uint64_t)v5;
            v13 = *(uint64_u *)(v12 - 104);
            v14 = *(float_u *)(v12 - 96);
            v15 = as_f32((uint32_t)v13) - as_f32((uint32_t)v11);
            v16 = *(float_u *)((void *)v5 - 96);
            v17 = as_f32((uint32_t)(v10 >> 32)) - as_f32((uint32_t)(v11 >> 32));
            v18 = v14 - v5->f0x8_f32;
            v19 = v16 - v5->f0x8_f32;
            v20 = v16 - v14;
            v21 = as_f32((uint32_t)*(uint64_u *)v12) - as_f32((uint32_t)v13);
            v22 = as_f32((uint32_t)(v10 >> 32)) - as_f32((uint32_t)(v13 >> 32));
            v23 = as_f32((uint32_t)v10) - as_f32((uint32_t)v11);
            v24 = as_f32((uint32_t)(v13 >> 32)) - as_f32((uint32_t)(v11 >> 32));
            v25 = as_f32((uint32_t)v10) - as_f32((uint32_t)v13);
            v26 = as_f32((uint32_t)(*(uint64_u *)v12 >> 32)) - as_f32((uint32_t)(v13 >> 32));
            v27 = *(float_u *)(v12 + 8) - v14;
            v8 = v19 * v24 - v17 * v18 + v8 + (v27 * v22 - v26 * v20);
            v4 = v17 * v15 - v23 * v24 + v7 + (v26 * v25 - v21 * v22);
            v9 = v23 * v18 - v19 * v15 + v9 + (v21 * v20 - v27 * v25);
            v2 = (uint128_t)as_u32(v8);
            v3 = (uint128_t)as_u32(v9);
            v7 = v4;
        continue_b6:
            if ((int32_t)((uint32_t)v6 + 1) < v1) {
                v5 = (void *)v5 + 208;
                v6 = (uint32_t)v6 + 2;
            } else {
                break;
            }
        }
    }
    v28 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + as_f32((uint32_t)v3) * as_f32((uint32_t)v3) + v4 * v4;
    if (!f32_unordered(v28, 1.0f) && !f32_lessgreater(v28, 1.0f)) {
        a1->f0x0_64 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
        a1->f0x8_f32 = v4;
        return a1;
    }
    if (!(1e-8f > v28)) {
        v29 = 1.0f / f32_sqrt(v28);
        a1->f0x0_f32 = v29 * as_f32((uint32_t)v2);
        a1->f0x8_f32 = v29 * v4;
        a1->f0x4_f32 = v29 * as_f32((uint32_t)v3);
        return a1;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return a1;
}
