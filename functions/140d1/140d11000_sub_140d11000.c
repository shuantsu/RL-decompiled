/* sub_140d11000 @ 0x140d11000
 * 1234 bytes, 69 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1103a (indirect)
 *   0x140d1106b (indirect)
 *   0x140d11096 (indirect)
 *   0x140d110ef sub_140d501f0
 *   0x140d11194 sub_140d356d0
 *   0x140d1120c sub_1402d7bd0
 *   0x140d11237 sub_140324c10
 *   0x140d112b9 sub_1402d7bd0
 *   0x140d112e4 sub_140324c10
 *   0x140d1135f sub_1402d7bd0
 *   0x140d1138a sub_140324c10
 *   0x140d11409 sub_1402d7bd0
 *   0x140d11434 sub_140324c10
 *   0x140d1147d sub_140d356d0
 *   0x140d1149d sub_1403963c0
 *   0x140d114c0 sub_1403963c0
 * structure: 35 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e0a630 u"Attempting to register an invalid controller (ID: %d)"
 *   0x141e0a6a0 u"Attempting to register controller to an invalid LocalPlayer ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd10 g_14250dd10 read 8
 *   0x14250df30 g_14250df30 read|write|addr|arg|indexed 8,16
 *   0x14250df38 g_14250df38 write|addr|indexed 4
 *   0x14250df40 g_14250df40 read|write 8
 *   0x14250df48 g_14250df48 write 4
 *   0x14250df50 g_14250df50 read|write 8
 *   0x14250df58 g_14250df58 write 4
 *   0x14250df60 g_14250df60 read|write 8
 *   0x14250df68 g_14250df68 write 4
 *   0x14250df80 g_14250df80 write|addr|indexed 4
 *   0x14250df84 g_14250df84 write 4
 *   0x14250df88 g_14250df88 write 4
 *   (7 more)
 * interface:
 *   signature: void sub_140d11000(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d11000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d11000_1) == 48, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d11000 sub_140d11000 (1234 bytes)
// likely: that there is no result (heuristic)
void sub_140d11000(uint64_t a1, struct s_140d11000_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v14, *v23;
    uint64_t v2, v4, v7, v10, v11, v12, v13, v15, v16, v21, v22, v24, v26, v31, v32, v37, v38, v43, v44,
        v49, v50, v51;
    int32_t v8, v20, v25, v27, v28, v29, v30, v33, v34, v35, v39, v40, v41, v45, v46, v47;
    uint32_t v9, v18, v19, v36, v42, v48;
    int64_t v17;
    uint8_t local_48[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0xffffffff;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = shadow_1;
    v9 = shadow_3;
    if (*(uint64_u *)&g_14250dd10 == 0) {
        return;
    }
    if ((uint32_t)(v8 + 1) > 4) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to register an invalid controller (ID: %d)", (uint32_t)v8) /* likely */;
        return;
    }
    if (v9 > 3) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Attempting to register controller to an invalid LocalPlayer (ID: %d)", v9) /* likely */;
        return;
    }
    v10 = (int64_t)(int32_t)v9 << 2;
    *(uint32_u *)(g_14250df98 + v10) = 0;
    if (v8 != -1) {
        v11 = *(uint64_u *)(g_14250dfb0 + ((int64_t)v8 << 3));
        v12 = 0;
        v13 = 0;
        v14 = (void *)g_14250df30;
        for (;;) {
            if (v12 == (uint64_t)(int32_t)v9) goto continue_140d11140;
            if (*(uint64_u *)v14 != v11) goto continue_140d11140;
            v15 = ((int64_t)(int32_t)v13 << 4) + (uint64_t)g_14250df30;
            *(uint128_u *)v15 = *(uint128_u *)(g_14250df30 + ((int64_t)(int32_t)v9 << 4));
            v16 = *(uint64_u *)v15;
            v17 = (uint64_t)g_14250dfb0;
            v18 = 0;
            for (;;) {
                if (*(uint64_u *)v17 == v16) {
                    v19 = v18;
                    break;
                }
                v17 = v17 + 8;
                if (v17 >= (int64_t)&g_14250dfd0) {
                    v19 = 0xffffffff;
                    break;
                }
                v18 = v18 + 1;
            }
            sub_140d356d0(48, v13, v19);
            break;
        continue_140d11140:
            v20 = (uint32_t)v13 + 1;
            if (v20 >= 4) break;
            v12 = v12 + 1;
            v13 = (uint32_t)v20;
            v14 = v14 + 16;
        }
        v21 = ((int64_t)(int32_t)v9 << 4) + (uint64_t)g_14250df30;
        v22 = *(uint64_u *)v21;
        if (v22 != 0) {
            v23 = *(ptr_u *)&g_14250e030;
            if (*(uint64_u *)g_14250df30 != v22) {
                v24 = *(uint32_u *)&g_14250e038;
            } else {
                v25 = *(uint32_u *)&g_14250e038;
                *(uint64_u *)g_14250df30 = 0;
                *(uint32_u *)g_14250df38 = 2;
                if (v25 >= 1) {
                    v26 = 0;
                    v27 = 0;
                    do {
                        if (*(uint64_u *)(v23 + v26) == v22) {
                            v24 = v25;
                            goto L_b31;
                        }
                        v28 = v27 + 1;
                        v26 = v26 + 8;
                        v27 = v28;
                    } while (v27 < v25);
                }
                v29 = *(uint32_u *)&g_14250e03c;
                v30 = v25 + 1;
                *(uint32_u *)&g_14250e038 = v30;
                if (v30 > v29) {
                    v31 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 8);
                    v23 = *(ptr_u *)&g_14250e030;
                    *(uint32_u *)&g_14250e03c = v31;
                    if (v23 != NULL || (int32_t)v31 >= 1) {
                        v23 = (void *)sub_140324c10(v23, (uint32_t)(v31 << 3), 8) /* likely */;
                        *(ptr_u *)&g_14250e030 = v23;
                    }
                }
                *(uint64_u *)(v23 + ((int64_t)v25 << 3)) = v22;
                v24 = *(uint32_u *)&g_14250e038;
                v23 = *(ptr_u *)&g_14250e030;
            L_b31:
                *(uint32_u *)g_14250df80 = 0;
            }
            if (*(uint64_u *)&g_14250df40 == v22) {
                *(uint64_u *)&g_14250df40 = 0;
                *(uint32_u *)&g_14250df48 = 2;
                if ((int32_t)v24 >= 1) {
                    v32 = 0;
                    v33 = 0;
                    do {
                        if (*(uint64_u *)(v23 + v32) == v22) goto L_b43;
                        v34 = v33 + 1;
                        v32 = v32 + 8;
                        v33 = v34;
                    } while (v33 < (int32_t)v24);
                }
                v35 = *(uint32_u *)&g_14250e03c;
                v36 = v24 + 1;
                *(uint32_u *)&g_14250e038 = v36;
                if ((int32_t)v36 > v35) {
                    v37 = sub_1402d7bd0(v36, (uint32_t)v35, 8);
                    v23 = *(ptr_u *)&g_14250e030;
                    *(uint32_u *)&g_14250e03c = v37;
                    if (v23 != NULL || (int32_t)v37 >= 1) {
                        v23 = (void *)sub_140324c10(v23, (uint32_t)(v37 << 3), 8) /* likely */;
                        *(ptr_u *)&g_14250e030 = v23;
                    }
                }
                *(uint64_u *)(v23 + ((int64_t)(int32_t)v24 << 3)) = v22;
                v24 = *(uint32_u *)&g_14250e038;
                v23 = *(ptr_u *)&g_14250e030;
            L_b43:
                *(uint32_u *)&g_14250df84 = 0;
            }
            if (*(uint64_u *)&g_14250df50 == v22) {
                *(uint64_u *)&g_14250df50 = 0;
                *(uint32_u *)&g_14250df58 = 2;
                if ((int32_t)v24 >= 1) {
                    v38 = 0;
                    v39 = 0;
                    do {
                        if (*(uint64_u *)(v23 + v38) == v22) goto L_b54;
                        v40 = v39 + 1;
                        v38 = v38 + 8;
                        v39 = v40;
                    } while (v39 < (int32_t)v24);
                }
                v41 = *(uint32_u *)&g_14250e03c;
                v42 = v24 + 1;
                *(uint32_u *)&g_14250e038 = v42;
                if ((int32_t)v42 > v41) {
                    v43 = sub_1402d7bd0(v42, (uint32_t)v41, 8);
                    v23 = *(ptr_u *)&g_14250e030;
                    *(uint32_u *)&g_14250e03c = v43;
                    if (v23 != NULL || (int32_t)v43 >= 1) {
                        v23 = (void *)sub_140324c10(v23, (uint32_t)(v43 << 3), 8) /* likely */;
                        *(ptr_u *)&g_14250e030 = v23;
                    }
                }
                *(uint64_u *)(v23 + ((int64_t)(int32_t)v24 << 3)) = v22;
                v24 = *(uint32_u *)&g_14250e038;
                v23 = *(ptr_u *)&g_14250e030;
            L_b54:
                *(uint32_u *)&g_14250df88 = 0;
            }
            if (*(uint64_u *)&g_14250df60 == v22) {
                *(uint64_u *)&g_14250df60 = 0;
                *(uint32_u *)&g_14250df68 = 2;
                if ((int32_t)v24 >= 1) {
                    v44 = 0;
                    v45 = 0;
                    do {
                        if (*(uint64_u *)(v23 + v44) == v22) goto L_b65;
                        v46 = v45 + 1;
                        v44 = v44 + 8;
                        v45 = v46;
                    } while (v45 < (int32_t)v24);
                }
                v47 = *(uint32_u *)&g_14250e03c;
                v48 = v24 + 1;
                *(uint32_u *)&g_14250e038 = v48;
                if ((int32_t)v48 > v47) {
                    v49 = sub_1402d7bd0(v48, (uint32_t)v47, 8);
                    v23 = *(ptr_u *)&g_14250e030;
                    *(uint32_u *)&g_14250e03c = v49;
                    if (v23 != NULL || (int32_t)v49 >= 1) {
                        v23 = (void *)sub_140324c10(v23, (uint32_t)(v49 << 3), 8) /* likely */;
                        *(ptr_u *)&g_14250e030 = v23;
                    }
                }
                *(uint64_u *)(v23 + ((int64_t)(int32_t)v24 << 3)) = v22;
            L_b65:
                *(uint32_u *)&g_14250df8c = 0;
            }
        }
        *(uint64_u *)local_48 = v11;
        *(uint32_u *)&local_48[8] = 1;
        *(uint128_u *)v21 = *(uint128_u *)local_48;
        *(uint32_u *)(g_14250df80 + v10) = 0;
        sub_140d356d0(48, v9, (uint32_t)v8);
    } else {
        v50 = (int64_t)(int32_t)v9 << 4;
        v51 = v50 + (uint64_t)g_14250df30;
        sub_140d501f0(g_14250df30, *(uint64_u *)v51);
        *(uint64_u *)v51 = 0;
        *(uint32_u *)(g_14250df38 + v50) = 2;
        *(uint32_u *)(g_14250df80 + v10) = 0;
    }
    return;
}
