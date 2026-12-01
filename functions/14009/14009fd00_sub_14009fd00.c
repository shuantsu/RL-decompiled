/* sub_14009fd00 @ 0x14009fd00
 * 1345 bytes, 73 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a0250
 * calls:
 *   0x14009fd35 (indirect)
 *   0x14009fd4f (indirect)
 *   0x14009fdac (indirect)
 *   0x14009fdbc (indirect)
 *   0x14009fee1 free (import)
 *   0x14009fee9 sub_1400c49b0
 *   0x14009fefb sub_140092130
 *   0x14009ff2b memset (import)
 *   0x14009ff7a (indirect)
 *   0x1400a0219 sub_14008fb20
 *   0x1400a022a class_141c3bf80::class_141c3bf80 (2)
 *   0x1400a0245 _CxxThrowException (import)
 * structure: 40 ifs, 0 switches, 9 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff800 "Integer: input length is too small"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_14009fd00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009fd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009fd00_0) == 44, "");

struct s_14009fd00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009fd00_32) == 32, "");

struct s_14009fd00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009fd00_33) == 44, "");

// 0x14009fd00 sub_14009fd00 (1345 bytes)
// likely: that there is no result (heuristic)
void sub_14009fd00(struct s_14009fd00_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v45, v46, v51, v53, v56, v57;
    uint32_t v2, v15, v16, v35, v40, v43, v58;
    uint64_t v3, v5, v8, v11, v12, v13, v14, v17, v20, v21, v22, v23, v26, v27, v28, v29, v31, v33, v34,
        v37, v38, v39, v41, v42, v44, v47;
    struct s_14009fd00_32 *v4;
    uint8_t v6, v7, v9, v10;
    void *v18, *v19, *v24, *v25, *v30, *v32, *v36, *v48, *v49, *v50, *v52, *v54, *v55, *v59;
    uint64_t local_b0;
    uint64_t local_70;
    uint8_t local_68;
    uint128_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    if (VCALL(a2, 16)(a2) /* likely */ < a3) {
        local_58 = u128(0xf, 0x0);
        local_68 = 0;
        sub_14008fb20(&local_68, 34, __noarg, "Integer: input length is too small") /* likely */;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_b0, 1, &local_68);
        local_b0 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_b0, &g_14229ca10) /* likely */;
        __trap("ud");
    }
    v1 = VCALL(a2, 21)(a2, &local_68) /* likely */;
    if (a4 != 1) {
        v2 = 0;
    } else {
        v2 = local_68 >> 7;
    }
    a1->f0x28_32 = v2;
    local_70 = (uint64_t)a1;
    if (a3 == 0) {
        v3 = 0;
        v4 = (void *)a1 + 8;
        a3 = 0;
        v5 = *(uint32_u *)(g_141fff940 + (v3 << 2));
    } else {
        v6 = local_68;
        if (v2 == 0) {
            v7 = v6 == 0;
        } else {
            v7 = v6 == 255;
        }
        if (v7 == 1) {
            do {
                VCALL(a2, 22)(a2, 1) /* likely */;
                v1 = VCALL(a2, 21)(a2, &local_68) /* likely */;
                if (a3 == 1) {
                    v8 = 0;
                    v4 = (void *)a1 + 8;
                    a3 = 0;
                    v5 = *(uint32_u *)(g_141fff940 + (v8 << 2));
                    goto L_b17;
                }
                v9 = local_68;
                if (a1->f0x28_32 == 0) {
                    v10 = v9 == 0;
                } else {
                    v10 = v9 == 255;
                }
                a3 = a3 - 1;
            } while (v10 != 0);
        }
        v4 = (void *)a1 + 8;
        v11 = a3 + 7;
        v12 = v11 >> 3;
        if (v11 < 72) {
            v5 = *(uint32_u *)(g_141fff940 + (v12 << 2));
        } else if (v11 > 135) {
            if (v11 > 263) {
                if (v11 > 519) {
                    v13 = 0;
                    v14 = 64;
                    do {
                        v15 = v13 + v14;
                        v16 = v15 >> 1;
                        if ((v12 - 1) >> ((uint8_t)(v15 >> 1) & 0x3f) == 0) {
                            v14 = v16;
                        } else {
                            v13 = v16;
                        }
                    } while ((uint32_t)v14 - (uint32_t)v13 > 1);
                    v5 = (uint64_t)1 << ((uint8_t)v14 & 0x3f);
                } else {
                    v5 = 64;
                }
            } else {
                v5 = 32;
            }
        } else {
            v5 = 16;
        }
    }
