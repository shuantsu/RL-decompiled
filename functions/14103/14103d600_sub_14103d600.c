/* sub_14103d600 @ 0x14103d600
 * 740 bytes, 34 blocks, 201 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   memset
 * structure: 18 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14103d600(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103d600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103d600_0) == 56, "");

struct s_14103d600_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103d600_2) == 18, "");

// 0x14103d600 sub_14103d600 (740 bytes)
// likely: that there is no result (heuristic)
void sub_14103d600(struct s_14103d600_0 *a1, float a2, struct s_14103d600_2 *a3)
{
    void *v1, *v5, *v11, *v26;
    uint8_t v2;
    float v3, v6, v9, v13, v14, v16, v17, v19, v20, v22, v23, v27, v28;
    uint16_t v4;
    uint32_t v7, v10, v25, v30, v32, v35;
    uint64_t v8, v12, v31, v33, v34, v36, v37, v38, v39;
    bool v15, v18, v21, v24, v29;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x8_32;
    if (!(a2 > 0.0f)) {
        if (v2 != 0) {
            memset(v1, 0, (uint64_t)v2 << 2) /* likely */; return;
        }
    } else {
        v3 = a2 * 1.0009619f;
        v4 = a3->f0x10_16;
        v5 = (void *)a3->f0x0_64;
        if (v4 < 4) {
            if (v4 == 0) {
                v6 = -2147483600.0f;
                v7 = 0;
                goto L_b21;
            }
            v8 = 0;
            v9 = -2147483600.0f;
            v10 = 0;
            v7 = 0;
            v6 = -2147483600.0f;
        } else {
            v11 = v5 + 8;
            v9 = -2147483600.0f;
            v12 = 0;
            v7 = 0;
            v8 = 0;
            v6 = -2147483600.0f;
            do {
                v13 = *(float_u *)(v11 - 8);
                v14 = as_f32((uint32_t)((uint128_t)as_u32(v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v15 = !(v14 > v9);
                if (!v15) {
                    v9 = v14;
                    v6 = v13;
                }
                v16 = *(float_u *)(v11 - 4);
                v17 = as_f32((uint32_t)((uint128_t)as_u32(v16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v18 = !(v17 > v9);
                if (!v18) {
                    v9 = v17;
                    v6 = v16;
                }
                v19 = *(float_u *)v11;
                v20 = as_f32((uint32_t)((uint128_t)as_u32(v19) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v21 = !(v20 > v9);
                if (!v21) {
                    v9 = v20;
                    v6 = v19;
                }
                v22 = *(float_u *)(v11 + 4);
                v23 = as_f32((uint32_t)((uint128_t)as_u32(v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v24 = !(v23 > v9);
                if (!v24) {
                    v9 = v23;
                    v6 = v22;
                }
                v8 = v8 + 4;
                v25 = (uint32_t)v12 + 4;
                v7 = v24 ? (v21 ? (v18 ? (v15 ? v7 : (uint32_t)v12) : (uint32_t)(v12 + 1)) : (uint32_t)(v12 + 2)) : (uint32_t)(v12 + 3);
                v11 = v11 + 16;
                v12 = v25;
            } while (v25 < (uint32_t)((uint64_t)v4 - 3));
            if (v25 >= v4) goto L_b21;
            v10 = v25;
        }
        v26 = v5 + (v8 << 2);
        do {
            v27 = *(float_u *)v26;
            v28 = as_f32((uint32_t)((uint128_t)as_u32(v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v29 = !(v28 > v9);
            if (!v29) {
                v9 = v28;
                v6 = v27;
            }
            v30 = v10 + 1;
            v7 = v29 ? v7 : v10;
            v26 = v26 + 4;
            v10 = v30;
        } while (v10 < v4);
    L_b21:
        *(float_u *)v1 = v6 * v3;
        if (v2 < 2) {
            return;
        }
        v31 = v7;
        if ((uint32_t)((uint64_t)v2 - 1) < 4) {
            v32 = 1;
            v33 = 1;
        } else {
            v34 = ((uint32_t)((uint64_t)v2 - 5) >> 2) + 1;
            v35 = (v34 << 2) + 1;
            v36 = 4;
            v33 = 1;
            v37 = 3;
            do {
                v36 = v36 + 16;
                *(float_u *)(v36 + a1->f0x30_64 - 16) = v3 * *(float_u *)(a3->f0x0_64 + ((a3->f0x10_16 * v33 + v31) << 2));
                v38 = v33 << 2;
                *(float_u *)(a1->f0x30_64 + v38 + 4) = v3 * *(float_u *)(a3->f0x0_64 + (((v37 - 1) * a3->f0x10_16 + v31) << 2));
                *(float_u *)(a1->f0x30_64 + v38 + 8) = v3 * *(float_u *)(a3->f0x0_64 + ((a3->f0x10_16 * v37 + v31) << 2));
                *(float_u *)(a1->f0x30_64 + v38 + 12) = v3 * *(float_u *)(a3->f0x0_64 + (((v37 + 1) * a3->f0x10_16 + v31) << 2));
                v33 = v33 + 4;
                v37 = v37 + 4;
                v34 = v34 - 1;
            } while (v34 != 0);
            if (v35 >= v2) {
                return;
            }
            v32 = v35;
        }
        v39 = v2 - v32;
        do {
            *(float_u *)(a1->f0x30_64 + (v33 << 2)) = v3 * *(float_u *)(a3->f0x0_64 + ((a3->f0x10_16 * v33 + v31) << 2));
            v33 = v33 + 1;
            v39 = v39 - 1;
        } while (v39 != 0);
    }
    return;
}
