/* sub_14036df60 @ 0x14036df60
 * 1261 bytes, 65 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036df9e sub_140550b30
 *   0x14036dfb3 sub_140375010
 *   0x14036dfd8 (indirect)
 *   0x14036dffd (indirect)
 *   0x14036e017 (indirect)
 *   0x14036e021 sub_140375010
 *   0x14036e040 (indirect)
 *   0x14036e052 sub_140375010
 *   0x14036e08d __chkstk
 *   0x14036e0a2 memset (import)
 *   0x14036e14f (indirect)
 *   0x14036e1c5 (indirect)
 *   0x14036e1ea (indirect)
 *   0x14036e262 sub_1403d5150
 *   0x14036e283 (indirect)
 *   0x14036e340 (indirect)
 *   0x14036e381 (indirect)
 *   0x14036e3ae sub_1403d5150
 *   0x14036e3c6 sub_1403737a0
 *   0x14036e411 (indirect)
 *   0x14036e434 __security_check_cookie
 * structure: 35 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b62628 g_141b62628 stored
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 76, class_141a68688 slot 76, class_141a8a730 slot 76, class_141a8a9a8 slot 76, class_141a8acf0 slot 76, class_141a8afa0 slot 76, class_141a8b210 slot 76, class_141a8b488 slot 76, … (1895 in all)
 * vtable slots:
 *   slot 76 of 0x141a68418 vtable_141a68418 [code]
 *   slot 76 of 0x141a68688 vtable_141a68688 [code]
 *   slot 76 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 76 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 76 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 76 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 76 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 76 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 76 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 76 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 76 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 76 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 76 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 76 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 76 of 0x141b51718 vtable_141b51718 [code]
 *   slot 76 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_14036df60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036df60_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14036df60_32 * */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[120];
    uint64_t f0x118_64; /* struct s_14036df60_38 * */
    uint8_t _pad_0x120[16];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[12];
    uint16_t f0x146_16;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64; /* struct s_14036df60_36 * */
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_3) == 352, "");

struct s_14036df60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_1) == 48, "");

struct s_14036df60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_0) == 8, "");

struct s_14036df60_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64; /* struct s_14036df60_33 * */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* struct s_14036df60_32 * */
            uint8_t _pad_0x68[16];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[31];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[44];
            uint64_t f0xc8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_32) == 208, "");

struct s_14036df60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_33) == 492, "");

struct s_14036df60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14036df60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_34) == 88, "");

struct s_14036df60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14036df60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_35) == 136, "");

struct s_14036df60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14036df60_37 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14036df60_36 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_36) == 156, "");

struct s_14036df60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_37) == 492, "");

struct s_14036df60_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14036df60_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036df60_38) == 176, "");

