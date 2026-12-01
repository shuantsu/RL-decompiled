/* sub_1417d9590 @ 0x1417d9590
 * 678 bytes, 28 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d978f free (import)
 *   0x1417d97ba malloc (import)
 * structure: 15 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d9590(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417db3c0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1417d9590 sub_1417d9590 (678 bytes)
// likely: the result (heuristic)
uint64_t sub_1417d9590(uint64_t a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    int64_t v6, v8, v9;
    uint32_t v7;

    if (a2 == a3) {
        return (uint64_t)a4;
    }
    do {
        if (a4 == a2) goto continue_b25;
        v1 = *(ptr_u *)a4;
        v2 = a4 + 8;
        v3 = a2 + 8;
        v4 = *(ptr_u *)v3;
        v5 = *(ptr_u *)a2;
        v6 = (int64_t)((uint64_t)v4 - (uint64_t)v5) / 72;
        v7 = (int64_t)(*(uint64_u *)v2 - (uint64_t)v1) / 72;
        if ((uint32_t)v6 > v7) {
            if (v1 != NULL) {
                v8 = (int64_t)(*(uint64_u *)(a4 + 16) - (uint64_t)v1) / 72;
            } else {
                v8 = 0;
            }
            if ((uint32_t)v6 > (uint32_t)v8) {
                if (v1 != NULL) {
                    free(v1, v8, v6) /* likely */;
                }
                v9 = *(uint64_u *)v3 - *(uint64_u *)a2;
                v10 = (void *)malloc((uint64_t)(uint32_t)(v9 / 72) * 72, (int64_t)mulhi_s64((uint64_t)v9, 0xe38e38e38e38e39) >> 2) /* likely */;
                *(ptr_u *)a4 = v10;
                v11 = *(ptr_u *)v3;
                v12 = *(ptr_u *)a2;
                while (v12 != v11) {
                    *(uint128_u *)v10 = *(uint128_u *)v12;
                    *(uint128_u *)(v10 + 16) = *(uint128_u *)(v12 + 16);
                    *(uint128_u *)(v10 + 32) = *(uint128_u *)(v12 + 32);
                    *(uint128_u *)(v10 + 48) = *(uint128_u *)(v12 + 48);
                    v13 = v12 + 72;
                    *(uint64_u *)(v10 + 64) = *(uint64_u *)(v12 + 64);
                    v10 = v10 + 72;
                    v12 = v13;
                }
                *(ptr_u *)v2 = v10;
                *(ptr_u *)(a4 + 16) = v10;
                goto continue_b25;
            }
            v14 = v5 + (uint64_t)v7 * 72;
            while (v5 != v14) {
                *(uint128_u *)v1 = *(uint128_u *)v5;
                *(uint128_u *)(v1 + 16) = *(uint128_u *)(v5 + 16);
                *(uint128_u *)(v1 + 32) = *(uint128_u *)(v5 + 32);
                *(uint128_u *)(v1 + 48) = *(uint128_u *)(v5 + 48);
                v15 = v5 + 72;
                *(uint64_u *)(v1 + 64) = *(uint64_u *)(v5 + 64);
                v5 = v15;
                v1 = v1 + 72;
            }
            v16 = *(ptr_u *)v3;
            v17 = *(ptr_u *)v2;
            while (v14 != v16) {
                *(uint128_u *)v17 = *(uint128_u *)v14;
                *(uint128_u *)(v17 + 16) = *(uint128_u *)(v14 + 16);
                *(uint128_u *)(v17 + 32) = *(uint128_u *)(v14 + 32);
                *(uint128_u *)(v17 + 48) = *(uint128_u *)(v14 + 48);
                v18 = v14 + 72;
                *(uint64_u *)(v17 + 64) = *(uint64_u *)(v14 + 64);
                v14 = v18;
                v17 = v17 + 72;
            }
        } else if (v5 != v4) {
            do {
                *(uint128_u *)v1 = *(uint128_u *)v5;
                *(uint128_u *)(v1 + 16) = *(uint128_u *)(v5 + 16);
                *(uint128_u *)(v1 + 32) = *(uint128_u *)(v5 + 32);
                *(uint128_u *)(v1 + 48) = *(uint128_u *)(v5 + 48);
                v19 = v5 + 72;
                *(uint64_u *)(v1 + 64) = *(uint64_u *)(v5 + 64);
                v5 = v19;
                v1 = v1 + 72;
            } while (v5 != v4);
            *(uint64_u *)v2 = *(uint64_u *)a4 + (uint64_t)(uint32_t)((int64_t)(*(uint64_u *)v3 - *(uint64_u *)a2) / 72) * 72;
            goto continue_b25;
        }
        *(uint64_u *)v2 = *(uint64_u *)a4 + (uint64_t)(uint32_t)((int64_t)(*(uint64_u *)v3 - *(uint64_u *)a2) / 72) * 72;
    continue_b25:
        a4 = a4 + 24;
        a2 = a2 + 24;
    } while (a2 != a3);
    return (uint64_t)a4;
}
