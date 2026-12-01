/* sub_1400be7b0 @ 0x1400be7b0
 * 426 bytes, 25 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 2 loops, 4 gotos, 4 labels
 * interface:
 *   signature: i64@rax sub_1400be7b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400be7b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be7b0_0) == 16, "");

// 0x1400be7b0 sub_1400be7b0 (426 bytes)
// likely: the result (heuristic)
uint64_t sub_1400be7b0(struct s_1400be7b0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24,
        v25;
    uint32_t v5, v19, v21, v26, v27, v28;
    bool v6, v8;

    v1 = a1->f0x8_64;
    if (a2 == 0) {
        return v1;
    }
    v2 = a1->f0x0_64;
    v3 = v2 >> 32;
    v4 = a2 >> 32;
    v5 = (uint32_t)(a2 >> 32) + 1;
    v6 = (uint32_t)(a2 >> 32) == -1;
    v7 = (uint32_t)v1;
    v8 = (((uint32_t)(a2 >> 32) == 0) | v6) == 0;
    if (v8) {
        v9 = v5;
        v10 = v1;
        v11 = v10 / v9;
    } else if (v6) {
        v11 = (uint32_t)(v1 >> 32);
    } else {
        v12 = (uint32_t)a2;
        v13 = (v7 << 32) | v3;
        v11 = v13 / v12;
    }
    v14 = (uint32_t)a2;
    v15 = (uint32_t)v11;
    v16 = v14 * v15;
    v17 = v3 - (uint32_t)v16;
    v18 = v7 - v15 * v4 - (v16 >> 32) - -(uint32_t)(v17 >> 32);
    v19 = (uint32_t)(v18 >> 32) + (uint32_t)(v1 >> 32);
    if ((uint32_t)v18 > (uint32_t)(a2 >> 32)) goto L_b8;
L_b9:
    if (v19 == 0) {
        if ((uint32_t)v18 != (uint32_t)(a2 >> 32) || (uint32_t)v17 < (uint32_t)a2) {
            if (v8) {
                v20 = (uint32_t)v17;
                v21 = ((v18 << 32) | v20) / v5;
            } else if (v6) {
                v21 = v18;
                v20 = (uint32_t)v17;
            } else {
                v21 = (((uint64_t)(uint32_t)v17 << 32) | (uint32_t)v2) / v14;
                v20 = (uint32_t)v17;
            }
            v22 = v21;
            v23 = v14 * v22;
            v24 = (uint32_t)v2 - (uint64_t)(uint32_t)v23;
            v25 = v20 - v22 * v4 - (v23 >> 32) - -(uint32_t)(v24 >> 32);
            v26 = (uint32_t)(v25 >> 32) + (uint32_t)v18;
            if (v26 != 0) {
                v27 = v26;
                goto L_b19;
            }
            v27 = v26;
        L_b20:
            if ((uint32_t)v25 <= (uint32_t)(a2 >> 32) && ((uint32_t)v24 < (uint32_t)a2 || (uint32_t)v25 != (uint32_t)(a2 >> 32))) {
                return (v11 << 32) | v21;
            }
            for (;;) {
            L_b19:
                v24 = (uint32_t)v24 - v14;
                v25 = (uint32_t)v25 - v4 - -(uint32_t)(v24 >> 32);
                v28 = v27 + (uint32_t)(v25 >> 32);
                v21 = v21 + 1;
                if (v28 == 0) {
                    v27 = v28;
                    goto L_b20;
                }
                v27 = v28;
            }
        }
    }
    for (;;) {
    L_b8:
        v17 = (uint32_t)v17 - v14;
        v18 = (uint32_t)v18 - v4 - -(uint32_t)(v17 >> 32);
        v19 = v19 + (uint32_t)(v18 >> 32);
        v11 = (uint32_t)v11 + 1;
        if ((uint32_t)v18 <= (uint32_t)(a2 >> 32)) goto L_b9;
    }
}
