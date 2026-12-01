/* sub_1407b9360 @ 0x1407b9360
 * 534 bytes, 26 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1407b9360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0}; preserves {xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407b9360_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407b9360_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9360_0) == 12, "");

struct s_1407b9360_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9360_1) == 8, "");

// 0x1407b9360 sub_1407b9360 (534 bytes)
// likely: the result (heuristic)
int32_t sub_1407b9360(struct s_1407b9360_0 *a1, struct s_1407b9360_1 *a2)
{
    int32_t v1, v8;
    void *v2, *v3, *v9, *v16, *v19, *v21;
    uint32_t v4, v6, v7;
    float v5, v11, v12, v14, v17, v20, v23, v24;
    uint64_t v10, v22;
    bool v13, v15, v18;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = v2 + (int64_t)(v1 - 1) * 12;
    if (v1 < 4) {
        if (v1 < 1) {
            return 0;
        }
        v4 = 0;
        v5 = a2->f0x4_f32;
        v6 = 0;
    } else {
        v5 = a2->f0x4_f32;
        v7 = ((uint32_t)(v1 - 4) >> 2) + 1;
        v8 = v7 << 2;
        v9 = v2 + 28;
        v6 = 0;
        v10 = v7;
        do {
            v11 = *(float_u *)(v9 - 24);
            v12 = *(float_u *)(v3 + 4);
            v13 = v11 > v5;
            if (v13 ^ (v12 > v5)) {
                if ((v5 - v11) * (*(float_u *)v3 - *(float_u *)v2) / (v12 - v11) + *(float_u *)v2 > a2->f0x0_f32) {
                    v6 = v6 == 0;
                }
            }
            v14 = *(float_u *)(v9 - 12);
            v15 = v14 > v5;
            if (v15 ^ v13) {
                v16 = v9 - 16;
                if ((*(float_u *)v2 - *(float_u *)v16) * (v5 - v14) / (v11 - v14) + *(float_u *)v16 > a2->f0x0_f32) {
                    v6 = v6 == 0;
                }
            }
            v17 = *(float_u *)v9;
            v18 = v17 > v5;
            if (v18 ^ v15) {
                v19 = v9 - 4;
                if ((*(float_u *)(v9 - 16) - *(float_u *)v19) * (v5 - v17) / (v14 - v17) + *(float_u *)v19 > a2->f0x0_f32) {
                    v6 = v6 == 0;
                }
            }
            v20 = *(float_u *)(v9 + 12);
            if (!((v20 > v5) ^ v18)) goto continue_b14;
            v21 = v9 + 8;
            if ((*(float_u *)(v9 - 4) - *(float_u *)v21) * (v5 - v20) / (v17 - v20) + *(float_u *)v21 > a2->f0x0_f32) {
                v6 = v6 == 0;
            }
        continue_b14:
            v3 = v9 + 8;
            v2 = v2 + 48;
            v9 = v9 + 48;
            v10 = v10 - 1;
        } while (v10 != 0);
        if (v8 >= v1) {
            return v6;
        }
        v4 = v8;
    }
    v22 = v1 - v4;
    for (;;) {
        v23 = *(float_u *)(v2 + 4);
        v24 = *(float_u *)(v3 + 4);
        if (!((v23 > v5) ^ (v24 > v5))) goto continue_b23;
        if ((v5 - v23) * (*(float_u *)v3 - *(float_u *)v2) / (v24 - v23) + *(float_u *)v2 > a2->f0x0_f32) {
            v6 = v6 == 0;
        }
    continue_b23:
        if (v22 == 1) {
            return v6;
        }
        v3 = v2;
        v22 = v22 - 1;
        v2 = v2 + 12;
    }
}
