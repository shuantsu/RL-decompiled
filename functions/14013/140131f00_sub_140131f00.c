/* sub_140131f00 @ 0x140131f00
 * 1019 bytes, 42 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140132300, unwind sub_140132330, unwind sub_140132360, unwind sub_140132450, unwind sub_140132480, unwind sub_140132570
 * calls:
 *   0x140131f34 (indirect)
 *   0x140131f40 (indirect)
 *   0x140131f46 sub_1400ad5b0
 *   0x140131f51 sub_1400b4cb0
 *   0x140131f62 sub_1400a1d40
 *   0x140131f6b sub_1400ad5b0
 *   0x140131f76 sub_1400b4cb0
 *   0x140131f88 sub_1400a1d40
 *   0x140131fa6 sub_1400ad5b0
 *   0x140131fbb (indirect)
 *   0x140131fc4 sub_1400b4cb0
 *   0x140131fd1 sub_1400ad5a0
 *   0x140131fe3 (indirect)
 *   0x140131ff1 sub_1400b41f0
 *   0x140131ffd sub_1400b4cb0
 *   0x1401320d1 free (import)
 *   0x1401321a1 free (import)
 *   0x1401321c7 sub_1401091b0
 *   0x1401321d9 sub_1401091b0
 *   0x1401322d1 free (import)
 * structure: 26 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 addr|stored
 * interface:
 *   signature: i32@rax sub_140131f00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b4cb0_1; /* likely: accessed elsewhere (types.h) */

