/* sub_1416ca5c0 @ 0x1416ca5c0
 * 364 bytes, 18 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: void sub_1416ca5c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ca5c0 sub_1416ca5c0 (364 bytes)
// likely: that there is no result (heuristic)
void sub_1416ca5c0(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v5, *v7, *v15;
    uint8_t v3, v4, v6, v9, v13, v14;
    uint64_t v8, v10, v11;
    uint16_t v12;

    v1 = (void *)a5;
    v2 = *(ptr_u *)a2;
    if (v2 == a3) {
        *(ptr_u *)a2 = v2;
        return;
    }
    do {
        v3 = *(uint8_t *)(v2 + 1);
        v4 = *(uint8_t *)v2;
        if (v3 == 0) {
            if (v4 <= 127) {
                v5 = *(ptr_u *)a4;
                if (v5 == v1) break;
                v6 = v4;
                *(uint8_t *)v5 = v6;
                v7 = v2;
                goto continue_b16;
            }
        } else if (v3 >= 8) {
            if ((uint8_t)(v3 + 40) > 3) {
                v8 = *(uint64_u *)a4;
                if ((int64_t)((uint64_t)v1 - v8) < 3) break;
                *(uint8_t *)v8 = (v3 >> 4) | 0xe0;
                *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
                v9 = (v3 & 0xf) | 0xe0;
                v10 = *(uint64_u *)a4;
                goto L_b14;
            }
            v11 = *(uint64_u *)a4;
            if ((int64_t)((uint64_t)v1 - v11) < 4) break;
            v7 = v2 + 2;
            v12 = ((((uint32_t)v3 & 3) << 2) | ((uint32_t)v4 >> 6)) + 1;
            *(uint8_t *)v11 = (uint8_t)(v12 >> 2) | 0xf0;
            *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
            *(uint8_t *)*(uint64_u *)a4 = ((((uint8_t)v12 & 3) | 0xf8) << 4) | ((v4 >> 2) & 0xf);
            *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
            v13 = *(uint8_t *)v7;
            *(uint8_t *)*(uint64_u *)a4 = (((((v4 & 3) | 0xf8) << 2) | (*(uint8_t *)(v2 + 3) & 3)) << 2) | (v13 >> 6);
            *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
            *(uint8_t *)*(uint64_u *)a4 = (v13 & 0x3f) | 0x80;
            goto continue_b16;
        }
        v10 = *(uint64_u *)a4;
        if ((int64_t)((uint64_t)v1 - v10) < 2) break;
        v9 = v3 | 0xf0;
    L_b14:
        *(uint8_t *)v10 = (v9 << 2) | (v4 >> 6);
        *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
        v14 = (v4 & 0x3f) | 0x80;
        v15 = *(ptr_u *)a4;
        *(uint8_t *)v15 = v14;
        v7 = v2;
    continue_b16:
        *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
        v2 = v7 + 2;
    } while (v2 != a3);
    *(ptr_u *)a2 = v2;
    return;
}
