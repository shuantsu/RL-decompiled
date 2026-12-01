/* sub_14035e800 @ 0x14035e800
 * 1521 bytes, 86 blocks, 392 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035e86d (indirect)
 *   0x14035e8d8 (indirect)
 *   0x14035e903 (indirect)
 *   0x14035e920 (indirect)
 *   0x14035e936 sub_1403a9ae0
 *   0x14035e982 __chkstk
 *   0x14035e9a1 sub_1403002e0
 *   0x14035ea1a sub_14030ca10
 *   0x14035ea34 (indirect)
 *   0x14035ea97 sub_14030bc60
 *   0x14035eab8 (indirect)
 *   0x14035eaca sub_14030bc60
 *   0x14035eb0e sub_1403ceff0
 *   0x14035eb1a sub_1403d4e70
 *   0x14035eba5 memset (import)
 *   0x14035ebc3 (indirect)
 *   0x14035ebf1 (indirect)
 *   0x14035ec0f (indirect)
 *   0x14035ec4c (indirect)
 *   0x14035ecae sub_140324c10
 *   0x14035eccf memcpy (import)
 *   0x14035ecfb sub_140324c10
 *   0x14035ed1c memcpy (import)
 *   0x14035ed2b sub_1403c4d50
 *   0x14035ed4c sub_1403c4d50
 *   0x14035ed72 sub_140396550
 *   0x14035ed85 sub_140324820
 *   0x14035ed9b sub_140324820
 *   0x14035eda5 sub_14030ad50
 *   0x14035edc6 __security_check_cookie
 * structure: 48 ifs, 0 switches, 8 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b60590 u"Dynamic array Filter: Failed to find filter function '%s' in..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62ab8 g_141b62ab8 addr|stored
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f21c8 g_1424f21c8 read|write 8
 * interface:
 *   signature: void sub_14035e800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035e800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035e800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_1) == 48, "");

struct s_14035e800_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_32) == 3, "");

struct s_14035e800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_33) == 208, "");

struct s_14035e800_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_34) == 12, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035e800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_14035e800_36 * */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_14035e800_40 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_35) == 328, "");

struct s_14035e800_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035e800_37 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14035e800_36 * */
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_36) == 156, "");

struct s_14035e800_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[488];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint32_t f0x1e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_37) == 492, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14035e800_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035e800_39 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_38) == 120, "");

struct s_14035e800_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14035e800_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_39) == 136, "");

struct s_14035e800_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14035e800_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_40) == 176, "");

struct s_14035e800_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_41) == 60, "");

struct s_14035e800_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035e800_42) == 12, "");

