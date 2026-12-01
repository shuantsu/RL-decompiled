/* sub_1418cb7e0 @ 0x1418cb7e0
 * 892 bytes, 47 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418cb80f (indirect)
 *   0x1418cb823 (indirect)
 *   0x1418cb831 (indirect)
 *   0x1418cb854 (indirect)
 *   0x1418cb862 (indirect)
 *   0x1418cb880 (indirect)
 *   0x1418cb88e (indirect)
 *   0x1418cb8af (indirect)
 *   0x1418cb8e9 (indirect)
 *   0x1418cb938 (indirect)
 *   0x1418cb955 (indirect)
 *   0x1418cb962 (indirect)
 *   0x1418cb975 (indirect)
 *   0x1418cb986 (indirect)
 *   0x1418cb9a8 (indirect)
 *   0x1418cb9b8 sub_14181c300
 *   0x1418cb9e3 sub_1418d0e40
 *   0x1418cba14 (indirect)
 *   0x1418cba2a (indirect)
 *   0x1418cba38 (indirect)
 *   0x1418cba4d (indirect)
 *   0x1418cba67 (indirect)
 *   0x1418cba75 (indirect)
 *   0x1418cba83 (indirect)
 *   0x1418cba9d (indirect)
 *   0x1418cbaa8 (indirect)
 *   0x1418cbab6 (indirect)
 *   0x1418cbac9 (indirect)
 *   0x1418cbada sub_1418ccec0
 *   0x1418cbaf2 sub_1418cc8a0
 *   0x1418cbb44 (indirect)
 * structure: 29 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418cb7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cb7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1418cb7e0_32 * */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb7e0_0) == 88, "");

struct s_1418cb7e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb7e0_32) == 8, "");

struct s_1418cb7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb7e0_33) == 40, "");

struct s_1418cb7e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cb7e0_34) == 24, "");

struct s_1418cc8a0_2; /* likely: accessed elsewhere (types.h) */

