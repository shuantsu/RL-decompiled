/* sub_141735280 @ 0x141735280
 * 329 bytes, 30 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * interface:
 *   signature: i64@rax sub_141735280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141735280 sub_141735280 (329 bytes)
// likely: the result (heuristic)
void *sub_141735280(void *a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    uint8_t v2, v4, v5, v7, v9, v10, v11, v13, v15, v16, v17, v19;
    void *v3, *v6, *v8, *v12, *v14, *v18;

    if (a1 == NULL || a2 == NULL || a3 == NULL || a4 == NULL) {
        return NULL;
    }
    if (*(uint8_t *)a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a2;
        v3 = a1;
        v1 = 0;
        while (v2 != 0) {
            v4 = *(uint8_t *)v3;
            v5 = v2;
            v6 = a2;
            while (v4 != v5) {
                v6 = v6 + 1;
                v7 = *(uint8_t *)v6;
                if (v7 == 0) goto break_b12;
                v5 = v7;
            }
            v3 = v3 + 1;
            v1 = v1 + 1;
            if (*(uint8_t *)v3 == 0) break;
        }
    }
break_b12:
    v8 = a1 + v1;
    if (*(uint8_t *)v8 == 0) {
        return NULL;
    }
    *(uint32_u *)a4 = 0;
    *(ptr_u *)a3 = v8;
    while (*(uint8_t *)v8 != 0) {
        v9 = *(uint8_t *)a2;
        if (v9 == 0) goto continue_141735340;
        v10 = *(uint8_t *)v8;
        v11 = v9;
        v12 = a2;
        do {
            if (v10 == v11) goto break_b20;
            v12 = v12 + 1;
            v13 = *(uint8_t *)v12;
            v11 = v13;
        } while (v11 != 0);
    continue_141735340:
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
        v8 = v8 + 1;
        v1 = v1 + 1;
    }
break_b20:
    v14 = a1 + v1;
    if (*(uint8_t *)v14 == 0) {
        return a1 + v1;
    }
    v15 = *(uint8_t *)a2;
    while (v15 != 0) {
        v16 = *(uint8_t *)v14;
        v17 = v15;
        v18 = a2;
        while (v16 != v17) {
            v18 = v18 + 1;
            v19 = *(uint8_t *)v18;
            if (v19 == 0) {
                return a1 + v1;
            }
            v17 = v19;
        }
        v14 = v14 + 1;
        v1 = v1 + 1;
        if (*(uint8_t *)v14 == 0) break;
    }
    return a1 + v1;
}
