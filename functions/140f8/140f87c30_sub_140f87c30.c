/* sub_140f87c30 @ 0x140f87c30
 * 325 bytes, 8 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140f87c30(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f87c30 sub_140f87c30 (325 bytes)
// likely: the result (heuristic)
int8_t sub_140f87c30(int32_t a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v4, *v6, *v10;
    int32_t v2, v8;
    uint32_t v5, v7, v9, v11, v12, v13, v14, v15;

    v1 = (void *)a5;
    v2 = a1 + 1;
    v3 = a4 + ((uint64_t)((*(uint32_u *)(v1 + ((int64_t)a2 << 2)) & 0xfffffff) << 2) << 2);
    v4 = a4 + ((uint64_t)((*(uint32_u *)(v1 + ((int64_t)a1 << 2)) & 0xfffffff) << 2) << 2);
    v5 = *(uint32_u *)(v4 + 8);
    v6 = a4 + ((uint64_t)((*(uint32_u *)(v1 + ((int64_t)(v2 >= (int32_t)a3 ? 0 : v2) << 2)) & 0xfffffff) << 2) << 2);
    v7 = *(uint32_u *)v6;
    v8 = a1 - 1;
    v9 = *(uint32_u *)(v6 + 8);
    v10 = a4 + ((uint64_t)((*(uint32_u *)(v1 + ((int64_t)(int32_t)(v8 < 0 ? (uint32_t)(a3 - 1) : (uint32_t)v8) << 2)) & 0xfffffff) << 2) << 2);
    v11 = *(uint32_u *)(v10 + 8);
    v12 = *(uint32_u *)v10;
    v13 = *(uint32_u *)v4;
    v14 = *(uint32_u *)v3;
    v15 = *(uint32_u *)(v3 + 8);
    if ((int32_t)((v13 - v12) * (v9 - v11) - (v7 - v12) * (v5 - v11)) > 0) {
        if ((int32_t)((v14 - v13) * (v9 - v5) - (v7 - v13) * (v15 - v5)) <= 0 && (int32_t)((v11 - v15) * (v13 - v14) - (v5 - v15) * (v12 - v14)) < 1) {
            return 0;
        }
    } else if ((int32_t)((v14 - v13) * (v11 - v5) - (v12 - v13) * (v15 - v5)) > -1 || (int32_t)((v9 - v15) * (v13 - v14) - (v5 - v15) * (v7 - v14)) > -1) {
        return 0;
    }
    return 1;
}
