/* sub_140cf88d0 @ 0x140cf88d0
 * 1282 bytes, 73 blocks, 327 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf894d (indirect)
 *   0x140cf8978 (indirect)
 *   0x140cf8a1c (indirect)
 *   0x140cf8a6f sub_14030bc60
 *   0x140cf8aaf __chkstk
 *   0x140cf8b3c (indirect)
 *   0x140cf8bae sub_140ce37d0
 *   0x140cf8bbf sub_14030bc60
 *   0x140cf8bf1 sub_14038e7a0
 *   0x140cf8c10 sub_141389a70
 *   0x140cf8c38 sub_14038f780
 *   0x140cf8c4a sub_140339800
 *   0x140cf8c62 sub_140ce2b40
 *   0x140cf8c88 (indirect)
 *   0x140cf8cb2 sub_140324820
 *   0x140cf8ce5 sub_140324c10
 *   0x140cf8d07 sub_1403c4d50
 *   0x140cf8d2d sub_140324c10
 *   0x140cf8d4e memcpy (import)
 *   0x140cf8d72 sub_1403963c0
 *   0x140cf8d85 sub_140324820
 *   0x140cf8d98 sub_140324820
 *   0x140cf8da9 sub_14138d280
 *   0x140cf8db9 __security_check_cookie
 * structure: 38 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e01140 u" Failed to find function '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140cf88d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf88d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140cf88d0_32 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_3) == 56, "");

struct s_140cf88d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cf88d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_1) == 104, "");

struct s_140cf88d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140cf88d0_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_140cf88d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_32) == 144, "");

struct s_140cf88d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_33) == 492, "");

struct s_140cf88d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_34) == 72, "");

struct s_140cf88d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140cf88d0_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140cf88d0_35 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_35) == 156, "");

struct s_140cf88d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_36) == 492, "");

struct s_140cf88d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140cf88d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_37) == 144, "");

struct s_140cf88d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cf88d0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_38) == 104, "");

struct s_140cf88d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_39) == 72, "");

struct s_141386a60_0; /* likely: accessed elsewhere (types.h) */

struct s_141389a70_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf88d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf88d0_40) == 136, "");

struct s_140ce2b40_2; /* likely: accessed elsewhere (types.h) */

struct s_140339800_0; /* likely: accessed elsewhere (types.h) */