// 0x1418cb7e0 sub_1418cb7e0 (892 bytes)
// likely: that there is no result (heuristic)
void sub_1418cb7e0(struct s_1418cb7e0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1418cb7e0_32 *v1, *v3, *v10;
    uint32_t v2, v12, v15;
    uint64_t v4, v8, v14, v16, v18, v19, v22, v24, v26, v27, v29, v30, v31;
    uint8_t v5, v28;
    void *v6, *v7, *v9, *v11, *v17, *v21, *v23, *v25, *v33, *v34, *v35, *v36;
    struct s_1418cb7e0_33 *v13;
    bool v20, v32;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_1418cb7e0_32 *)a1->f0x30_64;
    *(uint32_u *)shadow_0 = 0;
    if ((uint32_t)VCALL(v1, 16)(v1) /* likely */ == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1418cb7e0_32 *)a1->f0x30_64;
        v4 = VCALL(v3, 18)(v3) /* likely */;
        v2 = (uint32_t)v4 - (uint32_t)VCALL(v3, 17)(v3) /* likely */;
        a3 = (void *)shadow_2;
    }
    if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ == 2) {
        v5 = 1;
    } else if ((uint32_t)VCALL(a2, 1)(a2) /* likely */ == 3) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    v6 = *(ptr_u *)a2;
    *(uint8_t *)shadow_0 = v5;
    if ((uint32_t)VTCALL(v6, 1)(a2) /* likely */ != 1) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    if (v2 == 0) {
        return;
    }
    v7 = *(ptr_u *)&g_1425578d0;
    v8 = v2;
    v9 = (void *)VCALL(v7, 2)(v7, v8 << 3, 1) /* likely */;
    v10 = (struct s_1418cb7e0_32 *)a1->f0x30_64;
    v11 = (void *)v10->f0x0_64;
    local_58 = (uint64_t)v9;
    v12 = (uint32_t)VTCALL(v11, 73)(v10, a3, 1, v8, v9, 0, 0xffffffff, a4, 0) /* likely */;
    if (v12 != 0) {
        v13 = (struct s_1418cb7e0_33 *)a6;
        v14 = a5;
        shadow_1 = v12;
        v15 = 0;
        v16 = v12;
        do {
            v17 = *(ptr_u *)(*(uint64_u *)v9 + 16);
            if ((uint64_t)v17 == a1->f0x50_64) {
                v18 = v16;
                goto continue_b41;
            }
            v19 = VCALL(v17, 9)(v17) /* likely */;
            if (v19 == a1->f0x48_64) {
                v18 = v16;
                goto continue_b41;
            }
            v20 = v13 == NULL;
            if (!v20) {
                v21 = (void *)v13->f0x20_64;
                v22 = VCALL(v21, 12)(v21) /* likely */;
                v23 = (void *)v13->f0x20_64;
                v24 = VCALL(v23, 13)(v23) /* likely */;
                v25 = *(ptr_u *)a1->f0x30_64;
                v26 = VCALL(v17, 25)(v17) /* likely */;
                v27 = ((fn_t)*(uint64_u *)(v25 + 712))(a1->f0x30_64, (uint16_t)v22, (uint16_t)v26) /* likely */;
                if ((uint8_t)v27 != 0) {
                    if (v24 == 0) {
                        v28 = 0;
                    } else {
                        v15 = v15 | 1;
                        v29 = VCALL(v17, 27)(v17, local_50) /* likely */;
                        v30 = sub_14181c300(a1->f0x30_64, v24, v29) /* likely */;
                        if ((uint32_t)v30 != 0) {
                            v28 = 0;
                        } else {
                            v28 = 1;
                        }
                    }
                    if (((uint8_t)v15 & 1) != 0) {
                        v15 = v15 & 0xfffffffe;
                    }
                    if (v28 == 0) {
                        v31 = sub_1418d0e40(a1, v17, v13->f0x18_64);
                        v5 = *(uint8_t *)shadow_0;
                        v16 = shadow_1;
                        if ((uint8_t)v31 == 0) {
                            v18 = v16;
                            goto continue_b41;
                        }
                        v14 = a5;
                        goto L_b25;
                    }
                }
                v18 = shadow_1;
                v5 = *(uint8_t *)shadow_0;
                goto continue_b41;
            }
        L_b25:
            v32 = v5 == 0;
            if (!v32) {
                if ((VCALL(v17, 19)(v17) /* likely */ >> 10) & 1) {
                    v18 = v16;
                    goto continue_b41;
                }
                v33 = (void *)VCALL(v17, 9)(v17) /* likely */;
                if ((uint8_t)VCALL(v33, 27)(v33, 8) /* likely */ != 0) {
                    v18 = v16;
                    goto continue_b41;
                }
            }
            if (((uint8_t)VCALL(v17, 19)(v17) /* likely */ & 0x17) != 0) {
                v18 = v16;
                goto continue_b41;
            }
            if (!v20) {
                v34 = (void *)v13->f0x18_64;
                if ((uint32_t)VCALL(v34, 5)(v34) /* likely */ == 5) {
                    if ((uint32_t)VCALL(v17, 1)(v17) /* likely */ != 6) {
                        if ((uint32_t)VCALL(v17, 1)(v17) /* likely */ != 7) goto L_b34;
                    }
                    v35 = (void *)v13->f0x20_64;
                    VCALL(v35, 3)(v35, v17, shadow_2) /* likely */;
                    v18 = v16;
                    goto continue_b41;
                }
            }
        L_b34:
            if ((uint32_t)VCALL(v17, 1)(v17) /* likely */ != 6) {
                if ((uint32_t)VCALL(v17, 1)(v17) /* likely */ != 7) {
                    if (v32) {
                        v18 = v16;
                        goto continue_b41;
                    }
                    if ((uint32_t)VCALL(v17, 1)(v17) /* likely */ != 5) {
                        v18 = v16;
                        goto continue_b41;
                    }
                    sub_1418ccec0(a1, v17, v14);
                    v18 = v16;
                    goto continue_b41;
                }
            }
            sub_1418cc8a0(a1, v17, shadow_2, v14);
            v18 = v16;
        continue_b41:
            v14 = a5;
            v16 = v18 - 1;
            shadow_1 = v16;
            v9 = v9 + 8;
        } while (v18 != 1);
        v9 = (void *)local_58;
    }
    if (v9 != NULL) {
        v36 = *(ptr_u *)&g_1425578d0;
        VCALL(v36, 5)(v36, v9) /* likely */;
    }
    return;
}
