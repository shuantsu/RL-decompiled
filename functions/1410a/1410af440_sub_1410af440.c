/* sub_1410af440 @ 0x1410af440
 * 255 bytes, 4 blocks, 61 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410af440(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410af440 sub_1410af440 (255 bytes)
// likely: that there is no result (heuristic)
void sub_1410af440(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v5, v14;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v16, *v17, *v18, *v19, *v20;

    if (a2 != 0) {
        v1 = (uint64_t)a3 - (uint64_t)a4;
        v2 = a4 + 8;
        v3 = ((a2 - 1) >> 3) + 1;
        do {
            v4 = v2 + 32;
            v5 = v1 + (uint64_t)v4;
            *(uint32_u *)(v5 - 40) = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)(v2 + v1 - 8) << 2));
            v6 = (void *)(v5 - 36);
            *(uint32_u *)v6 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v6 << 2));
            v7 = (void *)(v5 - 32);
            *(uint32_u *)v7 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v7 << 2));
            v8 = (void *)(v5 - 28);
            *(uint32_u *)v8 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v8 << 2));
            v9 = (void *)(v5 - 24);
            *(uint32_u *)v9 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v9 << 2));
            v10 = (void *)(v5 - 20);
            *(uint32_u *)v10 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v10 << 2));
            v11 = (void *)(v5 - 16);
            *(uint32_u *)v11 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v11 << 2));
            v12 = (void *)(v5 - 12);
            v13 = v2 - 8;
            v14 = *(int32_u *)v13;
            *(uint32_u *)v12 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v12 << 2));
            *(uint32_u *)v13 = *(uint32_u *)(a1 + (v14 << 2));
            v15 = v2 - 4;
            *(uint32_u *)v15 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v15 << 2));
            *(uint32_u *)v2 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v2 << 2));
            v16 = v2 + 4;
            *(uint32_u *)v16 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v16 << 2));
            v17 = v2 + 8;
            *(uint32_u *)v17 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v17 << 2));
            v18 = v2 + 12;
            *(uint32_u *)v18 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v18 << 2));
            v19 = v2 + 16;
            *(uint32_u *)v19 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v19 << 2));
            v20 = v2 + 20;
            *(uint32_u *)v20 = *(uint32_u *)(a1 + ((int64_t)*(int32_u *)v20 << 2));
            v2 = v4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return;
}
