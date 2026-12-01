/* sub_1412f5680 @ 0x1412f5680
 * 712 bytes, 45 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f568d __chkstk
 *   0x1412f56d5 sub_1412f5950
 *   0x1412f5933 __security_check_cookie
 * structure: 29 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412f5680(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b4730_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412f5680 sub_1412f5680 (712 bytes)
// likely: that there is no result (heuristic)
void sub_1412f5680(void *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v5, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v33,
        v35, v36, v38, v39, v41, v42, v44, v45, v47;
    uint64_t v6, v8, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46;
    int64_t v7;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    __chkstk();
    v1 = *(uint128_u *)(a2 + 16);
    local_68 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(a2 + 32);
    local_58 = v1;
    v3 = *(uint128_u *)(a2 + 48);
    local_48 = v2;
    local_38 = v3;
    sub_1412f5950(&local_68);
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        if (v4 <= 7) {
            if (v5 <= 15) {
                v6 = v6 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v4 & 0x3f));
                v4 = v4 + 28;
                v5 = v5 + 1;
            }
        }
        v8 = v7 + (uint64_t)a1;
        *(uint8_t *)v8 = v6;
        v9 = v4 - 8;
        v10 = v6 >> 8;
        if (v9 > 7) {
            v11 = v9;
        } else if (v5 > 15) {
            v11 = v9;
        } else {
            v10 = v10 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v9 & 0x3f));
            v11 = v4 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 1) = v10;
        v12 = v11 - 8;
        v13 = v10 >> 8;
        if (v12 > 7) {
            v14 = v12;
        } else if (v5 > 15) {
            v14 = v12;
        } else {
            v13 = v13 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v12 & 0x3f));
            v14 = v11 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 2) = v13;
        v15 = v14 - 8;
        v16 = v13 >> 8;
        if (v15 > 7) {
            v17 = v15;
        } else if (v5 > 15) {
            v17 = v15;
        } else {
            v16 = v16 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v15 & 0x3f));
            v17 = v14 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 3) = v16;
        v18 = v17 - 8;
        v19 = v16 >> 8;
        if (v18 > 7) {
            v20 = v18;
        } else if (v5 > 15) {
            v20 = v18;
        } else {
            v19 = v19 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v18 & 0x3f));
            v20 = v17 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 4) = v19;
        v21 = v20 - 8;
        v22 = v19 >> 8;
        if (v21 > 7) {
            v23 = v21;
        } else if (v5 > 15) {
            v23 = v21;
        } else {
            v22 = v22 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v21 & 0x3f));
            v23 = v20 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 5) = v22;
        v24 = v23 - 8;
        v25 = v22 >> 8;
        if (v24 > 7) {
            v26 = v24;
        } else if (v5 > 15) {
            v26 = v24;
        } else {
            v25 = v25 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v24 & 0x3f));
            v26 = v23 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 6) = v25;
        v27 = v26 - 8;
        v28 = v25 >> 8;
        if (v27 > 7) {
            v29 = v27;
        } else if (v5 > 15) {
            v29 = v27;
        } else {
            v28 = v28 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v27 & 0x3f));
            v29 = v26 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 7) = v28;
        v30 = v29 - 8;
        v31 = v28 >> 8;
        if (v30 > 7) {
            v32 = v30;
        } else if (v5 > 15) {
            v32 = v30;
        } else {
            v31 = v31 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v30 & 0x3f));
            v32 = v29 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 8) = v31;
        v33 = v32 - 8;
        v34 = v31 >> 8;
        if (v33 > 7) {
            v35 = v33;
        } else if (v5 > 15) {
            v35 = v33;
        } else {
            v34 = v34 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v33 & 0x3f));
            v35 = v32 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 9) = v34;
        v36 = v35 - 8;
        v37 = v34 >> 8;
        if (v36 > 7) {
            v38 = v36;
        } else if (v5 > 15) {
            v38 = v36;
        } else {
            v37 = v37 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v36 & 0x3f));
            v38 = v35 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 10) = v37;
        v39 = v38 - 8;
        v40 = v37 >> 8;
        if (v39 > 7) {
            v41 = v39;
        } else if (v5 > 15) {
            v41 = v39;
        } else {
            v40 = v40 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v39 & 0x3f));
            v41 = v38 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 11) = v40;
        v42 = v41 - 8;
        v43 = v40 >> 8;
        if (v42 > 7) {
            v44 = v42;
        } else if (v5 > 15) {
            v44 = v42;
        } else {
            v43 = v43 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v42 & 0x3f));
            v44 = v41 + 20;
            v5 = v5 + 1;
        }
        *(uint8_t *)(v8 + 12) = v43;
        v45 = v44 - 8;
        v46 = v43 >> 8;
        if (v45 > 7) {
            v47 = v45;
            goto continue_b43;
        }
        if (v5 > 15) {
            v47 = v45;
        } else {
            v46 = v46 | ((uint64_t)*(uint32_u *)(local_88 + ((uint64_t)v5 << 2) + 32) << ((uint8_t)v45 & 0x3f));
            v47 = v44 + 20;
            v5 = v5 + 1;
        }
    continue_b43:
        *(uint8_t *)(v8 + 13) = v46;
        v7 = v7 + 14;
        v4 = v47 - 8;
        v6 = v46 >> 8;
    } while (v7 < 56);
    return;
}
