/* sub_14129f600 @ 0x14129f600
 * 257 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14129f600(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129f600 sub_14129f600 (257 bytes)
// likely: the result (heuristic)
uint64_t sub_14129f600(void *a1, void *a2, int32_t a3, uint64_t a4)
{
    uint32_t v1, v15;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19;
    void *v16;

    v1 = a3;
    if (a3 <= 0) {
        return 0;
    }
    if (((uint32_t)a3 & 0xfffffffc) == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        do {
            v3 = *(uint64_u *)a2;
            v4 = v3 * a4;
            v5 = v4 + v2;
            *(uint64_u *)a1 = v5;
            v6 = *(uint64_u *)(a2 + 8);
            v7 = v6 * a4;
            v8 = v7 + mulhi_u64(v3, a4) + (v5 < v4);
            *(uint64_u *)(a1 + 8) = v8;
            v9 = *(uint64_u *)(a2 + 16);
            v10 = v9 * a4;
            v11 = v10 + mulhi_u64(v6, a4) + (v8 < v7);
            *(uint64_u *)(a1 + 16) = v11;
            v12 = *(uint64_u *)(a2 + 24);
            v13 = v12 * a4;
            v14 = v13 + mulhi_u64(v9, a4) + (v11 < v10);
            *(uint64_u *)(a1 + 24) = v14;
            v2 = mulhi_u64(v12, a4) + (v14 < v13);
            a2 = a2 + 32;
            a1 = a1 + 32;
            v15 = v1 - 4;
            v1 = v15;
        } while ((v1 & 0xfffffffc) != 0);
        v1 = v15;
    }
    v16 = a2;
    while (v1 != 0) {
        v17 = *(uint64_u *)v16;
        v16 = v16 + 8;
        v18 = v17 * a4;
        v19 = v18 + v2;
        *(uint64_u *)(a1 - (uint64_t)a2 + (uint64_t)v16 - 8) = v19;
        v2 = mulhi_u64(v17, a4) + (v19 < v18);
        v1 = v1 - 1;
    }
    return v2;
}