// 0x14035e800 sub_14035e800 (1521 bytes)
// likely: that there is no result (heuristic)
void sub_14035e800(uint64_t a1, struct s_14035e800_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14035e800_32 *v1, *v3, *v4, *v7;
    uint64_t v2, v6, v11, v12, v13, v14, v18, v19, v30, v31, v32, v38, v41, v43, v45, v46, v47;
    struct s_14035e800_34 *v5;
    void *v8, *v17, *v21, *v22, *v28, *v29, *v33, *v34;
    struct s_14035e800_35 *v9, *v16;
    uint32_t v10, v20, v24, v27, v40;
    struct s_14035e800_36 *v15;
    struct s_14035e800_38 *v23;
    struct s_14035e800_39 *v25;
    int32_t v26, v36, v39, v42;
    struct s_14035e800_40 *v35;
    struct s_14035e800_41 *v37;
    struct s_14035e800_42 *v44;
    uint8_t local_d8[48];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[24];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035e800_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14035e800_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14035e800_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    v4 = (struct s_14035e800_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v4->f0x2_8;
    *(uint64_u *)local_a8 = *(uint64_u *)(*(uint64_u *)&g_1423b0da0 + 200);
    v5 = *(ptr_u *)&g_1423b0dd0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    v6 = v4->f0x2_8;
    a2->f0x28_64 = (uint64_t)v4 + 3;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a1, a2, &local_70) /* likely */;
    v7 = (struct s_14035e800_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v7->f0x1_8;
    if (v7->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)&v7->f0x2_8;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_68 != 0) {
        v8 = (void *)local_70;
        if (v8 == NULL) goto L_b70;
        if ((uint32_t)VCALL(v8, 14)(v8) /* likely */ == 0) {
            v9 = (struct s_14035e800_35 *)sub_1403a9ae0(local_70, local_68, 0);
            if (v9 != NULL) {
                if (v5->f0x8_32 == 0) {
                    sub_14030ad50(&local_70);
                    return;
                }
                v10 = v9->f0x90_32;
                if (v10 != 0) {
                    v11 = (uint64_t)(int32_t)(v10 + 7) & 0xfffffffffffffff8;
                    v12 = v11 + 15;
                    if (v12 <= v11) {
                        v12 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v13 = (uint64_t)local_d8 - (v12 & 0xfffffffffffffff0);
                    v14 = v13 + 48;
                } else {
                    v13 = (uint64_t)local_d8;
                    v14 = 0;
                }
                sub_1403002e0(local_48, 128, 0, 1024);
                local_50 = (uint64_t)&g_141b62ab8;
                local_98 = 1;
                local_80 = 0;
                v15 = (struct s_14035e800_36 *)v9->f0x88_64;
                while (v15 != NULL) {
                    if ((*(uint32_u *)(v15->f0x50_64 + 488) & 0x8000) != 0) {
                        local_90 = (uint64_t)v9;
                        v16 = v9;
                        goto L_b19;
                    }
                    v15 = (struct s_14035e800_36 *)v15->f0x60_64;
                }
                local_90 = 0;
                v16 = NULL;
            L_b19:
                local_78 = (uint64_t)&local_50;
                if (v15 != NULL) {
                    v17 = (void *)&g_141b62ab8;
                    for (;;) {
                        v18 = *(uint64_u *)v17;
                        if (v18 != (uint64_t)sub_140372e10) {
                            v19 = ((fn_t)v18)(&local_50, v16, v15) /* likely */;
                        } else {
                            v19 = sub_14030ca10(local_48, v15->f0x78_64);
                        }
                        if ((uint32_t)v19 != 0) {
                            if (v15 == NULL) break;
                            v20 = 1;
                            for (;;) {
                                if (v20 == 2) break;
                                local_88 = v15->f0x60_64;
                                sub_14030bc60(&local_90);
                                v15 = (struct s_14035e800_36 *)local_88;
                                if (v15 == NULL) goto continue_b40;
                                do {
                                    v21 = (void *)local_78;
                                    if (v21 == NULL) break;
                                    if ((uint32_t)VCALL(v21, 0)(v21, local_90, v15) /* likely */ != 0) break;
                                    local_88 = v15->f0x60_64;
                                    sub_14030bc60(&local_90);
                                    v15 = (struct s_14035e800_36 *)local_88;
                                } while (v15 != NULL);
                            continue_b40:
                                if (v15 == NULL) goto break_b46;
                                v20 = v20 + 1;
                            }
                            if (v15 == NULL || *(int8_t *)(v15->f0x50_64 + 488) > -1) {
                                v15 = NULL;
                                break;
                            }
                            break;
                        }
                        v15 = (struct s_14035e800_36 *)v15->f0x60_64;
                        if (v16 != NULL) {
                            while (v15 != NULL) {
                                if ((*(uint32_u *)(v15->f0x50_64 + 488) & 0x8000) != 0) goto L_b32;
                                v15 = (struct s_14035e800_36 *)v15->f0x60_64;
                            }
                            v16 = NULL;
                        }
                        local_90 = (uint64_t)v16;
                    L_b32:
                        if (v15 == NULL) break;
                        v17 = (void *)local_50;
                    }
                }
            break_b46:
                v22 = *(ptr_u *)&g_1424f21c8;
                if (v22 == NULL) {
                    *(uint64_u *)&g_1424f21c8 = sub_1403ceff0(u"Core");
                    sub_1403d4e70();
                    v22 = *(ptr_u *)&g_1424f21c8;
                    if (v22 == NULL) {
                        v23 = *(ptr_u *)local_a8;
                        v24 = 1;
                        goto L_b54;
                    }
                }
                v23 = *(ptr_u *)local_a8;
                v25 = (struct s_14035e800_39 *)v23->f0x50_64;
                while (v25 != NULL) {
                    if (v25 == v22) {
                        v24 = 1;
                        goto L_b53;
                    }
                    v25 = (struct s_14035e800_39 *)v25->f0x80_64;
                }
                v24 = 0;
            L_b53:
                local_98 = v24;
            L_b54:
                *(uint32_u *)local_a8 = 0;
                if ((int32_t)v5->f0x8_32 < 1) {
                    sub_14030ad50(&local_70);
                    return;
                }
                v26 = 0;
                v27 = 0;
                do {
                    v28 = (void *)((int32_t)(v26 * v23->f0x74_32) + v5->f0x0_64);
                    if (v24 != 0 && *(uint64_u *)v28 == 0) goto continue_b66;
                    memset(v14, 0, (int64_t)(int32_t)v9->f0x90_32) /* likely */;
                    v29 = (void *)v23->f0x0_64;
                    v30 = v13 + 40;
                    *(uint64_u *)v30 = 0;
                    v31 = v13 + 32;
                    *(uint64_u *)v31 = 0;
                    VTCALL(v29, 93)(v23, v14, v28, 0, 0, 0) /* likely */;
                    if (v15 != NULL) {
                        v32 = (int32_t)v15->f0x98_32 + v14;
                        v33 = (void *)v15->f0x0_64;
                        *(uint64_u *)v30 = 0;
                        *(uint64_u *)v31 = 0;
                        VTCALL(v33, 93)(v15, v32, local_a8, 0, 0, 0) /* likely */;
                    }
                    local_90 = (uint64_t)v9;
                    local_88 = v14;
                    v34 = (void *)local_70;
                    VCALL(v34, 68)(v34, v9, v14, 0) /* likely */;
                    v35 = (struct s_14035e800_40 *)v9->f0x118_64;
                    while (v35 != NULL) {
                        if (!((v35->f0x78_32 >> 8) & 1) || (int32_t)v35->f0x98_32 >= v9->f0x146_16) {
                            VCALL(v35, 98)(v35, (int32_t)v35->f0x98_32 + v14) /* likely */;
                        }
                        v35 = (struct s_14035e800_40 *)v35->f0xa8_64;
                    }
                    v27 = *(uint32_u *)local_a8;
                    v24 = local_98;
                continue_b66:
                    v36 = v27 + 1;
                    *(uint32_u *)local_a8 = v36;
                    v26 = v36;
                    v27 = v36;
                } while (v26 < (int32_t)v5->f0x8_32);
                sub_14030ad50(&local_70);
                return;
            }
        }
    }
    v37 = (struct s_14035e800_41 *)local_70;
    if (v37 != NULL) {
        if (v37->f0x38_32 != -1) {
            sub_1403c4d50((void *)v37 + 72, local_a8);
            goto L_b76;
        }
        *(uint64_u *)local_a8 = 0;
        *(uint32_u *)local_a0 = 16;
        *(uint32_u *)&local_a0[4] = 16;
        v38 = sub_140324c10(0, 32, 8) /* likely */;
        *(uint64_u *)local_a8 = v38;
        v39 = *(uint32_u *)local_a0;
        if (v39 == 0) {
            v40 = v39;
            goto L_b77;
        }
        memcpy(v38, u"<uninitialized>", (int64_t)v39 << 1) /* likely */;
        goto L_b76;
    }
L_b70:
    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)local_a0 = 5;
    *(uint32_u *)&local_a0[4] = 5;
    v41 = sub_140324c10(0, 10, 8) /* likely */;
    *(uint64_u *)local_a8 = v41;
    v42 = *(uint32_u *)local_a0;
    if (v42 == 0) {
        v40 = v42;
    } else {
        memcpy(v41, u"None", (int64_t)v42 << 1) /* likely */;
    L_b76:
        v40 = *(uint32_u *)local_a0;
    }
L_b77:
    v43 = v40 != 0 ? *(uint64_u *)local_a8 : (uint64_t)&g_141a682c0;
    v44 = (struct s_14035e800_42 *)sub_1403c4d50(&local_68, &local_90);
    if (v44->f0x8_32 == 0) {
        v45 = (uint64_t)&g_141a682c0;
    } else {
        v45 = v44->f0x0_64;
    }
    sub_140396550(a2, 769, u"Dynamic array Filter: Failed to find filter function '%s' in object '%s'", v45, v43) /* likely */;
    local_88 = 0;
    v46 = local_90;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
        local_90 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    v47 = *(uint64_u *)local_a8;
    if (v47 == 0) {
        sub_14030ad50(&local_70);
        return;
    }
    sub_140324820(v47) /* likely */;
    sub_14030ad50(&local_70);
    return;
}
