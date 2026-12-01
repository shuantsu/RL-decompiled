/* sub_1412dc270 @ 0x1412dc270
 * 778 bytes, 34 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dc285 __chkstk
 *   0x1412dc2c6 (indirect)
 *   0x1412dc39a (indirect)
 *   0x1412dc3a8 (indirect)
 *   0x1412dc41b (indirect)
 *   0x1412dc429 (indirect)
 *   0x1412dc537 (indirect)
 *   0x1412dc55d __security_check_cookie
 * structure: 17 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412dc270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dbd30_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412dc270_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[14];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc270_0) == 56, "");

// 0x1412dc270 sub_1412dc270 (778 bytes)
// likely: the result (heuristic)
int32_t sub_1412dc270(struct s_1412dc270_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint8_t v1, v18;
    uint64_t v2, v3, v6, v8, v9, v10, v12, v13, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32;
    uint32_t v4, v5, v11, v15, v34;
    void *v7, *v14, *v33;
    uint128_t v28;
    uint8_t local_78[32];
    uint8_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    __chkstk();
    v1 = a1->f0x0_8;
    v2 = a1->f0x28_64;
    v3 = a1->f0x30_64;
    local_58 = v1;
    if ((v1 & 0x40) == 0) {
        ((fn_t)v2)(a1, (void *)a1 + 16, v3) /* likely */;
        a1->f0x20_64 = a1->f0x20_64 + 1;
    }
    v4 = (uint32_t)v1 & 7;
    v5 = 15 - v4;
    a1->f0x0_8 = v4;
    local_54 = v5;
    if (v5 > 14) {
        v6 = 0;
    } else {
        v7 = (void *)a1 + v5;
        v6 = 0;
        v8 = v4;
        do {
            v9 = *(uint8_t *)v7;
            *(uint8_t *)v7 = 0;
            v6 = (v6 | v9) << 8;
            v7 = v7 + 1;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v10 = v6 | a1->f0xf_8;
    a1->f0xf_8 = 1;
    if (v10 == a4) {
        a1->f0x20_64 = a1->f0x20_64 + (((a4 + 15) | 8) >> 3);
        if (a1->f0x20_64 < 0x2000000000000001) {
            if (a4 < 16) {
                v11 = v5;
            } else {
                v12 = a4 >> 4;
                v13 = v12;
                do {
                    a1->f0x10_64 = a1->f0x10_64 ^ *(uint64_u *)a2;
                    v14 = a2 + 8;
                    a1->f0x18_64 = a1->f0x18_64 ^ *(uint64_u *)v14;
                    ((fn_t)v2)((void *)a1 + 16, (void *)a1 + 16, v3) /* likely */;
                    ((fn_t)v2)(a1, &local_50, v3) /* likely */;
                    v15 = 8;
                    for (;;) {
                        v16 = v15 - 1;
                        v17 = v16 + (uint64_t)a1 + 8;
                        v18 = *(uint8_t *)v17;
                        *(uint8_t *)v17 = v18 + 1;
                        if (v18 != 255 || v15 == 1) {
                            break;
                        } else {
                            v15 = v16;
                        }
                    }
                    *(uint64_u *)a3 = *(uint64_u *)a2 ^ local_50;
                    a2 = a2 + 16;
                    *(uint64_u *)(a3 + 8) = local_48 ^ *(uint64_u *)v14;
                    a3 = a3 + 16;
                    v13 = v13 - 1;
                } while (v13 != 0);
                a4 = a4 + v12 * 0xfffffffffffffff0;
                v11 = local_54;
            }
            if (a4 != 0) {
                v19 = 0;
                v20 = 0;
                do {
                    v20 = (uint32_t)v20 + 1;
                    v21 = v19 + (uint64_t)a1 + 16;
                    *(uint8_t *)v21 = *(uint8_t *)v21 ^ *(uint8_t *)(a2 + v19);
                    v19 = v20;
                } while (v19 < a4);
                ((fn_t)v2)((void *)a1 + 16, (void *)a1 + 16, v3) /* likely */;
                ((fn_t)v2)(a1, &local_50, v3) /* likely */;
                if (a4 < 64) {
                    v22 = 0;
                } else {
                    v23 = (uint32_t)(a4 - 1);
                    v24 = v23 + (uint64_t)a3;
                    if (((uint64_t)a3 > (uint64_t)&local_50 + v23 || v24 < (uint64_t)&local_50) && ((uint64_t)a3 > v23 + (uint64_t)a2 || v24 < (uint64_t)a2)) {
                        v25 = 0;
                        v26 = 32;
                        v22 = 0;
                        do {
                            v27 = (uint32_t)(v26 - 16);
                            v22 = (uint32_t)v22 + 64;
                            v28 = *(uint128_u *)(local_78 + v27 + 40);
                            *(uint128_u *)(a3 + v25) = *(uint128_u *)(a2 + v25) ^ *(uint128_u *)(local_78 + v25 + 40);
                            *(uint128_u *)(a3 + v27) = *(uint128_u *)(a2 + v27) ^ v28;
                            v29 = (uint32_t)v26;
                            *(uint128_u *)(a3 + v29) = *(uint128_u *)(a2 + v29) ^ *(uint128_u *)(local_78 + v29 + 40);
                            v30 = (uint32_t)(v26 + 16);
                            *(uint128_u *)(a3 + v30) = *(uint128_u *)(a2 + v30) ^ *(uint128_u *)(local_78 + v30 + 40);
                            v25 = v22;
                            v26 = (uint32_t)v26 + 64;
                        } while (v25 < (a4 & 0xffffffffffffffc0));
                    } else {
                        v22 = 0;
                    }
                }
                v31 = (uint32_t)v22;
                while (v31 < a4) {
                    v22 = (uint32_t)v22 + 1;
                    *(uint8_t *)(a3 + v31) = *(uint8_t *)(a2 + v31) ^ *(uint8_t *)(local_78 + v31 + 40);
                    v31 = v22;
                }
            }
            if (v11 <= 15) {
                v32 = 16 - v11;
                v33 = (void *)a1 + v11;
                while (v32 != 0) {
                    *(uint8_t *)v33 = 0;
                    v32 = v32 - 1;
                    v33 = v33 + 1;
                }
            }
            ((fn_t)v2)(a1, &local_50, v3) /* likely */;
            a1->f0x10_64 = a1->f0x10_64 ^ local_50;
            a1->f0x18_64 = a1->f0x18_64 ^ local_48;
            a1->f0x0_8 = local_58;
            v34 = 0;
        } else {
            v34 = 0xfffffffe;
        }
    } else {
        v34 = 0xffffffff;
    }
    return v34;
}
