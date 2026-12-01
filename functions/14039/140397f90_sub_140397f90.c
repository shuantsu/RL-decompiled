/* sub_140397f90 @ 0x140397f90
 * 384 bytes, 34 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_140397f90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140397f90 sub_140397f90 (384 bytes)
// likely: the result (heuristic)
int8_t sub_140397f90(void *a1, void *a2, int32_t a3, uint32_t a4)
{
    void *v1, *v8, *v12, *v16, *v17;
    uint16_t v2, v4, v9, v11, v13, v14, v18, v19;
    uint64_t v3, v6;
    uint32_t v5;
    int32_t v7, v10, v15;

    for (;;) {
        v1 = *(ptr_u *)a1;
        v2 = *(uint16_u *)v1;
        if (v2 == 32) goto continue_140397fc5;
        if (v2 == 9) goto continue_140397fc5;
        if (v2 != 34) {
            if (v2 == 0) {
                v3 = 0;
                *(uint16_u *)(a2 + ((int64_t)(int32_t)v3 << 1)) = 0;
                return (uint32_t)v3 != 0;
            }
            v4 = v2;
            v5 = 0;
            v3 = 0;
            v6 = 0;
            do {
                if ((v4 == 32 || v4 == 9) && v5 == 0) break;
                *(ptr_u *)a1 = v1 + 2;
                if (v4 != 92) {
                    if (v4 == 34) {
                        v5 = v5 == 0;
                    }
                } else if (a4 != 0 && v5 != 0) {
                    v7 = v3 + 1;
                    if (v7 < a3) {
                        *(uint16_u *)(a2 + (v6 << 1)) = v4;
                        v3 = (uint32_t)v7;
                        v6 = v6 + 1;
                    }
                    v8 = *(ptr_u *)a1;
                    v9 = *(uint16_u *)v8;
                    if (v9 == 0) break;
                    *(ptr_u *)a1 = v8 + 2;
                    v4 = v9;
                }
                v10 = v3 + 1;
                if (v10 < a3) {
                    *(uint16_u *)(a2 + (v6 << 1)) = v4;
                    v3 = (uint32_t)v10;
                    v6 = v6 + 1;
                }
                v1 = *(ptr_u *)a1;
                v11 = *(uint16_u *)v1;
                v4 = v11;
            } while (v4 != 0);
        } else {
            v12 = v1 + 2;
            *(ptr_u *)a1 = v12;
            v13 = *(uint16_u *)v12;
            v14 = v13;
            v15 = 1;
            v16 = a2;
            v3 = 0;
            while (v14 != 0) {
                if (v14 == 34) break;
                if (v15 >= a3) break;
                v17 = v12 + 2;
                *(ptr_u *)a1 = v17;
                if (v14 == 92 && a4 != 0) {
                    v18 = *(uint16_u *)v17;
                    v12 = v12 + 4;
                    *(ptr_u *)a1 = v12;
                    if (v18 == 0) break;
                    v14 = v18;
                }
                *(uint16_u *)v16 = v14;
                v3 = (uint32_t)v3 + 1;
                v12 = *(ptr_u *)a1;
                v19 = *(uint16_u *)v12;
                v14 = v19;
                v15 = v15 + 1;
                v16 = v16 + 2;
            }
            if (*(uint16_u *)v12 == 34) {
                *(ptr_u *)a1 = v12 + 2;
            }
        }
        *(uint16_u *)(a2 + ((int64_t)(int32_t)v3 << 1)) = 0;
        return (uint32_t)v3 != 0;
    continue_140397fc5:
        *(ptr_u *)a1 = v1 + 2;
    }
}
