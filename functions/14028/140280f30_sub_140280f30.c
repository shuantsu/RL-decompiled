/* sub_140280f30 @ 0x140280f30
 * 921 bytes, 54 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028102c sub_1402c4250
 *   0x14028109e sub_1402c4290
 *   0x1402811a2 sub_1402c4250
 *   0x140281204 sub_1402c4290
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140280f30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61eb0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xdc_32, f0xe0_32, f0xe8_64, f0xf0_8, f0xf8_32 */

// 0x140280f30 sub_140280f30 (921 bytes)
// likely: that there is no result (heuristic)
void sub_140280f30(struct class_141a61eb0 *a1, int32_t a2, int32_t a3)
{
    uint128_t v1, v2;
    uint64_t v3, v5, v6, v9, v17, v20, v21, v22, v23, v25, v27, v32, v34, v35, v36, v37, v39, v41;
    void *v4, *v19, *v24, *v26, *v38, *v40;
    uint32_t v7, v8, v10, v11, v12, v15, v30;
    int32_t v13, v14, v16, v18, v28, v29, v31, v33;
    uint64_t local_78;
    uint64_t local_70;

    v1 = __undef128();
    v2 = __undef128();
    v3 = a2;
    v4 = (void *)a1->f0xc0_64;
    v5 = (v3 << 4) + (uint64_t)v4;
    v6 = a3;
    local_70 = v5;
    v7 = *(uint32_u *)(v5 + 12);
    if ((uint8_t)(v7 >> 31) != 0) {
        v8 = -v7;
    } else {
        v8 = 1;
    }
    v9 = (v6 << 4) + (uint64_t)v4;
    local_78 = v9;
    v10 = *(uint32_u *)(v9 + 12);
    if ((uint8_t)(v10 >> 31) != 0) {
        v11 = -v10;
    } else {
        v11 = 1;
    }
    if ((int32_t)(v8 << 4) > 2048) {
        v12 = v11;
    } else {
        v13 = a1->f0xdc_32;
        v14 = a1->f0xe0_32;
        if (v13 != v14) {
            v15 = v13;
            v12 = v11;
        } else {
            if (v13 != 0) {
                v16 = v13 << 1;
            } else {
                v16 = 1;
            }
            if (v14 >= v16) {
                v15 = v13;
                v12 = v11;
            } else {
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v17 = sub_1402c4250((int64_t)v16 << 5, 16) /* likely */;
                }
                v18 = a1->f0xdc_32;
                if (v18 < 1) {
                    v19 = (void *)a1 + 232;
                    v15 = v18;
                } else {
                    v20 = v17;
                    v21 = v18;
                    do {
                        if (v20 != 0) {
                            v22 = a1->f0xe8_64 - v17 + v20;
                            *(uint128_u *)v20 = *(uint128_u *)v22;
                            *(uint128_u *)(v20 + 16) = *(uint128_u *)(v22 + 16);
                        }
                        v20 = v20 + 32;
                        v21 = v21 - 1;
                    } while (v21 != 0);
                    v19 = (void *)a1 + 232;
                    v15 = a1->f0xdc_32;
                }
                v23 = *(uint64_u *)v19;
                if (v23 != 0) {
                    if (a1->f0xf0_8 != 0) {
                        sub_1402c4290(v23);
                    }
                    v15 = a1->f0xdc_32;
                    *(uint64_u *)v19 = 0;
                }
                *(uint64_u *)v19 = v17;
                a1->f0xf0_8 = 1;
                a1->f0xe0_32 = v16;
                v3 = (uint32_t)a2;
                v12 = v11;
            }
        }
        v24 = (void *)a1->f0xe8_64;
        a1->f0xdc_32 = v15 + 1;
        v25 = (int64_t)v13 << 5;
        v26 = v24 + v25;
        if (v26 != NULL) {
            *(uint128_u *)v26 = v2;
            *(uint128_u *)(v26 + 16) = v1;
        }
        v27 = a1->f0xe8_64 + v25;
        *(uint16_u *)v27 = *(uint16_u *)v5;
        *(uint16_u *)(v27 + 2) = *(uint16_u *)(v5 + 2);
        *(uint16_u *)(v27 + 4) = *(uint16_u *)(v5 + 4);
        *(uint16_u *)(v27 + 6) = *(uint16_u *)(v5 + 6);
        *(uint16_u *)(v27 + 8) = *(uint16_u *)(v5 + 8);
        *(uint16_u *)(v27 + 10) = *(uint16_u *)(v5 + 10);
        *(uint32_u *)(v27 + 12) = v3;
        *(uint32_u *)(v27 + 16) = v8;
        v6 = (uint32_t)a3;
    }
    if ((int32_t)(v11 << 4) > 2048) {
        a1->f0xf8_32 = a1->f0xdc_32;
        return;
    }
    v28 = a1->f0xdc_32;
    v29 = a1->f0xe0_32;
    if (v28 != v29) {
        v30 = v28;
    } else {
        if (v28 == 0) {
            v31 = 1;
        } else {
            v31 = v28 << 1;
        }
        if (v29 >= v31) {
            v30 = v28;
        } else {
            if (v31 == 0) {
                v32 = 0;
            } else {
                v32 = sub_1402c4250((int64_t)v31 << 5, 16) /* likely */;
            }
            v33 = a1->f0xdc_32;
            if (v33 < 1) {
                v30 = v33;
            } else {
                v34 = v32;
                v35 = v33;
                do {
                    if (v34 != 0) {
                        v36 = a1->f0xe8_64 - v32 + v34;
                        *(uint128_u *)v34 = *(uint128_u *)v36;
                        *(uint128_u *)(v34 + 16) = *(uint128_u *)(v36 + 16);
                    }
                    v34 = v34 + 32;
                    v35 = v35 - 1;
                } while (v35 != 0);
                v30 = a1->f0xdc_32;
            }
            v37 = a1->f0xe8_64;
            if (v37 != 0) {
                if (a1->f0xf0_8 != 0) {
                    sub_1402c4290(v37);
                }
                v30 = a1->f0xdc_32;
                a1->f0xe8_64 = 0;
            }
            a1->f0xf0_8 = 1;
            a1->f0xe8_64 = v32;
            a1->f0xe0_32 = v31;
        }
    }
    v38 = (void *)a1->f0xe8_64;
    a1->f0xdc_32 = v30 + 1;
    v39 = (int64_t)v28 << 5;
    v40 = v38 + v39;
    if (v40 != NULL) {
        *(uint128_u *)v40 = v2;
        *(uint128_u *)(v40 + 16) = v1;
    }
    v41 = v39 + a1->f0xe8_64;
    *(uint16_u *)v41 = *(uint16_u *)v9;
    *(uint16_u *)(v41 + 2) = *(uint16_u *)(v9 + 2);
    *(uint16_u *)(v41 + 4) = *(uint16_u *)(v9 + 4);
    *(uint16_u *)(v41 + 6) = *(uint16_u *)(v9 + 6);
    *(uint16_u *)(v41 + 8) = *(uint16_u *)(v9 + 8);
    *(uint16_u *)(v41 + 10) = *(uint16_u *)(v9 + 10);
    *(uint32_u *)(v41 + 12) = v6;
    *(uint32_u *)(v41 + 16) = v12;
    a1->f0xf8_32 = a1->f0xdc_32;
    return;
}