// 0x140131f00 sub_140131f00 (1019 bytes)
// likely: the result (heuristic)
int32_t sub_140131f00(void *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v10, *v11, *v16, *v20, *v21, *v26, *v30, *v31, *v36;
    struct s_14009f190_1 *v2;
    struct s_14009f190_1 *v3;
    uint64_t v4, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19, v22, v23, v24, v25, v27, v28, v29, v32,
        v33, v34, v35, v37;
    struct s_1400b4cb0_1 *v5;
    struct s_1400b4cb0_1 *v6;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a1 - 8;
    v2 = (struct s_14009f190_1 *)VCALL(v1, 4)(v1) /* likely */;
    v3 = (struct s_14009f190_1 *)VCALL(a1, 8)(a1) /* likely */;
    if ((int32_t)sub_1400b4cb0(v2, sub_1400ad5b0()) < 1) {
        v4 = 0;
    } else if ((uint8_t)sub_1400a1d40(v2, 0) == 0) {
        v4 = 0;
    } else {
        if ((int32_t)sub_1400b4cb0(v3, sub_1400ad5b0()) < 1) {
            if (a3 != 0) {
                v4 = 0;
                goto L_b5;
            }
            return 0;
        }
        v4 = (uint32_t)sub_1400a1d40(v3, 0);
    }
    if (a3 == 0) {
        return v4;
    }
L_b5:
    if ((uint8_t)v4 == 0) {
        if (a3 < 2) {
            return 0;
        }
        v4 = 0;
    } else {
        local_50 = a2;
        v5 = (struct s_1400b4cb0_1 *)sub_1400ad5b0();
        VCALL(a1, 11)(a1, &local_e0) /* likely */;
        if ((int32_t)sub_1400b4cb0(&local_e0, v5) < 1) {
            v4 = 0;
        } else {
            v6 = (struct s_1400b4cb0_1 *)sub_1400ad5a0();
            VCALL(a1, 10)(a1, &local_80) /* likely */;
            sub_1400b41f0(&local_80, &local_b0, v3);
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(&local_b0, v6) == 0);
            local_b0 = (uint64_t)&g_141fff7e0;
            v7 = local_a0;
            v8 = local_98;
            v9 = v7 < v8 ? v7 : v8;
            v10 = (void *)local_90;
            if (v9 != 0) {
                v11 = v10 + (v9 << 3);
                v12 = v9 & 7;
                if (v12 == 0) {
                    v13 = v9;
                } else {
                    v14 = 0;
                    do {
                        v11 = v11 - 8;
                        *(uint64_u *)v11 = 0;
                        v14 = v14 + 1;
                    } while (v12 != v14);
                    v13 = v9 - v14;
                }
                if (v9 - 1 >= 7) {
                    v15 = 0;
                    do {
                        v16 = v11 + (v15 << 3);
                        *(uint64_u *)(v16 - 8) = 0;
                        *(uint64_u *)(v16 - 16) = 0;
                        *(uint64_u *)(v16 - 24) = 0;
                        *(uint64_u *)(v16 - 32) = 0;
                        *(uint64_u *)(v16 - 40) = 0;
                        *(uint64_u *)(v16 - 48) = 0;
                        *(uint64_u *)(v16 - 56) = 0;
                        *(uint64_u *)(v16 - 64) = 0;
                        v15 = v15 - 8;
                    } while (-v13 != v15);
                }
            }
            free(v10) /* likely */;
            local_80 = (uint64_t)&g_141fff7e0;
            v17 = local_70;
            v18 = local_68;
            v19 = v17 < v18 ? v17 : v18;
            v20 = (void *)local_60;
            if (v19 != 0) {
                v21 = v20 + (v19 << 3);
                v22 = v19 & 7;
                if (v22 == 0) {
                    v23 = v19;
                } else {
                    v24 = 0;
                    do {
                        v21 = v21 - 8;
                        *(uint64_u *)v21 = 0;
                        v24 = v24 + 1;
                    } while (v22 != v24);
                    v23 = v19 - v24;
                }
                if (v19 - 1 >= 7) {
                    v25 = 0;
                    do {
                        v26 = v21 + (v25 << 3);
                        *(uint64_u *)(v26 - 8) = 0;
                        *(uint64_u *)(v26 - 16) = 0;
                        *(uint64_u *)(v26 - 24) = 0;
                        *(uint64_u *)(v26 - 32) = 0;
                        *(uint64_u *)(v26 - 40) = 0;
                        *(uint64_u *)(v26 - 48) = 0;
                        *(uint64_u *)(v26 - 56) = 0;
                        *(uint64_u *)(v26 - 64) = 0;
                        v25 = v25 - 8;
                    } while (-v23 != v25);
                }
            }
            free(v20) /* likely */;
        }
        local_e0 = (uint64_t)&g_141fff7e0;
        v27 = local_d0;
        v28 = local_c8;
        v29 = v27 < v28 ? v27 : v28;
        v30 = (void *)local_c0;
        if (v29 != 0) {
            v31 = v30 + (v29 << 3);
            v32 = v29 & 7;
            if (v32 == 0) {
                v33 = v29;
            } else {
                v34 = 0;
                do {
                    v31 = v31 - 8;
                    *(uint64_u *)v31 = 0;
                    v34 = v34 + 1;
                } while (v32 != v34);
                v33 = v29 - v34;
            }
            if (v29 - 1 >= 7) {
                v35 = 0;
                do {
                    v36 = v31 + (v35 << 3);
                    *(uint64_u *)(v36 - 8) = 0;
                    *(uint64_u *)(v36 - 16) = 0;
                    *(uint64_u *)(v36 - 24) = 0;
                    *(uint64_u *)(v36 - 32) = 0;
                    *(uint64_u *)(v36 - 40) = 0;
                    *(uint64_u *)(v36 - 48) = 0;
                    *(uint64_u *)(v36 - 56) = 0;
                    *(uint64_u *)(v36 - 64) = 0;
                    v35 = v35 - 8;
                } while (-v33 != v35);
            }
        }
        free(v30) /* likely */;
        if (a3 <= 1) {
            return v4;
        }
        a2 = local_50;
    }
    if ((uint8_t)v4 != 0) {
        v37 = a3 - 2;
        if ((uint8_t)sub_1401091b0(a2, v3, v37) != 0) {
            v4 = (uint32_t)sub_1401091b0(a2, v2, v37);
            return v4;
        }
    }
    return 0;
}
