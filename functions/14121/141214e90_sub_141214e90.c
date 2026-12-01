/* sub_141214e90 @ 0x141214e90
 * 225 bytes, 20 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141214e90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14129ecd0_1 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141214e90 sub_141214e90 (225 bytes)
// likely: the result (heuristic)
int32_t sub_141214e90(void *a1, void *a2, int32_t a3, int32_t a4)
{
    uint64_t v1, v6, v7, v8, v12, v13;
    int64_t v2, v4, v11;
    void *v3, *v5, *v10;
    int32_t v9;
    bool v14;

    v1 = (int64_t)a3 - 1;
    if (a4 <= -1) {
        v2 = a4;
        v3 = a2 + ((v1 - v2) << 3);
        do {
            if (*(uint64_u *)v3 != 0) {
                return 0xffffffff;
            }
            v2 = v2 + 1;
            v3 = v3 - 8;
        } while (v2 < 0);
    }
    if (!((a4 == 0) | (((uint32_t)a4 >> 31) & 1))) {
        v4 = a4;
        if (a4 >= 1) {
            v5 = a1 + ((v1 + v4) << 3);
            do {
                if (*(uint64_u *)v5 != 0) {
                    return 1;
                }
                v4 = v4 - 1;
                v5 = v5 - 8;
            } while (v4 > 0);
        }
    }
    if (a3 == 0) {
        return 0;
    }
    v6 = v1 << 3;
    v7 = *(uint64_u *)(a1 + v6);
    v8 = *(uint64_u *)(a2 + v6);
    if (v7 != v8) {
        return v7 <= v8 ? (uint32_t)0xffffffff : 1;
    }
    v9 = a3 - 2;
    if (v9 < 0) {
        return 0;
    }
    v10 = a2 + ((int64_t)v9 << 3);
    v11 = v9;
    for (;;) {
        v12 = *(uint64_u *)(a1 - (uint64_t)a2 + (uint64_t)v10);
        v13 = *(uint64_u *)v10;
        if (v12 != v13) {
            v14 = v12 <= v13;
            break;
        }
        v11 = v11 - 1;
        if (v11 <= -1) {
            return 0;
        }
        v10 = v10 - 8;
    }
    return v14 ? (uint32_t)0xffffffff : 1;
}
