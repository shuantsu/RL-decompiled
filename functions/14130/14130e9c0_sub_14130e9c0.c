/* sub_14130e9c0 @ 0x14130e9c0
 * 626 bytes, 26 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130e9cf __chkstk
 *   0x14130ea6c sub_14130e530
 *   0x14130ea94 sub_14130e530
 *   0x14130ebd0 sub_14130e530
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14130e9c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14130e9c0 sub_14130e9c0 (626 bytes)
// likely: the result (heuristic)
int32_t sub_14130e9c0(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3, v7, v11, v12, v13, v14, v15, v18, v19, v20, v21, v25, v29, v30;
    void *v2, *v5, *v6, *v22, *v23, *v28;
    bool v4;
    uint32_t v8, v9, v10, v31;
    uint128_t v16, v17, v24, v26, v27;

    v1 = a5;
    v2 = (void *)a6;
    __chkstk();
    v3 = a2 << 5;
    v4 = v3 == 0;
    if (v4) {
        v5 = v2;
    } else {
        v6 = a1;
        v5 = v2;
        v7 = v3;
        do {
            v8 = *(uint8_t *)v6;
            *(uint32_u *)v5 = v8;
            v9 = ((uint32_t)*(uint8_t *)(v6 + 1) << 8) | v8;
            *(uint32_u *)v5 = v9;
            v10 = ((uint32_t)*(uint8_t *)(v6 + 2) << 16) | v9;
            *(uint32_u *)v5 = v10;
            *(uint32_u *)v5 = ((uint32_t)*(uint8_t *)(v6 + 3) << 24) | v10;
            v5 = v5 + 4;
            v6 = v6 + 4;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    if (a3 >= 2) {
        v11 = a2 << 7;
        v12 = a3 - 1;
        do {
            sub_14130e530(v5, v5 - v11, a2);
            v5 = v5 + v11;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    v13 = sub_14130e530(a4, v2 + ((a3 << 7) - 128) * a2, a2);
    v14 = a2 << 7;
    v15 = a3;
    while (v15 != 0) {
        v16 = *(uint32_u *)(a4 + v14 - 64);
        v17 = v16 / (uint128_t)a3;
        if ((uint128_t)(uint64_t)v17 != v17) __trap("de");
        v18 = (((uint32_t)(v16 % (uint128_t)a3) * a2) << 7) + (uint64_t)v2;
        if (v4) goto continue_b19;
        if (v3 < 16) {
            v19 = 0;
        } else {
            v20 = v1 - 4 + v14;
            if ((v1 > v18 + ((v3 - 1) << 2) || v20 < v18) && (v1 > (uint64_t)a4 - 4 + v14 || v20 < (uint64_t)a4)) {
                v21 = (uint64_t)a4 - v1;
                v19 = 0;
                v22 = (void *)(v1 + 16);
                do {
                    v19 = v19 + 16;
                    v23 = v22 + 64;
                    v24 = *(uint128_u *)(v18 + 16);
                    *(uint128_u *)(v22 - 16) = *(uint128_u *)(v22 + v21 - 16) ^ *(uint128_u *)v18;
                    v25 = v21 + (uint64_t)v23;
                    v26 = *(uint128_u *)(v18 + 32);
                    *(uint128_u *)v22 = *(uint128_u *)(v25 - 64) ^ v24;
                    v27 = *(uint128_u *)(v18 + 48);
                    v18 = v18 + 64;
                    *(uint128_u *)(v22 + 16) = *(uint128_u *)(v25 - 48) ^ v26;
                    *(uint128_u *)(v22 + 32) = *(uint128_u *)(v25 - 32) ^ v27;
                    v22 = v23;
                } while (v19 < v3);
            } else {
                v19 = 0;
            }
        }
        if (v19 >= v3) goto continue_b19;
        v28 = (void *)(v1 + (v19 << 2));
        v29 = v3 - v19;
        do {
            *(uint32_u *)v28 = *(uint32_u *)(a4 - v1 + (uint64_t)v28) ^ *(uint32_u *)v18;
            v28 = v28 + 4;
            v18 = v18 + 4;
            v29 = v29 - 1;
        } while (v29 != 0);
    continue_b19:
        v13 = sub_14130e530(a4, v1, a2);
        v15 = v15 - 1;
    }
    if (!v4) {
        v30 = 0;
        do {
            v31 = *(uint32_u *)(a4 + (v30 << 2));
            *(uint8_t *)a1 = v31;
            v30 = v30 + 1;
            *(uint8_t *)(a1 + 1) = (uint8_t)(v31 >> 8);
            *(uint8_t *)(a1 + 2) = (uint8_t)(v31 >> 16);
            *(uint8_t *)(a1 + 3) = (uint8_t)(v31 >> 24);
            a1 = a1 + 4;
        } while (v30 < v3);
        v13 = v31 >> 16;
    }
    return v13;
}