L_b17:
    v17 = v4->f0x10_64;
    v18 = (void *)v4->f0x18_64;
    if (v17 != v5) {
        if (v17 != 0) {
            v19 = v18 + (v17 << 3);
            v20 = v17 & 7;
            if (v20 == 0) {
                v21 = v17;
            } else {
                v22 = 0;
                do {
                    v19 = v19 - 8;
                    *(uint64_u *)v19 = 0;
                    v22 = v22 + 1;
                } while (v20 != v22);
                v21 = v17 - v22;
            }
            if (v17 - 1 >= 7) {
                v23 = 0;
                do {
                    v24 = v19 + (v23 << 3);
                    *(uint64_u *)(v24 - 8) = 0;
                    *(uint64_u *)(v24 - 16) = 0;
                    *(uint64_u *)(v24 - 24) = 0;
                    *(uint64_u *)(v24 - 32) = 0;
                    *(uint64_u *)(v24 - 40) = 0;
                    *(uint64_u *)(v24 - 48) = 0;
                    *(uint64_u *)(v24 - 56) = 0;
                    *(uint64_u *)(v24 - 64) = 0;
                    v23 = v23 - 8;
                } while (-v21 != v23);
            }
        }
        free(v18) /* likely */;
        sub_1400c49b0(v5);
        if (v5 == 0) {
            *(uint128_u *)&v4->f0x10_64 = 0;
            v4->f0x8_64 = 0x1fffffffffffffff;
            v25 = (void *)v4 + 8;
            v1 = 0;
            goto L_b31;
        }
        v18 = (void *)sub_140092130(v5 << 3, /*out xmm0*/ &v1) /* likely */;
    }
    v4->f0x18_64 = (uint64_t)v18;
    v4->f0x10_64 = v5;
    v4->f0x8_64 = 0x1fffffffffffffff;
    if (v18 == NULL) {
        v25 = (void *)v4 + 8;
    } else {
        v1 = memset(v18, 0, v5 << 3) /* likely */;
        v25 = (void *)v4 + 8;
    }
L_b31:
    *(uint64_u *)v25 = 0x1fffffffffffffff;
    if (a3 != 0) {
        v26 = (a3 << 3) - 8;
        v27 = a3 - 1;
        do {
            v1 = VCALL(a2, 19)(a2, &local_68) /* likely */;
            v28 = v4->f0x18_64 + (v27 & 0xfffffffffffffff8);
            *(uint64_u *)v28 = *(uint64_u *)v28 | ((uint64_t)local_68 << ((uint8_t)v26 & 0x38));
            v26 = v26 - 8;
            v27 = v27 - 1;
        } while (v27 != -1);
    }
    if (*(uint32_u *)(local_70 + 40) != 1) {
        return;
    }
    v29 = v4->f0x10_64;
    v30 = (void *)v4->f0x18_64;
    v31 = a3 << 3;
    while (a3 < v29 << 3) {
        v32 = v30 + (a3 & 0xfffffffffffffff8);
        *(uint64_u *)v32 = *(uint64_u *)v32 | ((uint64_t)255 << ((uint8_t)v31 & 0x38));
        a3 = a3 + 1;
        v29 = v4->f0x10_64;
        v31 = v31 + 8;
    }
    v33 = *(uint64_u *)v30;
    *(uint64_u *)v30 = v33 - 1;
    if (v29 < 2 || v33 != 0) {
        if (v29 == 0) {
            return;
        }
    } else {
        v34 = 1;
        v35 = 2;
        do {
            v36 = v30 + (v34 << 3);
            v37 = *(uint64_u *)v36;
            *(uint64_u *)v36 = v37 - 1;
            if (v37 != 0) break;
            v34 = v35;
            v35 = v35 + 1;
        } while (v29 > v34);
    }
    v38 = v29 > 1 ? v29 : 1;
    if (v38 > 3) {
        v39 = v38 - 1;
        if ((uint32_t)v39 == -1) {
            v40 = 0;
            v41 = 0;
        } else if (v39 >> 32 != 0) {
            v40 = 0;
            v41 = 0;
        } else {
            v41 = v38 & 0xfffffffffffffffc;
            v42 = (v41 - 4) >> 2;
            v43 = (uint32_t)(v42 + 1) & 1;
            if (v41 == 4) {
                if (v43 == 0) goto L_b56;
                v44 = 0;
                v45 = __clobbered_xmm2;
            } else {
                v46 = v_eq32x4(v1, v1);
                v44 = 0;
                v47 = (uint64_t)v43 - 1 - v42;
                do {
                    v48 = v30 + (v44 << 3);
                    v49 = v48 + 16;
                    v50 = v48 + 32;
                    v51 = *(uint128_u *)v50;
                    v52 = v48 + 48;
                    v53 = *(uint128_u *)v52;
                    v45 = *(uint128_u *)v49 ^ v46;
                    *(uint128_u *)v48 = *(uint128_u *)v48 ^ v46;
                    *(uint128_u *)v49 = v45;
                    *(uint128_u *)v50 = v51 ^ v46;
                    *(uint128_u *)v52 = v53 ^ v46;
                    v44 = v44 + 8;
                    v47 = v47 + 2;
                } while (v47 != 0);
                if (v43 == 0) goto L_b56;
            }
            v54 = v30 + (v44 << 3);
            v55 = v54 + 16;
            v56 = v_eq32x4(v45, v45);
            v57 = *(uint128_u *)v55 ^ v56;
            *(uint128_u *)v54 = *(uint128_u *)v54 ^ v56;
            *(uint128_u *)v55 = v57;
        L_b56:
            if (v38 == v41) {
                return;
            }
            v40 = v41;
        }
    } else {
        v40 = 0;
        v41 = 0;
    }
    v58 = v40 + 1;
    do {
        v59 = v30 + (v41 << 3);
        *(uint64_u *)v59 = ~*(uint64_u *)v59;
        v41 = v58;
        v58 = v58 + 1;
    } while (v29 > v41);
    return;
}
