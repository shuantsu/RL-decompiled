/* sub_141243440 @ 0x141243440
 * 302 bytes, 23 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141243440(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141243440 sub_141243440 (302 bytes)
// likely: that there is no result (heuristic)
void sub_141243440(void *a1, uint32_t a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    void *v1, *v3, *v9, *v17, *v18, *v20;
    int32_t v2, v6, v7, v10, v12, v13, v14, v15, v19;
    uint8_t v4, v11;
    uint64_t v5, v8, v16;

    v1 = *(ptr_u *)a1;
    v2 = a3;
    v3 = v1 + 1;
    v4 = (-(int32_t)(a2 != 0) & 0x20) | (a5 & 0xc0);
    if ((int32_t)a4 > 30) {
        *(uint8_t *)v1 = v4 | 0x1f;
        if ((int32_t)a4 < 1) {
            v5 = 0;
        } else {
            v6 = a4;
            v5 = 0;
            do {
                v7 = v6 >> 7;
                v5 = (uint32_t)v5 + 1;
                v6 = v7;
            } while (v6 > 0);
        }
        v8 = (int32_t)v5;
        if ((int32_t)v5 >= 1) {
            v9 = v3 + v8;
            v10 = v5;
            do {
                v9 = v9 - 1;
                v11 = (uint8_t)a4 & 0x7f;
                v12 = v10 - 1;
                *(uint8_t *)v9 = v11;
                if ((uint32_t)v12 != (uint32_t)(v5 - 1)) {
                    *(uint8_t *)v9 = v11 | 0x80;
                }
                a4 = (uint32_t)((int32_t)a4 >> 7);
                v10 = v12;
            } while (v10 > 0);
        }
        v3 = v3 + v8;
    } else {
        *(uint8_t *)v1 = ((uint8_t)a4 & 0x1f) | v4;
    }
    if (a2 != 2) {
        if (a3 > 127) {
            if (a3 < 1) {
                v13 = 0;
            } else {
                v14 = v2;
                v13 = 0;
                do {
                    v15 = v14 >> 8;
                    v13 = v13 + 1;
                    v14 = v15;
                } while (v14 > 0);
            }
            v16 = v13;
            *(uint8_t *)v3 = (uint8_t)v13 | 0x80;
            v17 = v3 + 1;
            if (v13 >= 1) {
                v18 = v17 + v16;
                do {
                    v18 = v18 - 1;
                    v19 = v13 - 1;
                    *(uint8_t *)v18 = v2;
                    v13 = v19;
                    v2 = v2 >> 8;
                } while (v13 > 0);
            }
            v20 = v17 + v16;
        } else {
            *(uint8_t *)v3 = a3;
            v20 = v3 + 1;
        }
    } else {
        *(uint8_t *)v3 = 128;
        v20 = v3 + 1;
    }
    *(ptr_u *)a1 = v20;
    return;
}
