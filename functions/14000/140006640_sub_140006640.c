/* sub_140006640 @ 0x140006640
 * 236 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140006640(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140003100_0 (likely: the first parameter of 19 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140006640 sub_140006640 (236 bytes)
// likely: the result (heuristic)
int32_t sub_140006640(void *a1, void *a2, int32_t a3)
{
    void *v1, *v10;
    int32_t v2, v4, v5, v7, v15;
    uint64_t v3, v11, v12;
    uint32_t v6, v8;
    bool v9;
    uint16_t v13, v14, v16, v17;

    v1 = a1 + 5276;
    v2 = *(uint32_u *)v1;
    v3 = a3;
    v4 = *(uint32_u *)(a1 + (v3 << 2) + 2984);
    v5 = a3 << 1;
    v6 = v2;
    v7 = v5;
    for (;;) {
        if (v5 > v2) break;
        v8 = v3;
        v9 = v5 < v2;
        if (v9) {
            v10 = a1 + ((int64_t)v7 << 2);
            v11 = *(int32_u *)(v10 + 2984);
            v12 = *(int32_u *)(v10 + 2988);
            v13 = *(uint16_u *)(a2 + (v12 << 2));
            v14 = *(uint16_u *)(a2 + (v11 << 2));
            if (v13 < v14 || (v13 == v14 && *(uint8_t *)(a1 + v12 + 5284) <= *(uint8_t *)(a1 + v11 + 5284))) {
                v7 = v7 + 1;
            }
        }
        v3 = v7;
        v15 = *(uint32_u *)(a1 + (v3 << 2) + 2984);
        v16 = *(uint16_u *)(a2 + ((int64_t)v4 << 2));
        v17 = *(uint16_u *)(a2 + ((int64_t)v15 << 2));
        if (v16 < v17 || (v16 == v17 && *(uint8_t *)(a1 + v4 + 5284) <= *(uint8_t *)(a1 + v15 + 5284))) {
            *(uint32_u *)(a1 + ((int64_t)(int32_t)v8 << 2) + 2984) = v4;
            return v8;
        }
        v5 = v7 << 1;
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v8 << 2) + 2984) = v15;
        v2 = *(uint32_u *)v1;
        v6 = v2;
        v7 = v5;
    }
    *(uint32_u *)(a1 + (v3 << 2) + 2984) = v4;
    return v6;
}
