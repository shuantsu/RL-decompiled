/* sub_141790fe0 @ 0x141790fe0
 * 612 bytes, 28 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141790fe0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r9, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141790fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141790fe0_0) == 104, "");

// 0x141790fe0 sub_141790fe0 (612 bytes)
// likely: that there is no result (heuristic)
void sub_141790fe0(struct s_141790fe0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1, *v8, *v12, *v13, *v16, *v17, *v20, *v21, *v24, *v25, *v26, *v30, *v31;
    uint64_t v2, v3, v7, v9, v10, v11, v14, v15, v18, v19, v22, v23, v27, v28, v29;
    uint32_t v4, v5, v6, v32;

    if (a2 == 0) {
        return;
    }
    v1 = a3;
    v2 = 0;
    do {
        v3 = *(uint32_u *)v1;
        v4 = *(uint32_u *)(a1->f0x60_64 + (v3 << 2));
        if ((uint32_t)v2 >= a2) goto continue_b24;
        v5 = a2 - (uint32_t)v2;
        if (v5 < 4) {
            v6 = v2;
        } else {
            v7 = ((v5 - 4) >> 2) + 1;
            v8 = a3 + 8 + (v2 << 2);
            v9 = v7;
            do {
                v10 = *(uint32_u *)(v8 - 8);
                v11 = a1->f0x60_64 + (v10 << 2);
                if (v4 != *(uint32_u *)v11) {
                    v12 = a4 + v10 * 12;
                    v13 = a4 + v3 * 12;
                    if (*(float_u *)(v12 + 4) * *(float_u *)(v13 + 4) + *(float_u *)v13 * *(float_u *)v12 + *(float_u *)(v12 + 8) * *(float_u *)(v13 + 8) > 0.99995f) {
                        *(uint32_u *)v11 = v4;
                    }
                }
                v14 = *(uint32_u *)(v8 - 4);
                v15 = a1->f0x60_64 + (v14 << 2);
                if (v4 != *(uint32_u *)v15) {
                    v16 = a4 + v14 * 12;
                    v17 = a4 + v3 * 12;
                    if (*(float_u *)(v16 + 4) * *(float_u *)(v17 + 4) + *(float_u *)v17 * *(float_u *)v16 + *(float_u *)(v16 + 8) * *(float_u *)(v17 + 8) > 0.99995f) {
                        *(uint32_u *)v15 = v4;
                    }
                }
                v18 = *(uint32_u *)v8;
                v19 = a1->f0x60_64 + (v18 << 2);
                if (v4 != *(uint32_u *)v19) {
                    v20 = a4 + v18 * 12;
                    v21 = a4 + v3 * 12;
                    if (*(float_u *)(v20 + 4) * *(float_u *)(v21 + 4) + *(float_u *)v21 * *(float_u *)v20 + *(float_u *)(v20 + 8) * *(float_u *)(v21 + 8) > 0.99995f) {
                        *(uint32_u *)v19 = v4;
                    }
                }
                v22 = *(uint32_u *)(v8 + 4);
                v23 = a1->f0x60_64 + (v22 << 2);
                if (v4 == *(uint32_u *)v23) goto continue_b17;
                v24 = a4 + v22 * 12;
                v25 = a4 + v3 * 12;
                if (*(float_u *)(v24 + 4) * *(float_u *)(v25 + 4) + *(float_u *)v25 * *(float_u *)v24 + *(float_u *)(v24 + 8) * *(float_u *)(v25 + 8) > 0.99995f) {
                    *(uint32_u *)v23 = v4;
                }
            continue_b17:
                v8 = v8 + 16;
                v9 = v9 - 1;
            } while (v9 != 0);
            v6 = v2 + (v7 << 2);
        }
        if (v6 >= a2) goto continue_b24;
        v26 = a3 + ((uint64_t)v6 << 2);
        v27 = a2 - v6;
        do {
            v28 = *(uint32_u *)v26;
            v29 = a1->f0x60_64 + (v28 << 2);
            if (v4 == *(uint32_u *)v29) goto continue_b23;
            v30 = a4 + v28 * 12;
            v31 = a4 + v3 * 12;
            if (*(float_u *)(v30 + 4) * *(float_u *)(v31 + 4) + *(float_u *)v31 * *(float_u *)v30 + *(float_u *)(v30 + 8) * *(float_u *)(v31 + 8) > 0.99995f) {
                *(uint32_u *)v29 = v4;
            }
        continue_b23:
            v26 = v26 + 4;
            v27 = v27 - 1;
        } while (v27 != 0);
    continue_b24:
        v32 = (uint32_t)v2 + 1;
        v1 = v1 + 4;
        v2 = v32;
    } while (v32 < a2);
    return;
}
