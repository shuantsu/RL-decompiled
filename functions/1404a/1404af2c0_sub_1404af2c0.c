/* sub_1404af2c0 @ 0x1404af2c0
 * 858 bytes, 53 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * structure: 25 ifs, 1 switches, 4 loops, 1 gotos, 1 labels
 * globals:
 *   0x141badca0 g_141badca0 read|addr|indexed 4
 * interface:
 *   signature: void sub_1404af2c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404af2c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af2c0_1) == 12, "");

// 0x1404af2c0 sub_1404af2c0 (858 bytes)
// likely: that there is no result (heuristic)
void sub_1404af2c0(void *a1, struct s_1404af2c0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v8, v9, v10, v16, v17, v18, v19, v21, v23, v28, v29, v30, v32;
    uint8_t v4, v24;
    uint32_t v7, v12, v13, v22, v25, v27;
    int32_t v11, v14, v15, v26;
    bool v20, v31;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2->f0x0_64;
    v4 = (uint8_t)-a2->f0x8_32 & 0x3f;
    v5 = shl64(1, v4);
    v6 = v3 - *(uint64_u *)a1;
    v7 = lshr64(v3, v4);
    v8 = v5 - 1;
    v9 = v8 & v3;
    if (v7 < 10) {
        v10 = 1;
    } else if (v7 > 99) {
        if (v7 > 999) {
            if (v7 > 9999) {
                if (v7 > 0x1869f) {
                    if (v7 > 0xf423f) {
                        if (v7 > 0x98967f) {
                            v10 = (uint32_t)((int32_t)-(int32_t)(v7 < 0x5f5e100) + 9);
                        } else {
                            v10 = 7;
                        }
                    } else {
                        v10 = 6;
                    }
                } else {
                    v10 = 5;
                }
            } else {
                v10 = 4;
            }
        } else {
            v10 = 3;
        }
    } else {
        v10 = 2;
    }
    *(uint32_u *)v2 = 0;
    v11 = 0;
    for (;;) {
        v12 = v10 - 1;
        if (v12 > 8) {
            v13 = 0;
        } else {
            switch ((int64_t)(int32_t)v12) {
            case 0:
                v13 = v7;
                v7 = 0;
                break;
            case 1:
                v13 = v7 / 10;
                v7 = v7 % 10;
                break;
            case 2:
                v13 = v7 / 100;
                v7 = v7 % 100;
                break;
            case 3:
                v13 = v7 / 1000;
                v7 = v7 % 1000;
                break;
            case 4:
                v13 = v7 / 0x2710;
                v7 = v7 % 0x2710;
                break;
            case 5:
                v13 = v7 / 0x186a0;
                v7 = v7 % 0x186a0;
                break;
            case 6:
                v13 = v7 / 0xf4240;
                v7 = v7 % 0xf4240;
                break;
            case 7:
                v13 = v7 / 0x989680;
                v7 = v7 % 0x989680;
                break;
            case 8:
                v13 = v7 / 0x5f5e100;
                v7 = v7 % 0x5f5e100;
                break;
            default:
                __unreachable();
            }
            if (v13 != 0) goto L_b29;
        }
        if (v11 == 0) {
            v14 = v11;
        } else {
        L_b29:
            *(uint8_t *)(a4 + v11) = (uint8_t)v13 + 48;
            *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
            v14 = *(uint32_u *)v2;
        }
        v15 = (uint32_t)v10 - 1;
        v16 = shl64((uint64_t)v7, v4) + v9;
        if (v16 > a3) goto continue_1404af4ce;
        *(uint32_u *)v1 = *(uint32_u *)v1 + v15;
        v17 = shl64((uint64_t)*(uint32_u *)(g_141badca0 + ((int64_t)v15 << 2)), v4);
        if (v16 >= v6) {
            return;
        }
        v18 = *(int32_u *)v2;
        do {
            if (a3 - v16 < v17) break;
            v19 = v16 + v17;
            v20 = v19 < v6;
            if (!v20) {
                if (v6 - v16 <= v16 - v6 + v17) break;
            }
            v21 = v18 + (uint64_t)a4 - 1;
            *(uint8_t *)v21 = *(uint8_t *)v21 - 1;
            v16 = v19;
        } while (v20);
        return;
    continue_1404af4ce:
        if (v15 <= 0) {
            v22 = v15;
            do {
                v23 = v9 * 10;
                a3 = a3 * 10;
                v24 = lshr64(v23, v4);
                if (v24 != 0 || v14 != 0) {
                    *(uint8_t *)(a4 + v14) = v24 + 48;
                    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
                    v14 = *(uint32_u *)v2;
                }
                v9 = v23 & v8;
                v25 = v22 - 1;
                v22 = v25;
            } while (v9 >= a3);
            *(uint32_u *)v1 = *(uint32_u *)v1 + v25;
            v26 = -v25;
            if (v26 > 8) {
                v27 = 0;
            } else {
                v27 = *(uint32_u *)(g_141badca0 + ((int64_t)v26 << 2));
            }
            v28 = v27 * v6;
            if (v9 >= v28) {
                return;
            }
            v29 = *(int32_u *)v2;
            do {
                if (a3 - v9 < v5) {
                    return;
                }
                v30 = v5 + v9;
                v31 = v30 < v28;
                if (!v31) {
                    if (v28 - v9 <= v5 - v28 + v9) {
                        return;
                    }
                }
                v32 = v29 + (uint64_t)a4 - 1;
                *(uint8_t *)v32 = *(uint8_t *)v32 - 1;
                v9 = v30;
            } while (v31);
            return;
        }
        v10 = (uint32_t)v15;
        v11 = v14;
    }
}
