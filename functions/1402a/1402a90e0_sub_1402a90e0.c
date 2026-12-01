/* sub_1402a90e0 @ 0x1402a90e0
 * 534 bytes, 21 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_1402a90e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a90e0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[300];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a90e0_0) == 324, "");

struct s_1402a90e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a90e0_1) == 16, "");

// 0x1402a90e0 sub_1402a90e0 (534 bytes)
// likely: the result (heuristic)
uint64_t sub_1402a90e0(struct s_1402a90e0_0 *a1, struct s_1402a90e0_1 *a2)
{
    uint64_t rax; // = rax at entry
    int32_t v1;
    uint8_t v2;
    int64_t v3;
    float v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35;
    uint64_t v8, v24;
    void *v9, *v23;
    uint32_t v22;

    v1 = a1->f0x0_32;
    v2 = 0;
    if (v1 < 4) {
        if (v1 < 1) goto L_b9;
        v3 = 0;
        v4 = a2->f0x0_f32;
        v5 = a2->f0x4_f32;
        v6 = a2->f0x8_f32;
        v7 = a1->f0x140_f32;
    } else {
        v4 = a2->f0x0_f32;
        v5 = a2->f0x4_f32;
        v6 = a2->f0x8_f32;
        v7 = a1->f0x140_f32;
        v8 = ((uint64_t)((int64_t)v1 - 4) >> 2) + 1;
        v3 = v8 << 2;
        v9 = (void *)a1 + 24;
        do {
            v10 = v4 - *(float_u *)(v9 - 8);
            v11 = v5 - *(float_u *)(v9 - 4);
            v12 = v6 - *(float_u *)v9;
            v13 = v4 - *(float_u *)(v9 + 8);
            v14 = v6 - *(float_u *)(v9 + 16);
            v15 = v5 - *(float_u *)(v9 + 12);
            v16 = v4 - *(float_u *)(v9 + 24);
            v17 = v6 - *(float_u *)(v9 + 32);
            v18 = v5 - *(float_u *)(v9 + 28);
            v19 = v4 - *(float_u *)(v9 + 40);
            v20 = v6 - *(float_u *)(v9 + 48);
            v21 = v5 - *(float_u *)(v9 + 44);
            v22 = v7 >= v18 * v18 + v16 * v16 + v17 * v17 ? 1 : (v7 >= v15 * v15 + v13 * v13 + v14 * v14 ? 1 : (v7 >= v11 * v11 + v10 * v10 + v12 * v12 ? 1 : (uint32_t)v2));
            v2 = v7 >= v21 * v21 + v19 * v19 + v20 * v20 ? 1 : v22;
            v9 = v9 + 64;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (v3 >= v1) {
            rax = v22;
            goto L_b9;
        }
        rax = v22;
    }
    v23 = (void *)a1 + ((v3 << 4) + 24);
    v24 = v1 - v3;
    do {
        v25 = v4 - *(float_u *)(v23 - 8);
        v26 = v5 - *(float_u *)(v23 - 4);
        v27 = v6 - *(float_u *)v23;
        v2 = v7 >= v26 * v26 + v25 * v25 + v27 * v27 ? 1 : (uint32_t)v2;
        v23 = v23 + 16;
        v24 = v24 - 1;
    } while (v24 != 0);
L_b9:
    v28 = a2->f0xc_f32;
    v29 = a1->f0x13c_f32;
    if (f32_unordered(v28, v29) || f32_lessgreater(v28, v29)) {
        return v2;
    }
    v30 = a2->f0x8_f32;
    v31 = a1->f0x138_f32;
    if (f32_unordered(v30, v31) || f32_lessgreater(v30, v31)) {
        return v2;
    }
    v32 = a2->f0x4_f32;
    v33 = a1->f0x134_f32;
    if (!f32_unordered(v32, v33) && !f32_lessgreater(v32, v33)) {
        v34 = a2->f0x0_f32;
        v35 = a1->f0x130_f32;
        if (!f32_unordered(v34, v35)) {
            if (!f32_lessgreater(v34, v35)) {
                return (rax & 0xffffffffffffff00) | 1;
            }
        }
    }
    return v2;
}
