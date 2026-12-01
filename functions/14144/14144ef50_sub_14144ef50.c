/* sub_14144ef50 @ 0x14144ef50
 * 887 bytes, 68 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144efd7 (indirect)
 *   0x14144eff7 sub_141454fb0
 *   0x14144f039 sub_14144edb0
 *   0x14144f07c sub_141397690
 *   0x14144f10b (indirect)
 *   0x14144f121 (indirect)
 *   0x14144f14a memmove (import)
 *   0x14144f164 sub_1414501f0
 *   0x14144f193 sub_141397690
 *   0x14144f202 sub_141455f20
 *   0x14144f265 sub_14144edb0
 *   0x14144f280 sub_14144f660
 *   0x14144f294 sub_141375930
 * structure: 32 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14144ef50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144ef50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_14144ef50_33 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[28];
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ef50_0) == 65, "");

struct s_14144ef50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ef50_32) == 70, "");

struct s_1413f0750_1; /* likely: accessed elsewhere (types.h) */

struct s_14144ef50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ef50_33) == 56, "");

struct s_14144ef50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144ef50_34) == 68, "");

// 0x14144ef50 sub_14144ef50 (887 bytes)
// likely: the result (heuristic)
uint64_t sub_14144ef50(struct s_14144ef50_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v8, v10, v13, v14, v15, v16, v17, v18, v20, v22, v27, v28;
    int64_t v2;
    struct s_14144ef50_32 *v3;
    void *v5, *v9, *v11, *v19, *v21, *v23, *v24;
    uint32_t v6, v7, v12, v25;
    struct s_14144ef50_34 *v26;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    if (a3 == -1) {
        do {
            a3 = a3 + 1;
        } while (*(uint8_t *)(a2 + a3) != 0);
    }
    v1 = a2 + a3;
    v2 = a1->f0x20_64 - 1;
    shadow_2 = 0;
    if (v2 < 0 || v2 >= (int32_t)a1->f0x20_32) {
        local_60 = 0;
        v3 = NULL;
        v4 = 0;
    } else {
        v3 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
        local_60 = (uint64_t)v3;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x38_64;
        }
    }
    v5 = (void *)a1->f0x0_64;
    local_68 = v4;
    VTCALL(v5, 1)(a1, v4, a3, a2) /* likely */;
    v6 = 0;
    v7 = 0;
    do {
        shadow_0 = v6 + 1;
        if (v6 != 0 || v3 == NULL) {
            v3 = (struct s_14144ef50_32 *)sub_14144edb0(a1, a6);
            local_60 = (uint64_t)v3;
            v3->f0x38_64 = v4;
            v8 = 0;
            local_58 = v8;
        } else {
            sub_141454fb0(v3);
            v8 = v3->f0x8_64;
            local_58 = v8;
            if (v8 != 0) {
                v9 = (void *)v3->f0x0_64;
                v10 = v8 - 1;
                if (v9 == NULL || v10 >= v8) {
                    v11 = NULL;
                } else {
                    v11 = v9 + (v10 << 1);
                }
                if (*(uint16_u *)v11 == 0) {
                    local_58 = v10;
                    v8 = v10;
                }
            }
        }
        shadow_1 = a2;
        if (a2 >= v1) {
            v7 = 0xffffffff;
            break;
        }
        v12 = v7;
        v13 = 0;
        v7 = 0xffffffff;
        for (;;) {
            if (v7 != 0) {
                v14 = sub_141397690(&shadow_1);
                v15 = shadow_1;
                if ((uint32_t)v14 == 0) {
                    v15 = v15 - 1;
                    shadow_1 = v15;
                }
                if (shadow_3 == 0 && v12 == 13 && v13 == 0) {
                    if ((uint32_t)v14 == 10) {
                        v12 = 0xffffffff;
                        a2 = a2 + 1;
                        goto continue_b34;
                    }
                    v12 = 0xffffffff;
                }
                v7 = v14;
                if ((uint32_t)v14 == 10) {
                    v13 = v13 + 1;
                    break;
                }
                if ((uint32_t)v14 != 13) {
                    v13 = v13 + 1;
                    goto continue_b34;
                }
            }
        L_b35:
            if (v7 == 10) {
                v13 = v13 + 1;
                break;
            }
            if (v7 != 13) break;
            v13 = v13 + 1;
            break;
        continue_b34:
            if (v15 >= v1) goto L_b35;
        }
        if (v13 == 0) {
            v4 = local_68;
        } else {
            v16 = v3->f0x8_64;
            v17 = v16 + v13;
            if (v3->f0x10_64 < v17) {
                v18 = v3->f0x0_64;
                if (v18 != 0) {
                    v19 = *(ptr_u *)&g_14251f348;
                    v20 = VCALL(v19, 11)(v19, v18, v17 << 1) /* likely */;
                } else {
                    v21 = *(ptr_u *)(a1->f0x10_64 + 48);
                    v20 = VCALL(v21, 10)(v21, v17 << 1, 0, v18) /* likely */;
                }
                v16 = v3->f0x8_64;
                v3->f0x0_64 = v20;
                v3->f0x10_64 = v16 + v13;
            }
            if (v16 != v8) {
                v22 = v3->f0x0_64;
                memmove(v22 + ((v13 + v8) << 1), v22 + (v8 << 1), (v16 - v8) << 1) /* likely */;
            }
            v23 = (void *)v3->f0x0_64;
            v3->f0x8_64 = v3->f0x8_64 + v13;
            sub_1414501f0((void *)v3 + 32, v8, v13);
            v3->f0x44_16 = v3->f0x44_16 + 1;
            shadow_1 = a2;
            if (a2 >= v1) {
                v7 = 0xffffffff;
            } else {
                v7 = 0xffffffff;
                v24 = v23 + (v8 << 1);
                while (v7 != 0) {
                    v25 = (uint32_t)sub_141397690(&shadow_1);
                    if (v25 == 0) {
                        shadow_1 = shadow_1 - 1;
                    }
                    if (v25 == 13 || v25 == 10) {
                        v7 = (a1->f0x40_8 & 2) != 0 ? (uint32_t)13 : 10;
                    } else {
                        v7 = v25;
                    }
                    *(uint16_u *)v24 = v7;
                    if (v7 == ((a1->f0x40_8 & 2) != 0 ? (uint32_t)13 : 10) || shadow_1 >= v1) break;
                    v24 = v24 + 2;
                }
                v8 = local_58;
                v3 = (struct s_14144ef50_32 *)local_60;
            }
            sub_141455f20(v3, a1->f0x10_64, a5, v8, 0xffffffffffffffff);
            a2 = shadow_1;
            v4 = local_68 + (v13 + v8);
            shadow_2 = shadow_2 + v13;
            local_68 = v4;
        }
        if (a2 >= v1) break;
        v6 = shadow_0;
    } while (v7 != 0);
    if (v7 == ((a1->f0x40_8 & 2) != 0 ? (uint32_t)13 : 10)) {
        v3 = (struct s_14144ef50_32 *)sub_14144edb0(a1, a6);
    }
    v26 = (struct s_14144ef50_34 *)a5;
    sub_14144f660(v3, a1->f0x10_64, v26);
    if ((v26->f0x42_16 & 0x100) == 0) {
        v27 = shadow_2;
    } else {
        v28 = sub_141375930((void *)v26 + 24);
        v27 = shadow_2;
        if (v28 != 0) {
            a1->f0x40_8 = a1->f0x40_8 | 1;
        }
    }
    return v27;
}
