/* sub_1400be960 @ 0x1400be960
 * 426 bytes, 26 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1400be960(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400be960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400be960_0) == 16, "");

// 0x1400be960 sub_1400be960 (426 bytes)
// likely: the result (heuristic)
uint64_t sub_1400be960(struct s_1400be960_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v10, v12, v13, v14, v15, v16, v17, v18, v21, v23, v24, v25, v26, v29,
        v30;
    uint32_t v5, v6, v11, v19, v20, v22, v27, v28;
    bool v7, v9;

    v1 = a2 >> 32;
    v2 = a1->f0x8_64;
    if (v1 != 0) {
        v3 = a1->f0x0_64;
        v4 = v3 >> 32;
        v5 = v2 >> 32;
        v6 = (uint32_t)(a2 >> 32) + 1;
        v7 = (uint32_t)(a2 >> 32) == -1;
        v8 = (uint32_t)v2;
        v9 = (((uint32_t)(a2 >> 32) == 0) | v7) == 0;
        if (v9) {
            v10 = v6;
            v11 = v2 / v10;
        } else if (v7) {
            v11 = v5;
        } else {
            v12 = (uint32_t)a2;
            v13 = (v8 << 32) | v4;
            v11 = v13 / v12;
        }
        v14 = (uint32_t)a2;
        v15 = v11;
        v16 = v15 * v14;
        v17 = v4 - (uint32_t)v16;
        v18 = v8 - v15 * v1 - (v16 >> 32) - -(uint32_t)(v17 >> 32);
        v19 = v18 >> 32;
        for (;;) {
            v20 = v5 + v19;
            if ((uint32_t)v18 <= (uint32_t)(a2 >> 32) && v20 == 0 && ((uint32_t)v18 != (uint32_t)(a2 >> 32) || (uint32_t)v17 < (uint32_t)a2)) break;
            v17 = (uint32_t)v17 - v14;
            v18 = (uint32_t)v18 - v1 - -(uint32_t)(v17 >> 32);
            v19 = v20;
            v5 = v18 >> 32;
        }
        if (v9) {
            v21 = (uint32_t)v17;
            v22 = ((v18 << 32) | v21) / v6;
        } else if (v7) {
            v22 = v18;
            v21 = (uint32_t)v17;
        } else {
            v22 = (((uint64_t)(uint32_t)v17 << 32) | (uint32_t)v3) / v14;
            v21 = (uint32_t)v17;
        }
        v23 = v22;
        v24 = v23 * v14;
        v25 = (uint32_t)v3 - (uint64_t)(uint32_t)v24;
        v26 = v21 - v23 * v1 - (v24 >> 32) - -(uint32_t)(v25 >> 32);
        v27 = v26 >> 32;
        for (;;) {
            v28 = (uint32_t)v18 + v27;
            if (v28 != 0) goto continue_1400bead0;
            if ((uint32_t)v26 > (uint32_t)(a2 >> 32)) goto continue_1400bead0;
            if ((uint32_t)v25 < (uint32_t)a2 || (uint32_t)v26 != (uint32_t)(a2 >> 32)) {
                return (v26 << 32) | (uint32_t)v25;
            }
        continue_1400bead0:
            v25 = (uint32_t)v25 - v14;
            v26 = (uint32_t)v26 - v1 - -(uint32_t)(v25 >> 32);
            v27 = v28;
            v18 = v26 >> 32;
        }
    }
    v29 = (uint32_t)a2;
    v30 = a1->f0x0_64;
    return ((uint32_t)v30 | (((uint64_t)((((uint128_t)(v2 % v29) << 64) | v30) >> 32) % v29) << 32)) % v29;
}
