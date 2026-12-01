/* sub_14129e8a0 @ 0x14129e8a0
 * 316 bytes, 9 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14129e8a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129ecd0_1 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14129e8a0 sub_14129e8a0 (316 bytes)
// likely: the result (heuristic)
uint64_t sub_14129e8a0(void *a1, void *a2, void *a3, int32_t a4)
{
    uint32_t v1, v14;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18;
    void *v15, *v16;

    v1 = a4;
    if (a4 <= 0) {
        return 0;
    }
    if (((uint32_t)a4 & 0xfffffffc) == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(uint64_u *)a2 + v2;
            v4 = *(uint64_u *)a3 + v3;
            *(uint64_u *)a1 = v4;
            v5 = (v3 < v2) + (uint64_t)(v4 < v3);
            v6 = *(uint64_u *)(a2 + 8) + v5;
            v7 = *(uint64_u *)(a3 + 8) + v6;
            *(uint64_u *)(a1 + 8) = v7;
            v8 = (v6 < v5) + (uint64_t)(v7 < v6);
            v9 = *(uint64_u *)(a2 + 16) + v8;
            v10 = *(uint64_u *)(a3 + 16) + v9;
            *(uint64_u *)(a1 + 16) = v10;
            v11 = (v9 < v8) + (uint64_t)(v10 < v9);
            v12 = *(uint64_u *)(a2 + 24) + v11;
            v13 = *(uint64_u *)(a3 + 24) + v12;
            *(uint64_u *)(a1 + 24) = v13;
            v2 = (v12 < v11) + (uint64_t)(v13 < v12);
            a2 = a2 + 32;
            a3 = a3 + 32;
            a1 = a1 + 32;
            v14 = v1 - 4;
            if ((v14 & 0xfffffffc) != 0) {
                v1 = v14;
            } else {
                v1 = v14;
                break;
            }
        }
    }
    v15 = a2;
    while (v1 != 0) {
        v16 = v15 + 8;
        v17 = *(uint64_u *)v15 + v2;
        v18 = *(uint64_u *)(a3 - (uint64_t)a2 + (uint64_t)v15) + v17;
        *(uint64_u *)(a1 - (uint64_t)a2 + (uint64_t)v16 - 8) = v18;
        v2 = (v17 < v2) + (uint64_t)(v18 < v17);
        v15 = v16;
        v1 = v1 - 1;
    }
    return v2;
}
