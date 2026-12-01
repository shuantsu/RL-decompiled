/* sub_140f87940 @ 0x140f87940
 * 750 bytes, 33 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f87940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f87940 sub_140f87940 (750 bytes)
// likely: the result (heuristic)
int32_t sub_140f87940(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v8, *v27, *v32;
    int32_t v2, v11, v16, v22, v23;
    bool v3;
    uint64_t v4, v6, v9, v24, v25, v26, v30, v31, v35;
    int64_t v5, v7, v15;
    uint16_t v10, v12, v13, v14, v18, v19, v20, v21;
    uint32_t v17, v28, v29, v33, v34, v36, v37;

    v1 = (void *)a5;
    v2 = a6;
    v3 = v2 < 1;
    if (v3) {
        v4 = (uint32_t)v2;
    } else {
        v5 = 0;
        v4 = 0;
        while (*(uint16_u *)(a1 + (v5 << 1)) != 0xffff) {
            v5 = v5 + 1;
            if (v5 >= v2) {
                v4 = (uint32_t)v2;
                break;
            }
            v4 = (uint32_t)v4 + 1;
        }
    }
    if (v3) {
        v6 = (uint32_t)v2;
    } else {
        v7 = 0;
        v6 = 0;
        while (*(uint16_u *)(a2 + (v7 << 1)) != 0xffff) {
            v7 = v7 + 1;
            if (v7 >= v2) {
                v6 = (uint32_t)v2;
                break;
            }
            v6 = (uint32_t)v6 + 1;
        }
    }
    if ((int32_t)((uint32_t)(v4 - 2) + (uint32_t)v6) > v2) {
        return 0xffffffff;
    }
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    if ((int32_t)v4 >= 1) {
        v8 = a1;
        v9 = 0;
        do {
            v10 = *(uint16_u *)v8;
            v11 = v9 + 1;
            v12 = *(uint16_u *)(a1 + ((int64_t)(v11 % (int32_t)v4) << 1));
            if (v10 <= v12) {
                v13 = v10;
                v14 = v12;
            } else {
                v13 = v12;
                v14 = v10;
            }
            if ((int32_t)v6 < 1) goto continue_140f87a8c;
            v15 = 0;
            v16 = 1;
            v17 = 0;
            do {
                v18 = *(uint16_u *)(a2 + (v15 << 1));
                v19 = *(uint16_u *)(a2 + ((int64_t)(v16 % (int32_t)v6) << 1));
                if (v18 <= v19) {
                    v20 = v18;
                    v21 = v19;
                } else {
                    v20 = v19;
                    v21 = v18;
                }
                if (v13 == v20 && v14 == v21) {
                    *(uint32_u *)a4 = v9;
                    *(uint32_u *)v1 = v17;
                    break;
                }
                v15 = v15 + 1;
                v16 = v16 + 1;
                v17 = v17 + 1;
            } while (v15 < (int32_t)v6);
        continue_140f87a8c:
            v8 = v8 + 2;
            v9 = (uint32_t)v11;
        } while (v11 < (int32_t)v4);
    }
    v22 = *(uint32_u *)a4;
    if (v22 == -1) {
        return 0xffffffff;
    }
    v23 = *(uint32_u *)v1;
    if (v23 != -1) {
        v24 = *(uint16_u *)(a1 + ((int64_t)v22 << 1));
        v25 = (uint64_t)*(uint16_u *)(a2 + ((int64_t)((v23 + 2) % (int32_t)v6) << 1)) * 6 + (uint64_t)a3;
        v26 = v24 * 6 + (uint64_t)a3;
        v27 = a3 + (uint64_t)*(uint16_u *)(a1 + ((int64_t)((int32_t)((uint32_t)(v4 - 1) + v22) % (int32_t)v4) << 1)) * 6;
        v28 = *(uint16_u *)(v27 + 4);
        v29 = *(uint16_u *)v27;
        if ((int32_t)((*(uint16_u *)(v25 + 4) - v28) * (*(uint16_u *)v26 - v29) - (*(uint16_u *)(v26 + 4) - v28) * (*(uint16_u *)v25 - v29)) <= -1) {
            v30 = (uint64_t)*(uint16_u *)(a1 + ((int64_t)((v22 + 2) % (int32_t)v4) << 1)) * 6 + (uint64_t)a3;
            v31 = (uint64_t)*(uint16_u *)(a2 + ((int64_t)v23 << 1)) * 6 + (uint64_t)a3;
            v32 = a3 + (uint64_t)*(uint16_u *)(a2 + ((int64_t)((int32_t)((uint32_t)(v6 - 1) + v23) % (int32_t)v6) << 1)) * 6;
            v33 = *(uint16_u *)(v32 + 4);
            v34 = *(uint16_u *)v32;
            if ((int32_t)((*(uint16_u *)(v30 + 4) - v33) * (*(uint16_u *)v31 - v34) - (*(uint16_u *)(v31 + 4) - v33) * (*(uint16_u *)v30 - v34)) <= -1) {
                v35 = *(uint16_u *)(a1 + ((int64_t)((v22 + 1) % (int32_t)v4) << 1));
                v36 = *(uint16_u *)v26 - (uint32_t)*(uint16_u *)(a3 + v35 * 6);
                v37 = *(uint16_u *)(a3 + ((v24 * 3 + 2) << 1)) - (uint32_t)*(uint16_u *)(a3 + ((v35 * 3 + 2) << 1));
                return v37 * v37 + v36 * v36;
            }
        }
    }
    return 0xffffffff;
}