// 0x14036df60 sub_14036df60 (1261 bytes)
// likely: that there is no result (heuristic)
void sub_14036df60(struct s_14036df60_0 *a1, struct s_14036df60_1 *a2, uint64_t a3, struct s_14036df60_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint16_t v1;
    int32_t v2;
    uint64_t v3, v4, v5, v6, v9, v11, v12, v13, v14, v16, v21, v22, v23, v24, v25;
    struct s_14036df60_32 *v7;
    void *v8, *v10, *v15, *v19, *v20, *v26;
    struct s_14036df60_34 *v17;
    struct s_14036df60_35 *v18;
    struct s_14036df60_36 *v27;
    struct s_14036df60_38 *v28;
    uint8_t local_4d8[32];
    uint64_t local_4b8;
    uint64_t local_4a8;
    uint64_t local_4a0;
    uint32_t local_498;
    uint64_t local_490;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint32_t local_470;
    uint64_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint8_t local_450[1024];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_458 = (uint64_t)a4;
    local_4b8 = a3;
    if ((uint32_t)sub_140550b30() != 0) {
        if (a4->f0x138_16 == 0) {
            v1 = a4->f0x130_32;
            if ((v1 >> 10) & 1) {
                if ((uint32_t)VCALL(a1, 71)(a1, a4, local_450, a2) /* likely */ != 0) {
                    sub_140375010(a1, a2, a3, a4);
                } else {
                    ((fn_t)a4->f0x158_64)(a1, a2, a3) /* likely */;
                }
            } else if (((uint8_t)v1 & 2) != 0) {
                v2 = a4->f0x90_32;
                if (v2 != 0) {
                    v3 = (uint64_t)(v2 + 7) & 0xfffffffffffffff8;
                    v4 = v3 + 15;
                    if (v4 <= v3) {
                        v4 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v5 = (uint64_t)local_4d8 - (v4 & 0xfffffffffffffff0);
                    v6 = v5 + 32;
                } else {
                    v6 = 0;
                    v5 = (uint64_t)local_4d8;
                }
                memset(v6, 0, (int64_t)v2) /* likely */;
                local_4a0 = 1;
                local_498 = 1;
                local_4a8 = (uint64_t)&g_141b62628;
                local_490 = (uint64_t)a4;
                local_488 = (uint64_t)a1;
                local_480 = a4->f0x98_64;
                local_478 = v6;
                local_470 = 0;
                local_468 = (uint64_t)a2;
                local_460 = 0;
                v7 = (struct s_14036df60_32 *)a4->f0x88_64;
                v8 = (void *)a2->f0x28_64;
                if (*(uint8_t *)v8 == 22) {
                    v9 = (uint64_t)&local_460;
                } else {
                    v9 = (uint64_t)&local_460;
                    do {
                        *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
                        *(uint64_u *)&g_1423b0dd0 = 0;
                        *(uint64_u *)&g_1423b0dd8 = 0;
                        v10 = (void *)a2->f0x28_64;
                        v11 = *(uint8_t *)v10;
                        if ((v7->f0x78_32 >> 8) & 1) {
                            a2->f0x28_64 = (uint64_t)v10 + 1;
                            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, 0) /* likely */;
                            v12 = v5 - 32;
                            v13 = *(uint64_u *)&g_1423b0dd0;
                            if (v13 == 0) {
                                v13 = (int32_t)v7->f0x98_32 + v6;
                            }
                            *(uint64_u *)(v5 + 8) = v13;
                            *(ptr_u *)v5 = v7;
                            v14 = *(uint64_u *)v9;
                            if (v14 == 0) {
                                *(uint64_u *)v9 = v5;
                            } else {
                                *(uint64_u *)(v14 + 16) = v5;
                                v9 = *(uint64_u *)v9 + 16;
                            }
                            v15 = *(ptr_u *)&g_1423b0dd8;
                            if (v15 == NULL) {
                                v5 = v12;
                            } else {
                                v16 = *(uint64_u *)&g_1423b0da0;
                                if (v16 == 0 || (v7->f0x78_8 & 2) != 0) {
                                    v5 = v12;
                                } else {
                                    VCALL(v15, 52)(v15, a2, v16) /* likely */;
                                    v5 = v12;
                                }
                            }
                        } else {
                            v13 = (int32_t)v7->f0x98_32 + local_478;
                            a2->f0x28_64 = (uint64_t)v10 + 1;
                            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, v13) /* likely */;
                            if ((v7->f0x78_64 & 0x400000000000) != 0) {
                                if ((*(uint32_u *)(v7->f0x50_64 + 488) & 0x10000) != 0) {
                                    v17 = *(ptr_u *)v13;
                                    if (v17 != NULL) {
                                        v18 = (struct s_14036df60_35 *)v17->f0x50_64;
                                        v19 = (void *)v7->f0xc8_64;
                                        if (v18 == NULL) {
                                            *(uint64_u *)v13 = 0;
                                        } else {
                                            while (v18 != v19) {
                                                v18 = (struct s_14036df60_35 *)v18->f0x80_64;
                                                if (v18 == NULL) {
                                                    *(uint64_u *)v13 = 0;
                                                    break;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if ((v7->f0x78_8 & 0x10) == 0) goto continue_b39;
                        if ((*(uint8_t *)&g_1423b0d1c & 2) != 0 && (*(uint32_u *)(v7->f0x50_64 + 488) & 0x100000) != 0) {
                            sub_1403d5150(v7, v13) /* likely */;
                        }
                        v20 = (void *)local_480;
                        v21 = *(uint8_t *)v20;
                        local_480 = (uint64_t)v20 + 1;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v21 << 3)))(a1, &local_4a8, v13) /* likely */;
                    continue_b39:
                        v7 = (struct s_14036df60_32 *)v7->f0x60_64;
                        v8 = (void *)a2->f0x28_64;
                    } while (*(uint8_t *)v8 != 22);
                    a4 = (struct s_14036df60_3 *)local_458;
                    a3 = local_4b8;
                }
                a2->f0x28_64 = (uint64_t)v8 + 1;
                if (v7 != NULL) {
                    do {
                        if ((v7->f0x78_8 & 0x10) == 0) break;
                        *(uint64_u *)&g_1423b0dd0 = 0;
                        *(uint64_u *)&g_1423b0dd8 = 0;
                        if (!((v7->f0x78_32 >> 8) & 1)) goto continue_b48;
                        v22 = v5 - 32;
                        *(uint64_u *)(v5 + 8) = (int32_t)v7->f0x98_32 + v6;
                        *(ptr_u *)v5 = v7;
                        v23 = *(uint64_u *)v9;
                        if (v23 == 0) {
                            *(uint64_u *)v9 = v5;
                            v5 = v22;
                        } else {
                            *(uint64_u *)(v23 + 16) = v5;
                            v5 = v22;
                            v9 = *(uint64_u *)v9 + 16;
                        }
                    continue_b48:
                        *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c | 2;
                        v24 = (int32_t)v7->f0x98_32 + v6;
                        v25 = *(uint8_t *)local_480;
                        local_480 = local_480 + 1;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v25 << 3)))(a1, &local_4a8, v24) /* likely */;
                        v7 = (struct s_14036df60_32 *)v7->f0x60_64;
                    } while (v7 != NULL);
                    a3 = local_4b8;
                }
                *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
                v26 = (void *)a2->f0x28_64;
                if (*(uint8_t *)v26 == 65) {
                    a2->f0x28_64 = (uint64_t)v26 + 1;
                    ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
                }
                v27 = (struct s_14036df60_36 *)a4->f0x150_64;
                while (v27 != NULL) {
                    if ((*(uint32_u *)(v27->f0x50_64 + 488) & 0x100000) != 0) {
                        sub_1403d5150(v27, (int32_t)v27->f0x98_32 + local_478) /* likely */;
                    }
                    v27 = (struct s_14036df60_36 *)v27->f0x60_64;
                }
                sub_1403737a0(a1, &local_4a8, a3) /* likely */;
                v28 = (struct s_14036df60_38 *)a4->f0x118_64;
                if (v28 == NULL) {
                    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
                    return;
                }
                do {
                    if ((v28->f0x78_32 & 0x110) == 256) {
                        if ((int32_t)v28->f0x98_32 < a4->f0x146_16) goto continue_b62;
                    }
                    VCALL(v28, 98)(v28, (int32_t)v28->f0x98_32 + local_478) /* likely */;
                continue_b62:
                    v28 = (struct s_14036df60_38 *)v28->f0xa8_64;
                } while (v28 != NULL);
            } else {
                VCALL(a1, 71)(a1, a4, local_450, a2) /* likely */;
                sub_140375010(a1, a2, a3, a4);
            }
        } else {
            ((fn_t)a4->f0x158_64)(a1, a2, a3) /* likely */;
        }
        *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    } else {
        sub_140375010(a1, a2, a3, a4);
    }
    return;
}
