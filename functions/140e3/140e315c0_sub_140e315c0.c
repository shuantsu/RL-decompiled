/* sub_140e315c0 @ 0x140e315c0
 * 1815 bytes, 94 blocks, 446 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6760, unwind sub_1419f6790
 * calls:
 *   0x140e316bd sub_140370630
 *   0x140e3170e sub_140324c10
 *   0x140e3172f memcpy (import)
 *   0x140e3173e sub_1403c4d50
 *   0x140e31764 sub_14038e7a0
 *   0x140e317a8 (indirect)
 *   0x140e317f2 sub_14038f780
 *   0x140e31813 sub_140324820
 *   0x140e3187c (indirect)
 *   0x140e318bf sub_14030bc60
 *   0x140e31904 __chkstk
 *   0x140e3198c (indirect)
 *   0x140e319fd sub_140ce37d0
 *   0x140e31a0e sub_14030bc60
 *   0x140e31a59 (indirect)
 *   0x140e31a63 sub_140339800
 *   0x140e31a7e sub_140ce2b40
 *   0x140e31aa5 (indirect)
 *   0x140e31ad5 (indirect)
 *   0x140e31b1b (indirect)
 *   0x140e31b68 sub_140324c10
 *   0x140e31b89 memcpy (import)
 *   0x140e31b98 sub_1403c4d50
 *   0x140e31bbc sub_1403963c0
 *   0x140e31bf3 sub_140324c10
 *   0x140e31c14 memcpy (import)
 *   0x140e31c41 sub_140324c10
 *   0x140e31c62 memcpy (import)
 *   0x140e31c71 sub_1403c4d50
 *   0x140e31c95 sub_1403963c0
 *   0x140e31ca8 sub_140324820
 *   0x140e31cb8 __security_check_cookie
 * structure: 50 ifs, 0 switches, 9 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e5e3c0 u"ExecuteScriptEvent: Function '%s' is not marked as FlashEven..."
 *   0x141e5e440 u"ExecuteScriptEvent: Failed to find function '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140e315c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e315c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140e315c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_3) == 32, "");

struct s_140e315c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_0) == 216, "");

struct s_140e315c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e315c0_33 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* struct s_140e315c0_37 * */
    uint8_t _pad_0x90[160];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_32) == 308, "");

struct s_140e315c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_33) == 492, "");

struct s_140e315c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[472];
    uint64_t f0x240_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_34) == 584, "");

struct s_140e315c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_35) == 136, "");

struct s_140e315c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_36) == 136, "");

struct s_140e315c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e315c0_38 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e315c0_37 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_37) == 156, "");

struct s_140e315c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_38) == 492, "");

struct s_140e315c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e315c0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_39) == 104, "");

struct s_140e315c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_40) == 56, "");

struct s_140e315c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141386a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e315c0_41) == 72, "");

struct s_141386a60_0; /* likely: accessed elsewhere (types.h) */

struct s_140339800_16; /* likely: accessed elsewhere (types.h) */

