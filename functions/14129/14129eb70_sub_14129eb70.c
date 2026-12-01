/* sub_14129eb70 @ 0x14129eb70
 * 337 bytes, 9 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14129eb70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129eb70 sub_14129eb70 (337 bytes)
// likely: the result (heuristic)
uint64_t sub_14129eb70(void *a1, void *a2, int32_t a3, uint64_t a4)
{
    uint32_t v1, v26;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v28, v29, v30, v31;
    void *v4, *v15, *v21, *v27;

    v1 = a3;
    if (a3 <= 0) {
        return 0;
    }
    if (((uint32_t)a3 & 0xfffffffc) == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)a2;
            v4 = a1 + 8;
            v5 = *(uint64_u *)v4;
            v6 = *(uint64_u *)a1 + v2;
            v7 = v3 * a4;
            v8 = v6 + v7;
            *(uint64_u *)a1 = v8;
            v9 = *(uint64_u *)(a2 + 8);
            v10 = mulhi_u64(v3, a4) + (v6 < v2) + (v8 < v7);
            v11 = v5 + v10;
            v12 = v9 * a4;
            v13 = v11 + v12;
            *(uint64_u *)v4 = v13;
            v14 = *(uint64_u *)(a2 + 16);
            v15 = a1 + 16;
            v16 = mulhi_u64(v9, a4) + (v11 < v10) + (v13 < v12);
            v17 = *(uint64_u *)v15 + v16;
            v18 = v14 * a4;
            v19 = v17 + v18;
            *(uint64_u *)v15 = v19;
            v20 = *(uint64_u *)(a2 + 24);
            v21 = a1 + 24;
            v22 = mulhi_u64(v14, a4) + (v17 < v16) + (v19 < v18);
            v23 = v20 * a4;
            v24 = *(uint64_u *)v21 + v22;
            v25 = v24 + v23;
            *(uint64_u *)v21 = v25;
            v2 = mulhi_u64(v20, a4) + (v24 < v22) + (v25 < v23);
            a2 = a2 + 32;
            a1 = a1 + 32;
            v26 = v1 - 4;
            if ((v26 & 0xfffffffc) != 0) {
                v1 = v26;
            } else {
                v1 = v26;
                break;
            }
        }
    }
    v27 = a1;
    while (v1 != 0) {
        v28 = *(uint64_u *)(a2 - (uint64_t)a1 + (uint64_t)v27);
        v29 = *(uint64_u *)v27 + v2;
        v30 = v28 * a4;
        v31 = v29 + v30;
        *(uint64_u *)v27 = v31;
        v2 = mulhi_u64(v28, a4) + (v29 < v2) + (v31 < v30);
        v27 = v27 + 8;
        v1 = v1 - 1;
    }
    return v2;
}
