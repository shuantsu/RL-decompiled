/* sub_140705780 @ 0x140705780
 * 645 bytes, 32 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140705780(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406fa0e0_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140705780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140705780_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705780_0) == 17, "");

struct s_140705780_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140705780_32) == 8, "");

// 0x140705780 sub_140705780 (645 bytes)
// likely: the result (heuristic)
void *sub_140705780(struct s_140705780_0 *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v10, *v15;
    int32_t v2;
    struct s_140705780_32 *v3;
    uint64_t v4, v7, v9, v14;
    uint32_t v5;
    int64_t v8;
    float v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0xffffffff;
        }
        *(uint32_u *)a2 = *(uint32_u *)a4;
        return a2;
    }
    if (v2 >= 2) {
        v3 = (struct s_140705780_32 *)a1->f0x0_64;
        if (!(v3->f0x0_f32 >= a3)) {
            v4 = (int64_t)v2 * 28;
            v5 = v2 - 1;
            if (a3 >= *(float_u *)((void *)v3 + v4 - 28)) {
                if (v1 != NULL) {
                    *(uint32_u *)v1 = v5;
                }
                *(uint32_u *)a2 = *(uint32_u *)(v4 + a1->f0x0_64 - 24);
                return a2;
            }
            v6 = (void *)v3 + 28;
            v7 = 1;
            v8 = 1;
            while (!(*(float_u *)v6 > a3)) {
                v8 = v8 + 1;
                if (v8 >= v2) {
                    if (v1 != NULL) {
                        *(uint32_u *)v1 = v5;
                    }
                    *(uint32_u *)a2 = *(uint32_u *)(v4 + a1->f0x0_64 - 24);
                    return a2;
                }
                v6 = v6 + 28;
                v7 = (uint32_t)v7 + 1;
            }
            v9 = (int64_t)(int32_t)v7 * 28;
            v10 = (void *)v3 + v9;
            v11 = *(float_u *)(v10 - 28);
            v12 = *(float_u *)v10 - v11;
            if (v12 > 0.0f) {
                if (*(uint8_t *)(v10 - 4) != 2) {
                    v13 = (a3 - v11) / v12;
                    if (v1 != NULL) {
                        *(uint32_u *)v1 = v7 - 1;
                    }
                    v14 = a1->f0x0_64 + v9;
                    if (*(uint8_t *)(v14 - 4) == 0) {
                        v15 = (void *)(v14 - 24);
                        *(float_u *)a2 = (*(float_u *)(v14 + 4) - *(float_u *)v15) * v13 + *(float_u *)v15;
                        return a2;
                    }
                    v16 = v13 * v13;
                    v17 = v16 * v13;
                    v18 = v17 + v17;
                    v19 = v16 * 3.0f;
                    v20 = (v17 - v16) * *(float_u *)(v14 + 16);
                    v21 = (v17 - (v16 + v16) + v13) * *(float_u *)(v14 - 8);
                    v22 = (v19 - v18) * *(float_u *)(v14 + 4);
                    v23 = (v18 - v19 + 1.0f) * *(float_u *)(v14 - 24);
                    if (a1->f0x10_8 != 2) {
                        v24 = v21 * (v12 * *(float_u *)(v14 - 16)) + v23 + v22 + v12 * *(float_u *)(v14 + 8) * v20;
                    } else {
                        v24 = v21 * *(float_u *)(v14 - 16) + v23 + v22 + v20 * *(float_u *)(v14 + 8);
                    }
                    *(float_u *)a2 = v24;
                    return a2;
                }
            }
            if (v1 != NULL) {
                *(uint32_u *)v1 = v7 - 1;
            }
            *(uint32_u *)a2 = *(uint32_u *)(v9 + a1->f0x0_64 - 24);
            return a2;
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x0_64 + 4);
    return a2;
}
