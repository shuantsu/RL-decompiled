/* sub_14036f8c0 @ 0x14036f8c0
 * 574 bytes, 32 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14036f8c0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036d810_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14036f8c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14036f8c0_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f8c0_0) == 17, "");

struct s_14036f8c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036f8c0_32) == 8, "");

// 0x14036f8c0 sub_14036f8c0 (574 bytes)
// likely: the result (heuristic)
float sub_14036f8c0(struct s_14036f8c0_0 *a1, float a2, void *a3, void *a4)
{
    int32_t v1;
    struct s_14036f8c0_32 *v2;
    uint64_t v3, v6, v8, v9, v13;
    uint32_t v4;
    void *v5, *v14;
    int64_t v7;
    float v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0xffffffff;
        }
        return *(float_u *)a3;
    }
    if (v1 >= 2) {
        v2 = (struct s_14036f8c0_32 *)a1->f0x0_64;
        if (!(v2->f0x0_f32 >= a2)) {
            v3 = (int64_t)v1 * 28;
            v4 = v1 - 1;
            if (a2 >= *(float_u *)((void *)v2 + v3 - 28)) {
                if (a4 != NULL) {
                    *(uint32_u *)a4 = v4;
                }
                return *(float_u *)(v3 + a1->f0x0_64 - 24);
            }
            v5 = (void *)v2 + 28;
            v6 = 1;
            v7 = 1;
            while (!(*(float_u *)v5 > a2)) {
                v7 = v7 + 1;
                if (v7 >= v1) {
                    if (a4 != NULL) {
                        *(uint32_u *)a4 = v4;
                    }
                    return *(float_u *)(v3 + a1->f0x0_64 - 24);
                }
                v5 = v5 + 28;
                v6 = (uint32_t)v6 + 1;
            }
            v8 = (int64_t)(int32_t)v6 * 28;
            v9 = v8 + (uint64_t)v2;
            v10 = *(float_u *)(v9 - 28);
            v11 = *(float_u *)v9 - v10;
            if (v11 > 0.0f) {
                if (*(uint8_t *)(v9 - 4) != 2) {
                    v12 = (a2 - v10) / v11;
                    if (a4 != NULL) {
                        *(uint32_u *)a4 = v6 - 1;
                    }
                    v13 = a1->f0x0_64 + v8;
                    if (*(uint8_t *)(v13 - 4) == 0) {
                        v14 = (void *)(v13 - 24);
                        return (*(float_u *)(v13 + 4) - *(float_u *)v14) * v12 + *(float_u *)v14;
                    }
                    v15 = v12 * v12;
                    v16 = v15 * v12;
                    v17 = v15 * 3.0f;
                    v18 = v16 + v16;
                    v19 = *(float_u *)(v13 - 16);
                    v20 = (v16 - v15) * *(float_u *)(v13 + 16);
                    v21 = *(float_u *)(v13 + 8);
                    v22 = (v16 - (v15 + v15) + v12) * *(float_u *)(v13 - 8);
                    v23 = (v17 - v18) * *(float_u *)(v13 + 4);
                    v24 = (v18 - v17 + 1.0f) * *(float_u *)(v13 - 24);
                    if (a1->f0x10_8 != 2) {
                        v21 = v21 * v11;
                        v25 = v19 * v11 * v22 + v24 + v23;
                    } else {
                        v25 = v19 * v22 + v24 + v23;
                    }
                    return v25 + v21 * v20;
                }
            }
            if (a4 != NULL) {
                *(uint32_u *)a4 = v6 - 1;
            }
            return *(float_u *)(v8 + a1->f0x0_64 - 24);
        }
    }
    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    return *(float_u *)(a1->f0x0_64 + 4);
}
