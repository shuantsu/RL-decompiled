/* sub_141596580 @ 0x141596580
 * 1253 bytes, 60 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596633 sub_141640f40
 *   0x141596669 sub_1416202b0
 *   0x141596670 sub_141620270
 *   0x1415966d6 sub_141650600
 *   0x1415966dd sub_141650390
 *   0x1415966f1 sub_141622590
 *   0x14159674b (indirect)
 *   0x141596812 sub_1416202b0
 *   0x141596819 sub_141620270
 *   0x14159688e memcpy (import)
 *   0x1415968dc (indirect)
 *   0x1415968fe memset (import)
 *   0x141596984 sub_141590780
 *   0x1415969e2 memcpy (import)
 *   0x141596a26 (indirect)
 *   0x141596a42 sub_14158ed70
 * structure: 31 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141596580(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141596580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596580_0) == 12, "");

struct s_141596580_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596580_32) == 16, "");

struct s_141596580_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596580_33) == 36, "");

struct s_141596580_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141596580_34) == 36, "");

struct s_141590780_1; /* likely: accessed elsewhere (types.h) */

// 0x141596580 sub_141596580 (1253 bytes)
// likely: that there is no result (heuristic)
void sub_141596580(struct s_141596580_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v10, v12, v15, v17, v20, v23, v28, v29, v30, v37, v41, v48, v50, v51, v53;
    uint16_t v2, v18, v24, v31;
    uint64_t v3, v11, v14, v26, v32, v35, v39, v49, v52, v55, v56;
    void *v4, *v7, *v13, *v21, *v25, *v36, *v38, *v42, *v57;
    int32_t v5, v8, v9, v16, v19, v40, v43, v47, v54;
    struct s_141590780_1 *v6;
    int64_t v22, v33, v34, v44;
    struct s_141596580_32 *v27;
    struct s_141596580_33 *v45;
    struct s_141596580_34 *v46;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint32_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x0_64 == 0) {
        if ((uint32_t)a4 == 0) {
            v1 = 0;
        } else {
            a1->f0xa_16 = a3;
            v2 = (uint32_t)a4 < a3 ? (uint16_t)a4 : (uint16_t)a3;
            a1->f0x8_16 = v2;
            v3 = VCALL(a2, 10)(a2, (((uint32_t)(uint16_t)a3 + 31) >> 5 << 2) + (uint64_t)v2 * 40, 0) /* likely */;
            a1->f0x0_64 = v3;
            if (v3 == 0) {
                return;
            }
            memset(v3, 0, (uint64_t)((uint32_t)a1->f0xa_16 + 7) >> 3) /* likely */;
            v4 = (void *)((((uint32_t)a1->f0xa_16 + 31) >> 5 << 2) + a1->f0x0_64);
            v5 = (uint32_t)a1->f0x8_16 - 1;
            if (v5 < 0) {
                v1 = 0;
            } else {
                v6 = (struct s_141590780_1 *)(a5 + (int64_t)v5 * 40);
                v7 = (void *)v6 + 32;
                v8 = v5;
                v9 = v5;
                v1 = 0;
                do {
                    v10 = *(uint32_u *)v7;
                    if (v10 >= a1->f0xa_16) goto continue_b53;
                    v11 = (uint64_t)v10 >> 3;
                    v12 = v10 & 7;
                    if (((uint8_t)shl32(1, (uint8_t)v12) & *(uint8_t *)(v11 + a1->f0x0_64)) != 0) {
                        v1 = *(uint32_u *)shadow_0;
                    } else {
                        v13 = v4 + (int64_t)v8 * 40;
                        if (v13 != NULL) {
                            sub_141590780(v13, v6);
                        }
                        v14 = a1->f0x0_64 + v11;
                        *(uint8_t *)v14 = *(uint8_t *)v14 | shl32(1, v12);
                        v15 = *(uint32_u *)shadow_0 + 1;
                        *(uint32_u *)shadow_0 = v15;
                        v8 = v8 - 1;
                        v1 = v15;
                    }
                continue_b53:
                    v16 = v9 - 1;
                    v7 = v7 - 40;
                    v6 = (void *)v6 - 40;
                    v9 = v16;
                } while (v9 > -1);
            }
            v17 = a1->f0x8_16;
            if (v17 != v1) {
                memcpy(v4, v4 + (uint64_t)(v17 - v1) * 40, (uint64_t)v1 * 40) /* likely */;
            }
        }
    } else {
        v18 = a1->f0x8_16;
        v19 = a4 - 1;
        local_68 = v19;
        *(uint32_u *)shadow_0 = v18;
        if (v19 < 0) {
            v20 = 0;
            v1 = v18;
        } else {
            v21 = (void *)(a5 + (((int64_t)v19 * 5 + 4) << 3));
            v20 = 0;
            v22 = v19;
            do {
                v23 = *(uint32_u *)v21;
                v24 = a1->f0xa_16;
                if (v23 >= v24) goto continue_b22;
                v25 = (void *)a1->f0x0_64;
                if ((*(uint8_t *)(v25 + ((uint64_t)v23 >> 3)) & (uint8_t)shl32(1, (uint8_t)(v23 & 7))) != 0) {
                    v26 = ((uint32_t)((uint64_t)v24 + 31) >> 5 << 2) + (uint64_t)v25;
                    v27 = (struct s_141596580_32 *)sub_141640f40();
                    v28 = v27->f0x0_32;
                    local_58 = v28;
                    local_50 = v27->f0x8_64;
                    local_48 = *(uint128_u *)((void *)v27 + 16);
                    v29 = v27->f0x0_32;
                    if ((uint8_t)(v29 & 0x1f) < 10) {
                        v30 = v28;
                    } else {
                        if (((uint8_t)(v29 >> 9) & 1) == 0) {
                            sub_141620270(v27);
                        } else {
                            sub_1416202b0(v27);
                        }
                        v30 = local_58;
                    }
                    v31 = a1->f0x8_16;
                    local_38 = v23;
                    if (v31 == 0) {
                        v32 = 0;
                    } else {
                        v33 = v31;
                        v32 = 0;
                        do {
                            v34 = v33 >> 1;
                            v35 = v34 + v32;
                            if (*(uint32_u *)(v26 + v35 * 40 + 32) >= v23) {
                                v33 = v34;
                            } else {
                                v33 = v33 + (-1 - v34);
                                v32 = v35 + 1;
                            }
                        } while (v33 > 0);
                    }
                    if ((uint8_t)(v30 & 0x1f) >= 10) {
                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                            sub_141650390(&local_58);
                        } else {
                            sub_141650600(&local_58);
                        }
                    }
                    v36 = (void *)(v26 + v32 * 40);
                    sub_141622590(v36, v21 - 32);
                    *(uint32_u *)(v36 + 32) = *(uint32_u *)v21;
                } else {
                    v20 = v20 + 1;
                }
            continue_b22:
                v22 = v22 - 1;
                v21 = v21 - 40;
            } while (v22 > -1);
            v1 = *(uint32_u *)shadow_0;
        }
        v37 = a1->f0x8_16 + v20;
        if (v20 != 0) {
            v38 = *(ptr_u *)&g_14251f348;
            v39 = VCALL(v38, 11)(v38, a1->f0x0_64, (((uint32_t)a1->f0xa_16 + 31) >> 5 << 2) + (uint64_t)v37 * 40) /* likely */;
            v40 = v37 - 1;
            v41 = (uint32_t)a1->f0xa_16 + 31;
            a1->f0x0_64 = v39;
            v42 = (void *)((v41 >> 5 << 2) + v39);
            v43 = a1->f0x8_16;
            local_60 = (uint64_t)v42;
            if (v40 >= v43) {
                v44 = local_68;
                v45 = (struct s_141596580_33 *)(a5 + v44 * 40);
                v46 = v42 + (int64_t)v40 * 40;
                v47 = v40;
                while (v44 >= 0) {
                    v48 = v45->f0x20_32;
                    if (v48 >= a1->f0xa_16) goto continue_b38;
                    v49 = (uint64_t)v48 >> 3;
                    v50 = v48 & 7;
                    if (((uint8_t)shl32(1, (uint8_t)v50) & *(uint8_t *)(v49 + a1->f0x0_64)) != 0) goto continue_b38;
                    if (v46 != NULL) {
                        v46->f0x0_32 = v45->f0x0_32;
                        v46->f0x8_64 = v45->f0x8_64;
                        *(uint128_u *)((void *)v46 + 16) = *(uint128_u *)((void *)v45 + 16);
                        v51 = v45->f0x0_32;
                        if ((uint8_t)(v51 & 0x1f) >= 10) {
                            if (((uint8_t)(v51 >> 9) & 1) == 0) {
                                sub_141620270(v45);
                            } else {
                                sub_1416202b0(v45);
                            }
                            v44 = local_68;
                        }
                        v46->f0x20_32 = v45->f0x20_32;
                    }
                    v52 = a1->f0x0_64 + v49;
                    v53 = *(uint32_u *)shadow_0 + 1;
                    *(uint8_t *)v52 = *(uint8_t *)v52 | shl32(1, v50);
                    *(uint32_u *)shadow_0 = v53;
                    v47 = v47 - 1;
                    v46 = (void *)v46 - 40;
                    v1 = v53;
                continue_b38:
                    v54 = a1->f0x8_16;
                    v44 = v44 - 1;
                    local_68 = v44;
                    if (v47 < v54) break;
                    v45 = (void *)v45 - 40;
                }
                v42 = (void *)local_60;
            }
            if (v37 != v1) {
                memcpy(v42 + (uint64_t)a1->f0x8_16 * 40, v42 + (uint64_t)v1 * 40, (uint64_t)(v37 - v1) * 40, v42) /* likely */;
            }
            a1->f0x8_16 = v37;
        }
    }
    v55 = a1->f0x0_64;
    v56 = ((uint32_t)a1->f0xa_16 + 31) >> 5 << 2;
    *(uint64_u *)shadow_0 = v56 + v55;
    if (a1->f0x8_16 != v1) {
        a1->f0x8_16 = v1;
        v57 = *(ptr_u *)&g_14251f348;
        a1->f0x0_64 = VCALL(v57, 11)(v57, v55, v56 + (uint64_t)(uint16_t)v1 * 40) /* likely */;
    }
    sub_14158ed70(shadow_0, 0, a1->f0x8_16, sub_141593230);
    return;
}
