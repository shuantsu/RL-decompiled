/* sub_1407192b0 @ 0x1407192b0
 * 448 bytes, 30 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407192b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406fa0e0_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1407192b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407192b0_0) == 36, "");

struct s_1407192b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407192b0_32) == 16, "");

// 0x1407192b0 sub_1407192b0 (448 bytes)
// likely: that there is no result (heuristic)
void sub_1407192b0(struct s_1407192b0_0 *a1, uint64_t a2)
{
    void *v1, *v9, *v17, *v18;
    int32_t v2, v7, v16, v19;
    uint64_t v3, v4, v5, v10, v12;
    float v6, v8, v14, v15, v21, v22, v23;
    int64_t v11, v20;
    struct s_1407192b0_32 *v13;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32 - 1;
    v3 = (int64_t)(int32_t)((int32_t)a2 < 1 ? 0 : (uint32_t)(a2 - 1)) * 28 + (uint64_t)v1;
    v4 = (int64_t)(int32_t)((int32_t)a2 >= v2 ? (uint32_t)v2 : (uint32_t)(a2 + 1)) * 28 + (uint64_t)v1;
    v5 = (int64_t)(int32_t)a2 * 28 + (uint64_t)v1;
    if (*(uint8_t *)(v5 + 24) != 4 || (uint32_t)a2 == 0 || (uint32_t)a2 == (uint32_t)v2) {
        v6 = *(float_u *)(v5 + 4);
    } else {
        v7 = a1->f0x20_32;
        v8 = *(float_u *)v5;
        if (v7 > 7) {
            v9 = (void *)a1->f0x18_64;
            v10 = (uint32_t)((v7 - (v7 >> 31)) >> 1);
            v11 = v7;
            v12 = 0;
            for (;;) {
                v13 = v9 + ((int64_t)(int32_t)v10 << 4);
                v14 = *(float_u *)v13;
                v15 = v14 - v8;
                if (v15 > -0.001f && 0.001f > v15) break;
                if (!(v14 > v8)) {
                    v12 = (uint32_t)(v10 + 1);
                } else {
                    v11 = (uint32_t)v10;
                }
                v16 = v11 + v12;
                if ((int32_t)v12 >= (int32_t)v11) {
                    v13 = NULL;
                    break;
                }
                v10 = (uint32_t)((v16 - (v16 >> 31)) >> 1);
            }
        } else if (v7 < 1) {
            v13 = NULL;
        } else {
            v17 = (void *)a1->f0x18_64;
            v18 = v17;
            v19 = 0;
            v20 = 0;
            do {
                v21 = *(float_u *)v18 - v8;
                if (v21 > -0.001f && 0.001f > v21) {
                    v13 = v17 + ((int64_t)v19 << 4);
                    goto L_b19;
                }
                v20 = v20 + 1;
                v18 = v18 + 16;
                v19 = v19 + 1;
            } while (v20 < v7);
            v13 = NULL;
        }
    L_b19:
        v6 = *(float_u *)(v5 + 4);
        if (v13->f0xc_32 == 0) {
            *(float_u *)(v5 + 8) = v6 - *(float_u *)(v3 + 4);
            *(float_u *)(v5 + 12) = *(float_u *)(v4 + 4) - v6;
            return;
        }
    }
    v22 = *(float_u *)(v4 + 4);
    if (!(v6 >= v22) || !(v6 >= *(float_u *)(v3 + 4))) {
        if (!(v22 >= v6)) {
            v23 = (v22 - *(float_u *)(v3 + 4)) / (*(float_u *)v4 - *(float_u *)v3);
        } else if (!(*(float_u *)(v3 + 4) >= v6)) {
            v23 = (v22 - *(float_u *)(v3 + 4)) / (*(float_u *)v4 - *(float_u *)v3);
        } else {
            v23 = 0.0f;
        }
    } else {
        v23 = 0.0f;
    }
    *(float_u *)(v5 + 12) = v23;
    *(float_u *)(v5 + 8) = v23;
    return;
}
