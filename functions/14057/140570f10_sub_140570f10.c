/* sub_140570f10 @ 0x140570f10
 * 1291 bytes, 32 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140570f10(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140570f10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140570f10_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140570f10_0) == 12, "");

struct s_140570f10_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140570f10_3) == 12, "");

struct s_140570f10_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140570f10_1) == 12, "");

struct s_140570f10_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[24];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140570f10_32) == 40, "");

// 0x140570f10 sub_140570f10 (1291 bytes)
// likely: the result (heuristic)
struct s_140570f10_1 *sub_140570f10(struct s_140570f10_0 *a1, struct s_140570f10_1 *a2, float a3, struct s_140570f10_3 *a4, uint64_t a5)
{
    void *v1, *v7, *v28, *v31, *v33, *v37, *v38, *v40;
    int32_t v2, v8;
    uint32_t v3, v6, v11, v44;
    struct s_140570f10_32 *v4, *v43;
    uint64_t v5, v10, v12, v13, v15, v42;
    int64_t v9;
    float v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v32, v34, v35, v36,
        v39, v41;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0xffffffff;
        }
        v3 = a4->f0x8_32;
        a2->f0x0_64 = a4->f0x0_64;
        a2->f0x8_32 = v3;
        return a2;
    }
    if (v2 >= 2) {
        v4 = (struct s_140570f10_32 *)a1->f0x0_64;
        if (!(v4->f0x0_f32 >= a3)) {
            v5 = (int64_t)v2 * 68;
            v6 = v2 - 1;
            if (!(a3 >= *(float_u *)((void *)v4 + v5 - 68))) {
                v7 = (void *)v4 + 68;
                v8 = 1;
                v9 = 1;
                while (!(*(float_u *)v7 > a3)) {
                    v9 = v9 + 1;
                    if (v9 >= v2) {
                        if (v1 != NULL) {
                            *(uint32_u *)v1 = v6;
                        }
                        v10 = v5 + a1->f0x0_64;
                        v11 = *(uint32_u *)(v10 - 56);
                        a2->f0x0_64 = *(uint64_u *)(v10 - 64);
                        a2->f0x8_32 = v11;
                        return a2;
                    }
                    v7 = v7 + 68;
                    v8 = v8 + 1;
                }
                v12 = (int64_t)v8 * 68;
                v13 = v12 + (uint64_t)v4;
                v14 = *(float_u *)v13 - *(float_u *)(v13 - 68);
                if (v14 > 0.0f) {
                    if (*(uint8_t *)(v13 - 4) != 2) {
                        if (v1 != NULL) {
                            *(uint32_u *)v1 = v6;
                        }
                        v15 = a1->f0x0_64 + v12;
                        v16 = (a3 - *(float_u *)(v15 - 68)) / v14;
                        if (*(uint8_t *)(v15 - 4) != 0) {
                            v17 = *(float_u *)(v15 - 64);
                            v18 = v14 * *(float_u *)(v15 + 20);
                            v19 = v14 * *(float_u *)(v15 + 24);
                            v20 = v14 * *(float_u *)(v15 - 36);
                            v21 = *(float_u *)(v15 - 16);
                            v22 = v14 * *(float_u *)(v15 - 40);
                            v23 = v14 * *(float_u *)(v15 - 32);
                            v24 = v14 * *(float_u *)(v15 + 16);
                            v25 = *(float_u *)(v15 + 12) * 6.0f;
                            v26 = *(float_u *)(v15 + 4) * 6.0f;
                            v27 = *(float_u *)(v15 + 8) * 6.0f;
                            v28 = (void *)(v15 + 40);
                            v29 = *(float_u *)(v15 - 60);
                            v30 = *(float_u *)(v15 - 12);
                            a2->f0x0_f32 = (v22 * 3.0f * v21 + v17 * 6.0f + v24 * 3.0f * *(float_u *)v28 - v26) * v16 * v16 + (v17 * -6.0f - v22 * 4.0f * v21 - (v24 + v24) * *(float_u *)v28 + v26) * v16 + v21 * v22;
                            v31 = (void *)(v15 + 44);
                            v32 = *(float_u *)(v15 - 8);
                            v33 = (void *)(v15 + 48);
                            v34 = (v19 + v19) * *(float_u *)v33;
                            v35 = *(float_u *)(v15 - 56);
                            v36 = v23 * 3.0f * v32 + v35 * 6.0f + v19 * 3.0f * *(float_u *)v33 - v25;
                            a2->f0x4_f32 = (v20 * 3.0f * v30 + v29 * 6.0f + v18 * 3.0f * *(float_u *)v31 - v27) * v16 * v16 + (v29 * -6.0f - v20 * 4.0f * v30 - (v18 + v18) * *(float_u *)v31 + v27) * v16 + v30 * v20;
                            a2->f0x8_f32 = v36 * v16 * v16 + (v35 * -6.0f - v23 * 4.0f * v32 - v34 + v25) * v16 + v32 * v23;
                            return a2;
                        }
                        v37 = (void *)(v15 - 64);
                        v38 = (void *)(v15 - 60);
                        v39 = (*(float_u *)(v15 + 8) - *(float_u *)v38) * v16 + *(float_u *)v38;
                        a2->f0x0_f32 = (*(float_u *)(v15 + 4) - *(float_u *)v37) * v16 + *(float_u *)v37;
                        v40 = (void *)(v15 - 56);
                        v41 = *(float_u *)(v15 + 12) - *(float_u *)v40;
                        a2->f0x4_f32 = v39;
                        a2->f0x8_f32 = v41 * v16 + *(float_u *)v40;
                        return a2;
                    }
                }
                if (v1 != NULL) {
                    *(uint32_u *)v1 = 0xffffffff;
                }
                a2->f0x0_64 = 0;
                v11 = 0;
            } else {
                if (v1 != NULL) {
                    *(uint32_u *)v1 = v6;
                }
                v42 = v5 + a1->f0x0_64;
                v11 = *(uint32_u *)(v42 - 44);
                a2->f0x0_64 = *(uint64_u *)(v42 - 52);
            }
            a2->f0x8_32 = v11;
            return a2;
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    v43 = (struct s_140570f10_32 *)a1->f0x0_64;
    v44 = v43->f0x24_32;
    a2->f0x0_64 = v43->f0x1c_64;
    a2->f0x8_32 = v44;
    return a2;
}
