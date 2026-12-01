/* sub_1412d3e30 @ 0x1412d3e30
 * 576 bytes, 15 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d3e42 __chkstk
 *   0x1412d3f03 sub_1412d3630
 *   0x1412d3fdd sub_1412d3630
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d3e30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d3630_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d3e30 sub_1412d3e30 (576 bytes)
// likely: that there is no result (heuristic)
void sub_1412d3e30(void *a1, void *a2, uint32_t a3, struct s_1412d3630_1 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v5, *v6, *v7, *v9, *v10, *v11, *v13, *v14, *v22, *v23, *v24, *v26, *v27, *v28, *v30, *v31;
    uint32_t v2, v8, v12, v15, v17, v25, v29, v32, v34;
    int32_t v3, v4;
    uint8_t v16, v18, v19, v21, v33, v35, v37;
    uint64_t v20, v36;

    __chkstk();
    v1 = (void *)a6;
    v2 = a3;
    v3 = *(uint32_u *)v1;
    if (v3 <= -1) {
        *(uint32_u *)v1 = 0xffffffff;
        return;
    }
    if (a3 == 0) {
        v4 = v3;
        *(uint32_u *)v1 = v4;
        return;
    }
    v5 = (void *)a5;
    if (a7 == 0) {
        v4 = v3;
        for (;;) {
            if (v4 == 0) {
                v6 = v5 + 1;
                v7 = v5 + 4;
                v8 = (uint32_t)*(uint8_t *)v7 << 24;
                v9 = v5 + 2;
                v10 = v5 + 3;
                v11 = v5 + 5;
                v12 = *(uint8_t *)v11;
                *(uint32_u *)&a6 = ((((uint32_t)*(uint8_t *)v5 << 8) | *(uint8_t *)v6) << 16) | ((uint32_t)*(uint8_t *)v9 << 8) | *(uint8_t *)v10;
                v13 = v5 + 6;
                v14 = v5 + 7;
                *(uint32_u *)((uint8_t *)&a6 + 4) = ((uint32_t)*(uint8_t *)v13 << 8) | *(uint8_t *)v14 | (v8 | (v12 << 16));
                sub_1412d3630(&a6, a4);
                v15 = a6;
                *(uint8_t *)v5 = (uint8_t)(v15 >> 24);
                *(uint8_t *)v6 = (uint8_t)(v15 >> 16);
                v16 = a6;
                *(uint8_t *)v9 = (uint8_t)(v15 >> 8);
                v17 = a6 >> 32;
                *(uint8_t *)v10 = v16;
                *(uint8_t *)v7 = (uint8_t)(v17 >> 24);
                *(uint8_t *)v11 = (uint8_t)(v17 >> 16);
                v18 = a6 >> 32;
                *(uint8_t *)v13 = (uint8_t)(v17 >> 8);
                *(uint8_t *)v14 = v18;
            }
            v19 = *(uint8_t *)a1;
            v20 = v4 + (uint64_t)v5;
            v21 = *(uint8_t *)v20;
            *(uint8_t *)v20 = v19;
            *(uint8_t *)a2 = v19 ^ v21;
            v4 = (uint32_t)(v4 + 1) & 7;
            if (v2 == 1) {
                *(uint32_u *)v1 = v4;
                return;
            }
            a1 = a1 + 1;
            a2 = a2 + 1;
            v2 = v2 - 1;
        }
    }
    v4 = v3;
    v22 = a2;
    do {
        if (v4 == 0) {
            v23 = v5 + 1;
            v24 = v5 + 4;
            v25 = (uint32_t)*(uint8_t *)v24 << 24;
            v26 = v5 + 2;
            v27 = v5 + 3;
            v28 = v5 + 5;
            v29 = *(uint8_t *)v28;
            *(uint32_u *)&a6 = ((((uint32_t)*(uint8_t *)v5 << 8) | *(uint8_t *)v23) << 16) | ((uint32_t)*(uint8_t *)v26 << 8) | *(uint8_t *)v27;
            v30 = v5 + 6;
            v31 = v5 + 7;
            *(uint32_u *)((uint8_t *)&a6 + 4) = ((uint32_t)*(uint8_t *)v30 << 8) | *(uint8_t *)v31 | (v25 | (v29 << 16));
            sub_1412d3630(&a6, a4);
            v32 = a6;
            *(uint8_t *)v5 = (uint8_t)(v32 >> 24);
            *(uint8_t *)v23 = (uint8_t)(v32 >> 16);
            v33 = a6;
            *(uint8_t *)v26 = (uint8_t)(v32 >> 8);
            v34 = a6 >> 32;
            *(uint8_t *)v27 = v33;
            *(uint8_t *)v24 = (uint8_t)(v34 >> 24);
            *(uint8_t *)v28 = (uint8_t)(v34 >> 16);
            v35 = a6 >> 32;
            *(uint8_t *)v30 = (uint8_t)(v34 >> 8);
            *(uint8_t *)v31 = v35;
        }
        v36 = v4 + (uint64_t)v5;
        v37 = *(uint8_t *)(a1 - (uint64_t)a2 + (uint64_t)v22) ^ *(uint8_t *)v36;
        *(uint8_t *)v22 = v37;
        *(uint8_t *)v36 = v37;
        v4 = (uint32_t)(v4 + 1) & 7;
        v22 = v22 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    *(uint32_u *)v1 = v4;
    return;
}
