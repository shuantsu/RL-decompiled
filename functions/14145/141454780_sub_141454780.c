/* sub_141454780 @ 0x141454780
 * 993 bytes, 58 blocks, 262 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414547aa sub_141452550
 *   0x1414547d0 (indirect)
 *   0x1414547e3 sub_1414525c0
 *   0x141454854 sub_1414546f0
 *   0x1414548ac (indirect)
 *   0x1414548bc (indirect)
 *   0x1414548e7 sub_141455290
 *   0x1414548fe sub_14144e520
 *   0x141454914 sub_1413f0ff0
 *   0x141454926 (indirect)
 *   0x141454936 (indirect)
 *   0x141454953 memmove (import)
 *   0x1414549c0 sub_14144f8e0
 *   0x1414549ce (indirect)
 *   0x1414549de (indirect)
 *   0x1414549fb sub_141454c20
 *   0x141454a82 sub_14144f8e0
 *   0x141454a90 (indirect)
 *   0x141454aa0 (indirect)
 *   0x141454abd sub_141454c20
 *   0x141454b0f sub_14144edb0
 *   0x141454b53 sub_14144f660
 * structure: 32 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141454780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141454780_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_1413f0880_0 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[20];
            uint64_t f0x38_64; /* struct s_1413f0880_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_0) == 64, "");

struct s_141454780_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_32) == 16, "");

struct s_141454780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_33) == 16, "");

struct s_141454780_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_34) == 24, "");

struct s_141454780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141454780_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_35) == 32, "");

struct s_141454780_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_36) == 4, "");

struct s_141454780_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_37) == 16, "");

struct s_141454780_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_38) == 24, "");

struct s_1413f0880_0; /* likely: accessed elsewhere (types.h) */

struct s_141454780_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_39) == 64, "");

struct s_141454780_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454780_40) == 16, "");

struct s_1413f0880_1; /* likely: accessed elsewhere (types.h) */