struct s_140ce2b40_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e315c0 sub_140e315c0 (1815 bytes)
// likely: the result (heuristic)
uint64_t sub_140e315c0(struct s_140e315c0_0 *a1, void *a2, uint64_t a3, struct s_140e315c0_3 *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    struct s_140e315c0_33 *v1;
    struct s_140e315c0_32 *v2, *v27, *v38;
    bool v3, v34;
    uint32_t v4, v10, v14, v18, v24, v28, v41, v52;
    uint64_t v5, v7, v8, v9, v15, v21, v25, v29, v30, v31, v32, v33, v35, v36, v47, v48, v53, v55;
    int32_t v6, v11, v16, v51, v54, v56;
    struct s_140e315c0_34 *v12;
    struct s_140e315c0_35 *v13;
    struct s_140e315c0_36 *v17;
    void *v19, *v23, *v43, *v44, *v45, *v46, *v49, *v50;
    uint8_t v20, v22;
    struct s_140e315c0_37 *v26, *v37;
    struct s_140e315c0_39 *v39;
    struct s_140e315c0_40 *v40;
    struct s_140e315c0_41 *v42;
    uint8_t local_1e8[48];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_130[4];
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint64_t local_108;
    uint8_t local_100[4];
    uint64_t local_f8;
    uint32_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[128];
    uint64_t local_58;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_2 = rbx;
    v1 = (struct s_140e315c0_33 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)&local_1b8);
    local_150 = (uint64_t)a4;
    local_158 = (uint64_t)a2;
    local_160 = (uint64_t)a1;
    local_1a0 = a5;
    local_18c = 0;
    if (a1 == NULL || a1->f0xd0_64 == 0 || *(uint64_u *)a2 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_140e315c0_32 *)a4->f0x18_64;
    v3 = v2 == NULL;
    if (!v3) {
        v1 = (struct s_140e315c0_33 *)v2->f0x50_64;
        if ((v1->f0x1e8_32 & 0x80000) != 0) {
            if ((v2->f0x130_32 & 0x10000000) == 0) {
                if (v2->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v2 + 72, &local_1b8);
                    v4 = *(uint32_u *)local_1b0;
                } else {
                    local_1b8 = 0;
                    *(uint32_u *)local_1b0 = 16;
                    *(uint32_u *)&local_1b0[4] = 16;
                    v5 = sub_140324c10(0, 32, 8) /* likely */;
                    local_1b8 = v5;
                    v6 = *(uint32_u *)local_1b0;
                    if (v6 == 0) {
                        v4 = v6;
                    } else {
                        memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                        v4 = *(uint32_u *)local_1b0;
                    }
                }
                v1 = (struct s_140e315c0_33 *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ExecuteScriptEvent: Function '%s' is not marked as FlashEvent", v4 != 0 ? local_1b8 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_1b0 = 0;
                v7 = local_1b8;
                goto L_b89;
            }
            local_190 = 0;
            if ((int32_t)a1->f0xc8_32 < 1) {
                return (uint64_t)v1;
            }
            local_170 = 0;
            v8 = 0;
            v9 = (uint64_t)local_1e8;
            v10 = 0;
            v11 = 0;
            do {
                v1 = (struct s_140e315c0_33 *)a1->f0xc0_64;
                v12 = *(ptr_u *)((void *)v1 + v8);
                local_168 = (uint64_t)v12;
                if (v12 == NULL) goto continue_b72;
                if (v12->f0x60_64 == 0) goto continue_b72;
                v1 = (struct s_140e315c0_33 *)sub_140370630((void *)v12 + 592, *(uint64_u *)a2);
                if (v1 != NULL) {
                    v13 = *(ptr_u *)(v12->f0x240_64 + ((int64_t)*(int32_u *)v1 << 3));
                    local_138 = 0;
                    *(uint32_u *)local_130 = 0;
                    if (v2->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v2 + 72, &local_1b8);
                        v14 = *(uint32_u *)local_1b0;
                    } else {
                        local_1b8 = 0;
                        *(uint32_u *)local_1b0 = 16;
                        *(uint32_u *)&local_1b0[4] = 16;
                        v15 = sub_140324c10(0, 32, 8) /* likely */;
                        local_1b8 = v15;
                        v16 = *(uint32_u *)local_1b0;
                        if (v16 == 0) {
                            v14 = v16;
                        } else {
                            memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                            v14 = *(uint32_u *)local_1b0;
                        }
                    }
                    local_18c = v10 | 0xc1;
                    v17 = (struct s_140e315c0_36 *)sub_14038e7a0(local_d8, v14 != 0 ? local_1b8 : (uint64_t)&g_141a682c0);
                    v18 = v10 | 0xc3;
                    local_1a8 = v18;
                    local_18c = v18;
                    v19 = (void *)v13->f0x70_64;
                    v20 = (uint8_t)(v13->f0x78_32 & 0x8f) == 10;
                    v21 = *(uint64_u *)(*(uint64_u *)v19 + 32);
                    *(uint8_t *)(v9 + 32) = v20;
                    if ((uint8_t)((fn_t)v21)(v19, v13->f0x80_64, v17->f0x80_64, local_148, v20) /* likely */ == 0 || (uint8_t)(*(uint32_u *)local_130 & 0x8f) != 11) {
                        v22 = 0;
                    } else {
                        v22 = 1;
                    }
                    local_1a8 = v18 & 0xfffffffd;
                    v23 = (void *)local_58;
                    if (v23 != NULL) {
                        *(uint8_t *)v23 = 0;
                        if (local_58 != (uint64_t)local_d8) {
                            sub_14038f780();
                        }
                    }
                    v24 = v18 & 0xfffffffc;
                    local_1a8 = v24;
                    *(uint64_u *)local_1b0 = 0;
                    v25 = local_1b8;
                    if (v25 == 0) {
                        v1 = NULL;
                    } else {
                        v1 = (struct s_140e315c0_33 *)sub_140324820(v25) /* likely */;
                        local_1b8 = 0;
                    }
                    if (v22 == 0) {
                        v10 = v24;
                    } else {
                        local_188 = (uint64_t)v2;
                        v26 = (struct s_140e315c0_37 *)v2->f0x88_64;
                        local_180 = (uint64_t)v26;
                        local_178 = 1;
                        if (v3) {
                            v27 = v2;
                        } else {
                            v27 = v2;
                            for (;;) {
                                while (v26 != NULL) {
                                    if ((*(uint32_u *)(v26->f0x50_64 + 488) & 0x8000) != 0) goto break_b34;
                                    v26 = (struct s_140e315c0_37 *)v26->f0x60_64;
                                }
                                v27 = (struct s_140e315c0_32 *)VCALL(v27, 82)(v27) /* likely */;
                                if (v27 == NULL) break;
                                v26 = (struct s_140e315c0_37 *)v27->f0x88_64;
                            }
                        }
                    break_b34:
                        local_188 = (uint64_t)v27;
                        if (v26 == NULL) {
                            v28 = 0;
                        } else {
                            v28 = 0;
                            while ((v26->f0x78_32 & 0x480) == 128) {
                                v28 = v28 + 1;
                                local_180 = v26->f0x60_64;
                                sub_14030bc60(&local_188);
                                v26 = (struct s_140e315c0_37 *)local_180;
                                if (v26 == NULL) break;
                            }
                        }
                        v29 = v28;
                        v30 = v29 * 48;
                        if (v30 != 0) {
                            v31 = (v30 + 7) & 0xfffffffffffffff8;
                            v32 = v31 + 15;
                            if (v32 <= v31) {
                                v32 = 0xffffffffffffff0;
                            }
                            __chkstk();
                            v9 = v9 - (v32 & 0xfffffffffffffff0);
                            v33 = v9 + 48;
                        } else {
                            v33 = 0;
                        }
                        local_e8 = v28;
                        local_e0 = v33;
                        v34 = v28 == 0;
                        if (!v34) {
                            v35 = v33 + 24;
                            v36 = v29;
                            do {
                                *(uint64_u *)(v35 - 8) = 0;
                                *(uint32_u *)v35 = 0;
                                v35 = v35 + 48;
                                v36 = v36 - 1;
                            } while (v36 != 0);
                        }
                        local_188 = (uint64_t)v2;
                        v37 = (struct s_140e315c0_37 *)v2->f0x88_64;
                        local_180 = (uint64_t)v37;
                        local_178 = 1;
                        if (v3) {
                            v38 = v2;
                        } else {
                            v38 = v2;
                            for (;;) {
                                while (v37 != NULL) {
                                    if ((*(uint32_u *)(v37->f0x50_64 + 488) & 0x8000) != 0) goto break_b53;
                                    v37 = (struct s_140e315c0_37 *)v37->f0x60_64;
                                }
                                v38 = (struct s_140e315c0_32 *)VCALL(v38, 82)(v38) /* likely */;
                                if (v38 == NULL) break;
                                v37 = (struct s_140e315c0_37 *)v38->f0x88_64;
                            }
                        }
                    break_b53:
                        local_188 = (uint64_t)v38;
                        v39 = (struct s_140e315c0_39 *)local_168;
                        if (v37 != NULL) {
                            v40 = (struct s_140e315c0_40 *)local_150;
                            v41 = 0;
                            while ((v37->f0x78_32 & 0x480) == 128) {
                                v42 = (struct s_140e315c0_41 *)v39->f0x60_64;
                                v43 = (void *)((int32_t)v37->f0x98_32 + v40->f0x30_64);
                                *(uint8_t *)(v9 + 40) = 0;
                                *(uint8_t *)(v9 + 32) = 0;
                                sub_140ce37d0(v37, v43, (uint64_t)v41 * 48 + v33, v42->f0x40_64, 0, 0);
                                local_180 = v37->f0x60_64;
                                sub_14030bc60(&local_188);
                                v37 = (struct s_140e315c0_37 *)local_180;
                                if (v37 == NULL) break;
                                v41 = v41 + 1;
                            }
                        }
                        local_108 = 0;
                        *(uint32_u *)local_100 = 0;
                        v44 = (void *)local_138;
                        v45 = *(ptr_u *)v44;
                        *(uint64_u *)(v9 + 40) = v29;
                        *(uint64_u *)(v9 + 32) = v33;
                        v1 = (struct s_140e315c0_33 *)VTCALL(v45, 7)(v44, local_128, local_120, local_118, v33, v29) /* likely */;
                        if ((uint8_t)(uint64_t)v1 != 0) {
                            v1 = (struct s_140e315c0_33 *)sub_140339800(v2);
                            if (v1 != NULL) {
                                v1 = (struct s_140e315c0_33 *)sub_140ce2b40(v1, local_1a0, local_118, v39);
                            }
                        }
                        if ((*(uint8_t *)local_100 & 0x40) != 0) {
                            v46 = (void *)local_108;
                            v1 = (struct s_140e315c0_33 *)VCALL(v46, 2)(v46, local_118, local_f8) /* likely */;
                            local_108 = 0;
                        }
                        *(uint32_u *)local_100 = 0;
                        if (!v34) {
                            v47 = v33 + 16;
                            do {
                                v48 = v47 + 8;
                                if ((*(uint8_t *)v48 & 0x40) != 0) {
                                    v49 = *(ptr_u *)v47;
                                    v1 = (struct s_140e315c0_33 *)VCALL(v49, 2)(v49, v47 - 16, *(uint64_u *)(v47 + 16)) /* likely */;
                                    *(uint64_u *)v47 = 0;
                                }
                                *(uint32_u *)v48 = 0;
                                v47 = v47 + 48;
                                v29 = v29 - 1;
                            } while (v29 != 0);
                        }
                        v11 = local_190;
                        v8 = local_170;
                        a1 = (struct s_140e315c0_0 *)local_160;
                        v10 = local_1a8;
                    }
                    if ((*(uint8_t *)local_130 & 0x40) != 0) {
                        v50 = (void *)local_138;
                        v1 = (struct s_140e315c0_33 *)VCALL(v50, 2)(v50, local_148, local_128) /* likely */;
                    }
                }
                a2 = (void *)local_158;
            continue_b72:
                v51 = v11 + 1;
                local_190 = v51;
                v8 = v8 + 8;
                local_170 = v8;
                v11 = v51;
            } while (v11 < (int32_t)a1->f0xc8_32);
            return (uint64_t)v1;
        }
        if (v2 != NULL) {
            if (v2->f0x38_32 != -1) {
                sub_1403c4d50((void *)v2 + 72, &local_1a0);
                v52 = *(uint32_u *)local_198;
                goto L_b88;
            }
            local_1a0 = 0;
            *(uint32_u *)local_198 = 16;
            *(uint32_u *)&local_198[4] = 16;
            v53 = sub_140324c10(0, 32, 8) /* likely */;
            local_1a0 = v53;
            v54 = *(uint32_u *)local_198;
            if (v54 == 0) {
                v52 = v54;
                goto L_b88;
            }
            memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
            v52 = *(uint32_u *)local_198;
            goto L_b88;
        }
    }
    local_1a0 = 0;
    *(uint32_u *)local_198 = 5;
    *(uint32_u *)&local_198[4] = 5;
    v55 = sub_140324c10(0, 10, 8) /* likely */;
    local_1a0 = v55;
    v56 = *(uint32_u *)local_198;
    if (v56 == 0) {
        v52 = v56;
    } else {
        memcpy(v55, u"None", (int64_t)v56 << 1) /* likely */;
        v52 = *(uint32_u *)local_198;
    }
L_b88:
    v1 = (struct s_140e315c0_33 *)sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"ExecuteScriptEvent: Failed to find function '%s'", v52 != 0 ? local_1a0 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_198 = 0;
    v7 = local_1a0;
L_b89:
    if (v7 != 0) {
        v1 = (struct s_140e315c0_33 *)sub_140324820(v7) /* likely */;
    }
    return (uint64_t)v1;
}
