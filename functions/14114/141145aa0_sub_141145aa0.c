/* sub_141145aa0 @ 0x141145aa0
 * 438 bytes, 26 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 1 switches, 6 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141145aa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141145aa0 sub_141145aa0 (438 bytes)
// likely: the result (heuristic)
int32_t sub_141145aa0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v12, v14, v15, v17, v18;
    void *v2, *v4, *v7, *v11, *v13, *v16, *v19;

    v1 = a6;
    v2 = (void *)a5;
    if ((uint32_t)a3 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)v2;
    if (v3 > 5) {
        return 0;
    }
    switch ((int64_t)(int32_t)v3) {
    case 0:
        v4 = (void *)(a2 + a1);
        v5 = 0;
        for (;;) {
            v6 = v5 + *(uint32_u *)(v2 + ((uint64_t)(uint8_t)(*(uint8_t *)v4 - *(uint8_t *)(v4 - a4)) << 2) + 4);
            if ((uint32_t)a3 != 1) {
                v4 = v4 + 1;
                v5 = v6;
                a3 = (uint32_t)a3 - 1;
            } else {
                break;
            }
        }
        return v6;
    case 1:
        v7 = (void *)(a1 + a2);
        v8 = 0;
        for (;;) {
            v9 = v8 + *(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)v7 << 2) + 4);
            if ((uint32_t)a3 != 1) {
                v7 = v7 + 1;
                v8 = v9;
                a3 = (uint32_t)a3 - 1;
            } else {
                break;
            }
        }
        return v9;
    case 2:
        if (v1 != 0) {
            v10 = 0;
        } else {
            v10 = *(uint32_u *)(v2 + ((uint64_t)(uint8_t)(*(uint8_t *)(a1 + a2) - *(uint8_t *)(a1 - a4 + a2)) << 2) + 4);
            if ((uint32_t)a3 == 1) {
                return v10;
            }
            a2 = a2 + 1;
            a3 = (uint32_t)a3 - 1;
        }
        v11 = (void *)(a2 + a1);
        for (;;) {
            v12 = v10 + *(uint32_u *)(v2 + ((uint64_t)(uint8_t)(*(uint8_t *)v11 - *(uint8_t *)(v11 - a4)) << 2) + 1028);
            if ((uint32_t)a3 != 1) {
                v11 = v11 + 1;
                v10 = v12;
                a3 = (uint32_t)a3 - 1;
            } else {
                break;
            }
        }
        return v12;
    case 3:
        v13 = (void *)(a1 + a2);
        v14 = 0;
        for (;;) {
            v15 = v14 + *(uint32_u *)(v2 + (((uint8_t)(*(uint8_t *)v13 - *(uint8_t *)(v13 - a4)) + ((uint64_t)((uint32_t)((uint64_t)v13 - a1) & 3) << 8)) << 2) + 4);
            if ((uint32_t)a3 != 1) {
                v13 = v13 + 1;
                v14 = v15;
                a3 = (uint32_t)a3 - 1;
            } else {
                break;
            }
        }
        return v15;
    case 4:
        v16 = (void *)(a2 + a1);
        v17 = 0;
        for (;;) {
            v18 = v17 + *(uint32_u *)(v2 + ((((uint64_t)*(uint8_t *)(v16 - 1) >> 4 << 8) + *(uint8_t *)v16) << 2) + 4);
            if ((uint32_t)a3 != 1) {
                v16 = v16 + 1;
                v17 = v18;
                a3 = (uint32_t)a3 - 1;
            } else {
                break;
            }
        }
        return v18;
    case 5:
        v19 = (void *)(a1 + a2);
        v10 = 0;
        for (;;) {
            v10 = v10 + *(uint32_u *)(v2 + (((uint8_t)(*(uint8_t *)v19 - *(uint8_t *)(v19 - a4)) + ((uint64_t)((uint32_t)((uint64_t)v19 - a1) & 0xf) << 8)) << 2) + 4);
            if ((uint32_t)a3 == 1) {
                return v10;
            }
            v19 = v19 + 1;
            a3 = (uint32_t)a3 - 1;
        }
        break;
    default:
        __unreachable();
    }
}
