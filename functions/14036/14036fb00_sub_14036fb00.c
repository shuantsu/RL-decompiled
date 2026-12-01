/* sub_14036fb00 @ 0x14036fb00
 * 895 bytes, 32 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14036fb00(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036fb00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14036fb00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14036fb00_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036fb00_0) == 17, "");

struct s_14036fb00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036fb00_1) == 8, "");

struct s_14036fb00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036fb00_32) == 12, "");

// 0x14036fb00 sub_14036fb00 (895 bytes)
// likely: the result (heuristic)
struct s_14036fb00_1 *sub_14036fb00(struct s_14036fb00_0 *a1, struct s_14036fb00_1 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v10, *v15, *v16;
    int32_t v2;
    struct s_14036fb00_32 *v3;
    uint32_t v4;
    uint64_t v5, v7, v9, v14;
    int64_t v8;
    float v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0xffffffff;
        }
        a2->f0x0_64 = *(uint64_u *)a4;
        return a2;
    }
    if (v2 >= 2) {
        v3 = (struct s_14036fb00_32 *)a1->f0x0_64;
        if (!(v3->f0x0_f32 >= a3)) {
            v4 = v2 - 1;
            v5 = (int64_t)v2 * 48;
            if (a3 >= *(float_u *)((void *)v3 + v5 - 48)) {
                if (v1 != NULL) {
                    *(uint32_u *)v1 = v4;
                }
                a2->f0x0_64 = *(uint64_u *)(a1->f0x0_64 + v5 - 44);
                return a2;
            }
            v6 = (void *)v3 + 48;
            v7 = 1;
            v8 = 1;
            while (!(*(float_u *)v6 > a3)) {
                v8 = v8 + 1;
                if (v8 >= v2) {
                    if (v1 != NULL) {
                        *(uint32_u *)v1 = v4;
                    }
                    a2->f0x0_64 = *(uint64_u *)(a1->f0x0_64 + v5 - 44);
                    return a2;
                }
                v6 = v6 + 48;
                v7 = (uint32_t)v7 + 1;
            }
            v9 = (int64_t)(int32_t)v7 * 48;
            v10 = (void *)v3 + v9;
            v11 = *(float_u *)(v10 - 48);
            v12 = *(float_u *)v10 - v11;
            if (v12 > 0.0f) {
                if (*(uint8_t *)(v10 - 4) != 2) {
                    v13 = (a3 - v11) / v12;
                    if (v1 != NULL) {
                        *(uint32_u *)v1 = v7 - 1;
                    }
                    v14 = a1->f0x0_64 + v9;
                    if (*(uint8_t *)(v14 - 4) == 0) {
                        v15 = (void *)(v14 - 44);
                        v16 = (void *)(v14 - 40);
                        v17 = (*(float_u *)(v14 + 8) - *(float_u *)v16) * v13 + *(float_u *)v16;
                        a2->f0x0_f32 = (*(float_u *)(v14 + 4) - *(float_u *)v15) * v13 + *(float_u *)v15;
                        a2->f0x4_f32 = v17;
                        return a2;
                    }
                    v18 = v13 * v13;
                    v19 = v18 * v13;
                    v20 = v18 * 3.0f;
                    v21 = v19 + v19;
                    v22 = v19 - v18;
                    v23 = v19 - (v18 + v18) + v13;
                    v24 = v20 - v21;
                    v25 = v21 - v20 + 1.0f;
                    if (a1->f0x10_8 != 2) {
                        v26 = v24 * *(float_u *)(v14 + 8);
                        v27 = v12 * *(float_u *)(v14 + 16) * (v22 * *(float_u *)(v14 + 32));
                        v28 = v12 * *(float_u *)(v14 - 24) * (v23 * *(float_u *)(v14 - 8)) + v25 * *(float_u *)(v14 - 40);
                        a2->f0x0_f32 = v12 * *(float_u *)(v14 - 28) * (v23 * *(float_u *)(v14 - 12)) + v25 * *(float_u *)(v14 - 44) + v24 * *(float_u *)(v14 + 4) + v12 * *(float_u *)(v14 + 12) * (v22 * *(float_u *)(v14 + 28));
                        a2->f0x4_f32 = v28 + v26 + v27;
                    } else {
                        v29 = v23 * *(float_u *)(v14 - 8) * *(float_u *)(v14 - 24) + v25 * *(float_u *)(v14 - 40) + v24 * *(float_u *)(v14 + 8) + v22 * *(float_u *)(v14 + 32) * *(float_u *)(v14 + 16);
                        a2->f0x0_f32 = v23 * *(float_u *)(v14 - 12) * *(float_u *)(v14 - 28) + v25 * *(float_u *)(v14 - 44) + v24 * *(float_u *)(v14 + 4) + v22 * *(float_u *)(v14 + 28) * *(float_u *)(v14 + 12);
                        a2->f0x4_f32 = v29;
                    }
                    return a2;
                }
            }
            if (v1 != NULL) {
                *(uint32_u *)v1 = v7 - 1;
            }
            a2->f0x0_64 = *(uint64_u *)(a1->f0x0_64 + v9 - 44);
            return a2;
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    a2->f0x0_64 = *(uint64_u *)(a1->f0x0_64 + 4);
    return a2;
}
