/* sub_1412d1a50 @ 0x1412d1a50
 * 635 bytes, 13 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d1a61 __chkstk
 *   0x1412d1b2e sub_1412cffe0
 *   0x1412d1c20 sub_1412cffe0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d1a50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412cee40_1; /* likely: accessed elsewhere (types.h) */

// 0x1412d1a50 sub_1412d1a50 (635 bytes)
// likely: that there is no result (heuristic)
void sub_1412d1a50(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    void *v1, *v6, *v7, *v8, *v11, *v12, *v13, *v15, *v16, *v23, *v24, *v25, *v28, *v29, *v30, *v32, *v33;
    uint32_t v2, v9, v14, v17, v19, v26, v31, v34, v36;
    int32_t v3;
    struct s_1412cee40_1 *v4;
    struct s_1412cee40_1 *v5;
    struct s_1412cee40_1 *v10;
    uint8_t v18, v20, v22, v35, v38;
    uint64_t v21, v37;
    struct s_1412cee40_1 *v27;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = (void *)a8;
    v2 = a3;
    v3 = *(uint32_u *)v1;
    if (a3 == 0) {
        *(uint32_u *)v1 = v3;
        return;
    }
    v4 = (struct s_1412cee40_1 *)shadow_3;
    v5 = (struct s_1412cee40_1 *)a6;
    v6 = (void *)a7;
    if (a9 == 0) {
        for (;;) {
            if (v3 == 0) {
                v7 = v6 + 1;
                v8 = v6 + 4;
                v9 = *(uint8_t *)v8;
                v10 = (struct s_1412cee40_1 *)a5;
                v11 = v6 + 2;
                v12 = v6 + 3;
                v13 = v6 + 5;
                v14 = *(uint8_t *)v13;
                *(uint32_u *)&a7 = ((uint32_t)*(uint8_t *)v7 << 8) | *(uint8_t *)v6 | ((uint32_t)*(uint8_t *)v11 << 16) | ((uint32_t)*(uint8_t *)v12 << 24);
                v15 = v6 + 7;
                v16 = v6 + 6;
                *(uint32_u *)((uint8_t *)&a7 + 4) = ((((uint32_t)*(uint8_t *)v15 << 8) | *(uint8_t *)v16) << 16) | (v9 | (v14 << 8));
                sub_1412cffe0(&a7, v4, v10, v5);
                v17 = a7;
                *(uint8_t *)v6 = a7;
                *(uint8_t *)v7 = (uint8_t)(v17 >> 8);
                *(uint8_t *)v11 = (uint8_t)(v17 >> 16);
                v18 = a7 >> 32;
                *(uint8_t *)v12 = (uint8_t)(v17 >> 24);
                v19 = a7 >> 32;
                *(uint8_t *)v8 = v18;
                *(uint8_t *)v13 = (uint8_t)(v19 >> 8);
                *(uint8_t *)v16 = (uint8_t)(v19 >> 16);
                *(uint8_t *)v15 = (uint8_t)(v19 >> 24);
            }
            v20 = *(uint8_t *)a1;
            v21 = v3 + (uint64_t)v6;
            v22 = *(uint8_t *)v21;
            *(uint8_t *)v21 = v20;
            *(uint8_t *)a2 = v20 ^ v22;
            v3 = (uint32_t)(v3 + 1) & 7;
            if (v2 == 1) {
                v1 = (void *)a8;
                *(uint32_u *)v1 = v3;
                return;
            }
            a1 = a1 + 1;
            a2 = a2 + 1;
            v2 = v2 - 1;
        }
    }
    v23 = a2;
    do {
        if (v3 == 0) {
            v24 = v6 + 1;
            v25 = v6 + 4;
            v26 = *(uint8_t *)v25;
            v27 = (struct s_1412cee40_1 *)a5;
            v28 = v6 + 2;
            v29 = v6 + 3;
            v30 = v6 + 5;
            v31 = *(uint8_t *)v30;
            *(uint32_u *)&a7 = ((uint32_t)*(uint8_t *)v24 << 8) | *(uint8_t *)v6 | ((uint32_t)*(uint8_t *)v28 << 16) | ((uint32_t)*(uint8_t *)v29 << 24);
            v32 = v6 + 7;
            v33 = v6 + 6;
            *(uint32_u *)((uint8_t *)&a7 + 4) = ((((uint32_t)*(uint8_t *)v32 << 8) | *(uint8_t *)v33) << 16) | (v26 | (v31 << 8));
            sub_1412cffe0(&a7, v4, v27, v5);
            v34 = a7;
            *(uint8_t *)v6 = a7;
            *(uint8_t *)v24 = (uint8_t)(v34 >> 8);
            *(uint8_t *)v28 = (uint8_t)(v34 >> 16);
            v35 = a7 >> 32;
            *(uint8_t *)v29 = (uint8_t)(v34 >> 24);
            v36 = a7 >> 32;
            *(uint8_t *)v25 = v35;
            *(uint8_t *)v30 = (uint8_t)(v36 >> 8);
            *(uint8_t *)v33 = (uint8_t)(v36 >> 16);
            *(uint8_t *)v32 = (uint8_t)(v36 >> 24);
        }
        v37 = v3 + (uint64_t)v6;
        v38 = *(uint8_t *)(a1 - (uint64_t)a2 + (uint64_t)v23) ^ *(uint8_t *)v37;
        *(uint8_t *)v23 = v38;
        *(uint8_t *)v37 = v38;
        v3 = (uint32_t)(v3 + 1) & 7;
        v23 = v23 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a8;
    *(uint32_u *)v1 = v3;
    return;
}
