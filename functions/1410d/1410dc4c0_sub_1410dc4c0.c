/* sub_1410dc4c0 @ 0x1410dc4c0
 * 561 bytes, 33 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * structure: 20 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_1410dc4c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410dc4c0 sub_1410dc4c0 (561 bytes)
// likely: the result (heuristic)
int32_t sub_1410dc4c0(void *a1, uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v22, v24, v25,
        v27, v28;
    uint64_t v5, v13, v21, v23, v26;

    v1 = a2 != 1;
    v2 = v1 ? a3 : a3 >> 1;
    v3 = v2 / 3;
    if (v2 != v3 * 3) {
        v4 = v2;
        v5 = 1;
        v6 = 0;
    } else {
        v7 = v3;
        v5 = 1;
        v6 = 0;
        for (;;) {
            v5 = (uint32_t)(v5 * 3);
            v6 = v6 + 1;
            v8 = v7 / 3;
            if (v7 == v8 * 3) {
                v7 = v8;
            } else {
                v4 = v7;
                break;
            }
        }
    }
    if (((uint8_t)v4 & 3) != 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            v9 = v9 + 1;
            v10 = v4 >> 2;
            v5 = (uint32_t)(v5 << 2);
            if (((uint8_t)(v4 >> 2) & 3) == 0) {
                v4 = v10;
            } else {
                v4 = v10;
                break;
            }
        }
    }
    v11 = v4 / 5;
    if (v4 != v11 * 5) {
        v12 = 0;
        v13 = v4 * 0xcccccccd;
    } else {
        v14 = v11;
        v12 = 0;
        for (;;) {
            v5 = (uint32_t)(v5 * 5);
            v12 = v12 + 1;
            v15 = v14 / 5;
            if (v14 == v15 * 5) {
                v14 = v15;
            } else {
                v4 = v14;
                v13 = v14 * 0xcccccccd;
                break;
            }
        }
    }
    if (((uint8_t)v4 & 1) != 0) {
        v16 = 0;
    } else if (v9 == 0) {
        v16 = 0;
    } else {
        v16 = 1;
        v9 = v9 - 1;
        v5 = (uint32_t)v5 << 1;
    }
    if (v16 != 1) {
        v17 = v2;
        v18 = 0;
    } else {
        v19 = ((uint8_t)v2 & 0x1f) != 0 ? (uint32_t)1 : 5;
        *(uint32_u *)a1 = v19;
        v17 = v2 >> 3;
        v18 = 1;
        v13 = v19;
    }
    if (v9 == 0) {
        v20 = 0;
    } else {
        if ((uint32_t)v5 != v2) {
            v20 = 0;
            goto L_b17;
        }
        v9 = v9 - 1;
        v20 = 1;
    }
    if (v9 != 0) {
    L_b17:
        v21 = v9;
        for (;;) {
            v13 = v18;
            v18 = v18 + 1;
            v22 = v17 >> 2;
            *(uint32_u *)(a1 + (v13 << 2)) = ((uint8_t)v17 & 0xf) != 0 ? (uint32_t)3 : 7;
            if (v21 != 1) {
                v17 = v22;
                v21 = v21 - 1;
            } else {
                v17 = v22;
                break;
            }
        }
    }
    if (v6 != 0) {
        v23 = v6;
        for (;;) {
            v24 = v18 + 1;
            *(uint32_u *)(a1 + ((uint64_t)v18 << 2)) = v17 != v17 / 12 * 12 ? (uint32_t)2 : 6;
            v25 = v17 / 3;
            if (v23 != 1) {
                v17 = v25;
                v18 = v24;
                v23 = v23 - 1;
            } else {
                v18 = v24;
                v13 = v17 * 0xaaaaaaab;
                v17 = v25;
                break;
            }
        }
    }
    if (v12 != 0) {
        v26 = v12;
        for (;;) {
            v27 = v18 + 1;
            *(uint32_u *)(a1 + ((uint64_t)v18 << 2)) = v17 != v17 / 20 * 20 ? (uint32_t)4 : 8;
            v28 = v17 / 5;
            if (v26 != 1) {
                v17 = v28;
                v18 = v27;
                v26 = v26 - 1;
            } else {
                v18 = v27;
                v13 = v17 * 0xcccccccd;
                break;
            }
        }
    }
    if (v20 != 1) {
        if ((uint32_t)v5 != v2) {
            v13 = v18;
            *(uint32_u *)(a1 + (v13 << 2)) = 0;
            v18 = v18 + 1;
        }
    } else {
        v13 = v18;
        *(uint32_u *)(a1 + (v13 << 2)) = ((uint8_t)v2 & 0xf) != 0 ? (uint32_t)3 : 9;
        v18 = v18 + 1;
    }
    if (!v1) {
        v13 = v18;
        *(uint32_u *)(a1 + (v13 << 2)) = 10;
    }
    return v13;
}
