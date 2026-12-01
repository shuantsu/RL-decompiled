/* sub_1402dffb0 @ 0x1402dffb0
 * 600 bytes, 7 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dffbd sub_1402e0210
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a663e0 g_141a663e0 read|addr|indexed 1
 *   0x141a667e0 g_141a667e0 read|addr|indexed 4
 *   0x141a66be0 g_141a66be0 read|addr|indexed 4
 *   0x141a66fe0 g_141a66fe0 read|addr|indexed 4
 *   0x141a673e0 g_141a673e0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1402dffb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e0210_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1402e0210_0; /* likely: accessed elsewhere (types.h) */

// 0x1402dffb0 sub_1402dffb0 (600 bytes)
// likely: the result (heuristic)
int32_t sub_1402dffb0(struct s_1402e0210_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v21, v27, v29, v32;
    void *v2, *v4, *v6, *v8, *v10, *v11, *v13, *v17, *v19, *v22, *v24, *v25, *v30;
    int32_t v3;
    int64_t v5, v7;
    uint32_t v9, v12, v14, v15, v16, v18, v20, v23, v26, v28, v31;

    v1 = sub_1402e0210(a1, a2, a3);
    v2 = (void *)a1 + 8;
    v3 = v1 << 2;
    if (v3 >= 1) {
        v4 = v2;
        v5 = 0;
        v6 = v2 + ((int64_t)v3 << 2);
        v7 = v3;
        do {
            v8 = v4 - 8;
            v9 = *(uint32_u *)v8;
            v5 = v5 + 4;
            v10 = v6 - 8;
            *(uint32_u *)v8 = *(uint32_u *)v10;
            v11 = v6 - 4;
            v12 = *(uint32_u *)v11;
            v7 = v7 - 4;
            *(uint32_u *)v10 = v9;
            v13 = v4 - 4;
            v14 = *(uint32_u *)v13;
            *(uint32_u *)v13 = v12;
            v15 = *(uint32_u *)v6;
            *(uint32_u *)v11 = v14;
            v16 = *(uint32_u *)v4;
            *(uint32_u *)v4 = v15;
            v17 = v6 + 4;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v6 = v16;
            v19 = v4 + 4;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v18;
            *(uint32_u *)v17 = v20;
            v4 = v4 + 16;
            v6 = v6 - 16;
        } while (v5 < v7);
    }
    if ((int32_t)v1 >= 2) {
        v21 = (uint32_t)v1 - 1;
        do {
            v22 = v2 + 8;
            v23 = *(uint32_u *)v22;
            v24 = v2 + 16;
            v25 = v2 + 12;
            v26 = *(uint32_u *)v25;
            v27 = *(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)v26 << 2));
            *(uint32_u *)v22 = *(uint32_u *)(g_141a673e0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)v23 << 2)) << 2)) ^ *(uint32_u *)(g_141a667e0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)v23 >> 24 << 2)) << 2)) ^ *(uint32_u *)(g_141a66be0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)(v23 >> 16) << 2)) << 2)) ^ *(uint32_u *)(g_141a66fe0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)(v23 >> 8) << 2)) << 2));
            v28 = *(uint32_u *)v24;
            v29 = *(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)v28 << 2));
            *(uint32_u *)v25 = *(uint32_u *)(g_141a673e0 + (v27 << 2)) ^ *(uint32_u *)(g_141a667e0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)v26 >> 24 << 2)) << 2)) ^ *(uint32_u *)(g_141a66be0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)(v26 >> 16) << 2)) << 2)) ^ *(uint32_u *)(g_141a66fe0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)(v26 >> 8) << 2)) << 2));
            v30 = v2 + 20;
            v31 = *(uint32_u *)v30;
            v32 = *(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)v31 << 2));
            *(uint32_u *)v24 = *(uint32_u *)(g_141a673e0 + (v29 << 2)) ^ *(uint32_u *)(g_141a667e0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)v28 >> 24 << 2)) << 2)) ^ *(uint32_u *)(g_141a66be0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)(v28 >> 16) << 2)) << 2)) ^ *(uint32_u *)(g_141a66fe0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)(v28 >> 8) << 2)) << 2));
            *(uint32_u *)v30 = *(uint32_u *)(g_141a673e0 + (v32 << 2)) ^ *(uint32_u *)(g_141a667e0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)v31 >> 24 << 2)) << 2)) ^ *(uint32_u *)(g_141a66be0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)(v31 >> 16) << 2)) << 2)) ^ *(uint32_u *)(g_141a66fe0 + ((uint64_t)*(uint8_t *)(g_141a663e0 + ((uint64_t)(uint8_t)(v31 >> 8) << 2)) << 2));
            v2 = v24;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    return v1;
}