// 0x141454780 sub_141454780 (993 bytes)
// likely: that there is no result (heuristic)
void sub_141454780(struct s_141454780_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141454780_32 *v1;
    int64_t v2, v29;
    bool v3, v10;
    uint64_t v4, v6, v7, v8, v9, v13, v15, v22, v25, v27, v28, v31, v33;
    struct s_141454780_33 *v5;
    struct s_141454780_37 *v11;
    uint8_t v12;
    struct s_141454780_34 *v14;
    void *v16, *v20, *v21, *v23, *v26, *v32, *v34;
    struct s_141454780_35 *v17;
    struct s_141454780_36 *v18;
    uint32_t v19;
    struct s_141454780_38 *v24;
    struct s_141454780_40 *v30;
    uint16_t v35;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    if (a3 == -1) {
        a3 = sub_141452550(a1);
        shadow_2 = a3;
    }
    VCALL(a1, 3)(a1) /* likely */;
    sub_1414525c0(a1, &local_50, a2, &local_58);
    v1 = (struct s_141454780_32 *)local_50;
    v2 = local_48;
    shadow_3 = 0;
    shadow_0 = 0;
    v3 = v1 == NULL;
    if (!v3 && v2 >= 0) {
        if (v2 < (int32_t)v1->f0x8_32) {
            v4 = local_58;
            v5 = *(ptr_u *)(v1->f0x0_64 + (v2 << 3));
            v6 = v5->f0x8_64;
            v7 = v6 - v4;
            v8 = a3 < v7 ? a3 : v7;
            if (v8 <= v6) {
                v9 = v8 + v4;
                shadow_3 = (uint64_t)v5;
                shadow_0 = v9 >= v6;
                sub_1414546f0(v5, v4, v9);
                a3 = a3 - v8;
                if (v2 < (int64_t)v1->f0x8_64) {
                    v2 = v2 + 1;
                }
            }
        }
    }
    for (;;) {
        if (!v3) {
            v10 = v2 < 0;
            if (v10) {
                v11 = (struct s_141454780_37 *)shadow_3;
                v12 = shadow_0;
            } else if (v2 >= (int32_t)v1->f0x8_32) {
                v11 = (struct s_141454780_37 *)shadow_3;
                v12 = shadow_0;
            } else {
                v13 = v2 << 3;
                v14 = *(ptr_u *)(v1->f0x0_64 + v13);
                v15 = v14->f0x8_64;
                if (a3 >= v15) {
                    VCALL(a1, 5)(a1, v14) /* likely */;
                    v16 = *(ptr_u *)&g_14251f348;
                    VCALL(v16, 12)(v16, v14->f0x0_64) /* likely */;
                    v14->f0x0_64 = 0;
                    v14->f0x10_64 = 0;
                    v14->f0x8_64 = 0;
                    if (v2 >= (int32_t)v1->f0x8_32) goto continue_b22;
                    if (v1->f0x8_64 == 1) {
                        sub_141455290(v1, v1, 0);
                        goto continue_b22;
                    }
                    v17 = *(ptr_u *)(v1->f0x0_64 + v13);
                    if (v17 != NULL) {
                        sub_14144e520((void *)v17 + 32);
                        v18 = (struct s_141454780_36 *)v17->f0x18_64;
                        if (v18 != NULL) {
                            v19 = v18->f0x0_32;
                            v18->f0x0_32 = v19 - 1;
                            if (v19 == 1) {
                                sub_1413f0ff0(v18);
                                v20 = *(ptr_u *)&g_14251f348;
                                VCALL(v20, 12)(v20, v18) /* likely */;
                            }
                        }
                        v21 = *(ptr_u *)&g_14251f348;
                        VCALL(v21, 12)(v21, v17) /* likely */;
                    }
                    v22 = v1->f0x0_64 + v13;
                    memmove(v22, v22 + 8, ((v1->f0x8_64 - v2) << 3) - 8) /* likely */;
                    v1->f0x8_64 = v1->f0x8_64 - 1;
                    goto continue_b22;
                }
                v11 = (struct s_141454780_37 *)shadow_3;
                if (v11 == NULL) {
                    v12 = shadow_0;
                } else if (shadow_0 == 0) {
                    v12 = shadow_0;
                } else {
                    sub_14144f8e0(v11, a1->f0x10_64, v14, a3, v11->f0x8_64, v15 - a3);
                    VCALL(a1, 5)(a1, v14) /* likely */;
                    v23 = *(ptr_u *)&g_14251f348;
                    VCALL(v23, 12)(v23, v14->f0x0_64) /* likely */;
                    v14->f0x0_64 = 0;
                    v14->f0x10_64 = 0;
                    v14->f0x8_64 = 0;
                    if (v2 < (int32_t)v1->f0x8_32) {
                        sub_141454c20(v1, v2);
                    }
                    v12 = 0;
                }
            }
        L_b25:
            if (!v3 && !v10) {
                if (v2 < (int32_t)v1->f0x8_32) {
                    v24 = *(ptr_u *)(v1->f0x0_64 + (v2 << 3));
                    v25 = v24->f0x8_64;
                    if (v25 != 0) {
                        if (v11 == NULL || v12 == 0) goto L_b34;
                        sub_14144f8e0(v11, a1->f0x10_64, v24, 0, v11->f0x8_64, v25);
                    }
                    VCALL(a1, 5)(a1, v24) /* likely */;
                    v26 = *(ptr_u *)&g_14251f348;
                    VCALL(v26, 12)(v26, v24->f0x0_64) /* likely */;
                    v24->f0x0_64 = 0;
                    v24->f0x10_64 = 0;
                    v24->f0x8_64 = 0;
                    if (v2 < (int32_t)v1->f0x8_32) {
                        sub_141454c20(v1, v2);
                    }
                }
            }
        L_b34:
            v27 = shadow_2;
            while (!v3 && v2 >= 0) {
                if (v2 >= (int32_t)v1->f0x8_32) break;
                v28 = *(uint64_u *)(v1->f0x0_64 + (v2 << 3)) + 56;
                *(uint64_u *)v28 = *(uint64_u *)v28 - v27;
                if (v2 < (int64_t)v1->f0x8_64) {
                    v2 = v2 + 1;
                }
            }
        }
        v29 = a1->f0x20_64 - 1;
        if (v29 >= 0 && v29 < (int32_t)a1->f0x20_32) {
            v30 = *(ptr_u *)(a1->f0x18_64 + (v29 << 3));
            if (v30 != NULL) goto L_b49;
        }
        v30 = (struct s_141454780_40 *)sub_14144edb0(a1, 0);
        if (v30 == NULL) {
            return;
        }
    L_b49:
        v31 = v30->f0x8_64;
        if (v31 == 0) {
            sub_14144f660(v30, a1->f0x10_64, a1->f0x38_64);
            return;
        }
        v32 = (void *)v30->f0x0_64;
        v33 = v31 - 1;
        if (v32 == NULL || v33 >= v31) {
            v34 = NULL;
        } else {
            v34 = v32 + (v33 << 1);
        }
        v35 = *(uint16_u *)v34;
        if (v35 == 10 || v35 == 13) {
            return;
        }
        sub_14144f660(v30, a1->f0x10_64, a1->f0x38_64);
        return;
    continue_b22:
        if (a3 == v15) {
            v11 = (struct s_141454780_37 *)shadow_3;
            v12 = shadow_0;
            goto L_b25;
        }
        a3 = a3 - v15;
    }
}