struct s_140339800_16; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce2b40_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf88d0 sub_140cf88d0 (1282 bytes)
// likely: that there is no result (heuristic)
void sub_140cf88d0(void *a1, struct s_140cf88d0_1 *a2, uint64_t a3, struct s_140cf88d0_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1, *v3, *v4, *v29, *v33, *v37;
    uint64_t v2, v6, v9, v10, v15, v16, v17, v18, v19, v20, v22, v23, v35, v36, v38, v39, v41, v42, v43,
        v44;
    struct s_140cf88d0_32 *v5, *v13;
    int32_t v7, v40;
    uint32_t v8, v14, v27;
    struct s_140cf88d0_34 *v11;
    struct s_140cf88d0_35 *v12, *v25;
    bool v21;
    struct s_140cf88d0_37 *v24;
    struct s_140cf88d0_38 *v26;
    struct s_140cf88d0_39 *v28;
    struct s_141389a70_0 *v30, *v45;
    struct s_140cf88d0_40 *v31;
    struct s_140ce2b40_2 *v32;
    struct s_140339800_16 *v34;
    uint8_t local_198[48];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_e8[128];
    uint64_t local_68;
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
    local_100 = a3;
    local_128 = (uint64_t)a2;
    local_108 = (uint64_t)a1;
    local_f8 = (uint64_t)a1;
    local_168 = a5;
    local_158 = 0;
    *(uint64_u *)local_150 = 0;
    v1 = (void *)a4->f0x28_64;
    v2 = *(uint8_t *)v1;
    a4->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a4->f0x20_64, a4, &local_158) /* likely */;
    v3 = (void *)a4->f0x28_64;
    v4 = v3 + 1;
    a4->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a4->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a4->f0x20_64, a4, 0) /* likely */;
    }
    v5 = (struct s_140cf88d0_32 *)a4->f0x18_64;
    if (v5 == NULL) {
        local_168 = 0;
        *(uint32_u *)local_160 = 5;
        *(uint32_u *)&local_160[4] = 5;
        v6 = sub_140324c10(0, 10, 8) /* likely */;
        local_168 = v6;
        v7 = *(uint32_u *)local_160;
        if (v7 == 0) {
            v8 = v7;
        } else {
            v9 = v7;
            v10 = (uint64_t)u"None";
            memcpy(v6, v10, v9 << 1) /* likely */;
            v8 = *(uint32_u *)local_160;
        }
    } else {
        if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x80000) != 0) {
            if (*(uint64_u *)a1 != 0 && a2 != NULL) {
                v11 = (struct s_140cf88d0_34 *)a2->f0x60_64;
                if (v11 != NULL) {
                    if (v11->f0x40_64 != 0) {
                        *(ptr_u *)local_140 = v5;
                        v12 = (struct s_140cf88d0_35 *)v5->f0x88_64;
                        local_138 = (uint64_t)v12;
                        local_130 = 1;
                        local_148 = (uint64_t)v5;
                        v13 = v5;
                        for (;;) {
                            while (v12 != NULL) {
                                if ((*(uint32_u *)(v12->f0x50_64 + 488) & 0x8000) != 0) {
                                    *(ptr_u *)local_140 = v13;
                                    goto break_b17;
                                }
                                v12 = (struct s_140cf88d0_35 *)v12->f0x60_64;
                            }
                            v13 = (struct s_140cf88d0_32 *)VCALL(v13, 82)(v13) /* likely */;
                            if (v13 == NULL) {
                                *(ptr_u *)local_140 = v13;
                                break;
                            }
                            v12 = (struct s_140cf88d0_35 *)v13->f0x88_64;
                        }
                    break_b17:
                        if (v12 == NULL) {
                            v14 = 0;
                        } else {
                            v14 = 0;
                            while ((v12->f0x78_32 & 0x480) == 128) {
                                v14 = v14 + 1;
                                local_138 = v12->f0x60_64;
                                sub_14030bc60(local_140);
                                v12 = (struct s_140cf88d0_35 *)local_138;
                                if (v12 == NULL) break;
                            }
                        }
                        v15 = v14;
                        v16 = v15 * 48;
                        if (v16 == 0) {
                            v17 = 0;
                            v18 = (uint64_t)local_198;
                        } else {
                            v19 = (v16 + 7) & 0xfffffffffffffff8;
                            v20 = v19 + 15;
                            if (v20 <= v19) {
                                v20 = 0xffffffffffffff0;
                            }
                            __chkstk();
                            v18 = (uint64_t)local_198 - (v20 & 0xfffffffffffffff0);
                            v17 = v18 + 48;
                        }
                        *(uint32_u *)local_140 = v14;
                        local_138 = v17;
                        v21 = v14 == 0;
                        if (!v21) {
                            v22 = v17 + 24;
                            v23 = v15;
                            do {
                                *(uint64_u *)(v22 - 8) = 0;
                                *(uint32_u *)v22 = 0;
                                v22 = v22 + 48;
                                v23 = v23 - 1;
                            } while (v23 != 0);
                        }
                        v24 = (struct s_140cf88d0_37 *)local_148;
                        local_120 = (uint64_t)v24;
                        v25 = (struct s_140cf88d0_35 *)v5->f0x88_64;
                        local_118 = (uint64_t)v25;
                        local_110 = 1;
                        for (;;) {
                            while (v25 != NULL) {
                                if ((*(uint32_u *)(v25->f0x50_64 + 488) & 0x8000) != 0) {
                                    local_120 = (uint64_t)v24;
                                    goto break_b37;
                                }
                                v25 = (struct s_140cf88d0_35 *)v25->f0x60_64;
                            }
                            v24 = (struct s_140cf88d0_37 *)VCALL(v24, 82)(v24) /* likely */;
                            if (v24 == NULL) {
                                local_120 = (uint64_t)v24;
                                break;
                            }
                            v25 = (struct s_140cf88d0_35 *)v24->f0x88_64;
                        }
                    break_b37:
                        if (v25 != NULL) {
                            v26 = (struct s_140cf88d0_38 *)local_128;
                            v27 = 0;
                            while ((v25->f0x78_32 & 0x480) == 128) {
                                v28 = (struct s_140cf88d0_39 *)v26->f0x60_64;
                                v29 = (void *)((int32_t)v25->f0x98_32 + a4->f0x30_64);
                                *(uint8_t *)(v18 + 40) = 0;
                                *(uint8_t *)(v18 + 32) = 0;
                                sub_140ce37d0(v25, v29, (uint64_t)v27 * 48 + v17, v28->f0x40_64, 0, 0);
                                local_118 = v25->f0x60_64;
                                sub_14030bc60(&local_120);
                                v25 = (struct s_140cf88d0_35 *)local_118;
                                if (v25 == NULL) break;
                                v27 = v27 + 1;
                            }
                        }
                        a1 = (void *)local_108;
                        v30 = *(ptr_u *)a1;
                        v31 = (struct s_140cf88d0_40 *)sub_14038e7a0(local_e8, *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0);
                        *(uint32_u *)(v18 + 32) = v14;
                        v32 = (struct s_140ce2b40_2 *)local_100;
                        sub_141389a70(v30, v31->f0x80_64, v32, v17) /* likely */;
                        v33 = (void *)local_68;
                        if (v33 != NULL) {
                            *(uint8_t *)v33 = 0;
                            if (local_68 != (uint64_t)local_e8) {
                                sub_14038f780();
                            }
                        }
                        if (a6 != 0) {
                            v34 = (struct s_140339800_16 *)sub_140339800(local_148);
                            if (v34 != NULL) {
                                sub_140ce2b40(v34, local_168, v32, local_128);
                            }
                        }
                        if (!v21) {
                            v35 = v17 + 16;
                            do {
                                v36 = v35 + 8;
                                if ((*(uint8_t *)v36 & 0x40) != 0) {
                                    v37 = *(ptr_u *)v35;
                                    VCALL(v37, 2)(v37, v35 - 16, *(uint64_u *)(v35 + 16)) /* likely */;
                                    *(uint64_u *)v35 = 0;
                                }
                                *(uint32_u *)v36 = 0;
                                v35 = v35 + 48;
                                v15 = v15 - 1;
                            } while (v15 != 0);
                        }
                    }
                }
            }
            *(uint64_u *)local_150 = 0;
            v38 = local_158;
            if (v38 != 0) {
                sub_140324820(v38) /* likely */;
                local_158 = 0;
            }
            goto L_b70;
        }
        if (v5->f0x38_32 != -1) {
            sub_1403c4d50((void *)v5 + 72, &local_168);
            v8 = *(uint32_u *)local_160;
        } else {
            local_168 = 0;
            *(uint32_u *)local_160 = 16;
            *(uint32_u *)&local_160[4] = 16;
            v39 = sub_140324c10(0, 32, 8) /* likely */;
            local_168 = v39;
            v40 = *(uint32_u *)local_160;
            if (v40 == 0) {
                v8 = v40;
            } else {
                v41 = v40;
                v42 = (uint64_t)u"<uninitialized>";
                memcpy(v39, v42, v41 << 1) /* likely */;
                v8 = *(uint32_u *)local_160;
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u" Failed to find function '%s'", v8 != 0 ? local_168 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_160 = 0;
    v43 = local_168;
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
    }
    *(uint64_u *)local_150 = 0;
    v44 = local_158;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
        local_158 = 0;
    }
L_b70:
    v45 = *(ptr_u *)a1;
    if (v45 != NULL) {
        sub_14138d280(v45);
    }
    return;
}
