/* sub_14035ca30 @ 0x14035ca30
 * 1220 bytes, 44 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035caac (indirect)
 *   0x14035cb1b (indirect)
 *   0x14035cb93 sub_140324c10
 *   0x14035cbc4 (indirect)
 *   0x14035cbe1 (indirect)
 *   0x14035cbf7 sub_1403a9ae0
 *   0x14035cc42 __chkstk
 *   0x14035cc7e memset (import)
 *   0x14035cc9f (indirect)
 *   0x14035ccb6 (indirect)
 *   0x14035ccdf sub_1403dcc70
 *   0x14035cced (indirect)
 *   0x14035cd29 (indirect)
 *   0x14035cd84 sub_140324c10
 *   0x14035cda5 memcpy (import)
 *   0x14035cdd1 sub_140324c10
 *   0x14035cdf2 memcpy (import)
 *   0x14035ce01 sub_1403c4d50
 *   0x14035ce22 sub_1403c4d50
 *   0x14035ce48 sub_140396550
 *   0x14035ce5b sub_140324820
 *   0x14035ce71 sub_140324820
 *   0x14035ce93 (indirect)
 *   0x14035ce9b sub_14030ad50
 *   0x14035cec9 __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b602a0 u"Dynamic array Map: Failed to find map function '%s' in objec..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035ca30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035ca30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_2) == 16, "");

struct s_14035ca30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035ca30_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_1) == 56, "");

struct s_14035ca30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14035ca30_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_32) == 8, "");

struct s_14035ca30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_33) == 208, "");

struct s_14035ca30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_34) == 12, "");

struct s_14035ca30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14035ca30_36 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_35) == 208, "");

struct s_14035ca30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_36) == 492, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035ca30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_14035ca30_40 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_37) == 330, "");

struct s_14035ca30_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_38) == 12, "");

struct s_14035ca30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_39) == 120, "");

struct s_1403dcc70_0; /* likely: accessed elsewhere (types.h) */

struct s_14035ca30_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14035ca30_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_40) == 176, "");

struct s_14035ca30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_41) == 60, "");

struct s_14035ca30_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ca30_42) == 12, "");

// 0x14035ca30 sub_14035ca30 (1220 bytes)
// likely: that there is no result (heuristic)
void sub_14035ca30(uint64_t a1, struct s_14035ca30_1 *a2, struct s_14035ca30_2 *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14035ca30_32 *v1, *v3, *v6, *v12, *v43, *v45;
    uint64_t v2, v5, v11, v16, v17, v18, v19, v23, v26, v27, v29, v34, v36, v38, v40, v41, v42, v44;
    struct s_14035ca30_34 *v4;
    struct s_14035ca30_35 *v7, *v9;
    void *v8, *v10, *v13, *v21, *v24, *v25, *v28;
    struct s_14035ca30_37 *v14;
    uint32_t v15, v33;
    struct s_14035ca30_38 *v20;
    int32_t v22, v31, v35, v37;
    struct s_14035ca30_40 *v30;
    struct s_14035ca30_41 *v32;
    struct s_14035ca30_42 *v39;
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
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
    local_a8 = (uint64_t)a3;
    local_90 = (uint64_t)a2;
    local_48 = a1;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035ca30_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035ca30_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_8;
            local_98 = *(uint64_u *)(*(uint64_u *)&g_1423b0da0 + 200);
            v4 = *(ptr_u *)&g_1423b0dd0;
            local_60 = (uint64_t)v4;
            local_80 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            v5 = v3->f0x2_8;
            a2->f0x28_64 = (uint64_t)v3 + 3;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a1, a2, &local_80) /* likely */;
            v6 = (struct s_14035ca30_32 *)a2->f0x28_64;
            v7 = (struct s_14035ca30_35 *)v6->f0x0_64;
            a2->f0x28_64 = (uint64_t)v6 + 8;
            *(ptr_u *)&g_1423b0da0 = v7;
            v8 = (void *)((int32_t)v7->f0x98_32 + a2->f0x30_64);
            *(ptr_u *)&g_1423b0dd0 = v8;
            *(uint64_u *)&g_1423b0dd8 = 0;
            v9 = (*(uint32_u *)(v7->f0x50_64 + 488) & 0x200000) != 0 ? v7 : NULL;
            local_58 = (uint64_t)v9;
            local_50 = v9->f0xc8_64;
            *(uint32_u *)(v8 + 8) = 0;
            v10 = v8 + 12;
            if (*(uint32_u *)v10 != 0) {
                *(uint32_u *)v10 = 0;
                v11 = *(uint64_u *)v8;
                if (v11 != 0) {
                    *(uint64_u *)v8 = sub_140324c10(v11, 0, 8) /* likely */;
                }
            }
            v12 = (struct s_14035ca30_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v12->f0x1_8;
            if (v12->f0x1_8 == 65) {
                a2->f0x28_64 = (uint64_t)&v12->f0x2_8;
                ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            if (local_78 != 0) {
                v13 = (void *)local_80;
                if (v13 == NULL) goto L_b26;
                if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0) {
                    v14 = (struct s_14035ca30_37 *)sub_1403a9ae0(local_80, local_78, 0);
                    if (v14 != NULL) {
                        if ((int32_t)v4->f0x8_32 < 1) goto L_b39;
                        v15 = v14->f0x90_32;
                        if (v15 != 0) {
                            v16 = (uint64_t)(int32_t)(v15 + 7) & 0xfffffffffffffff8;
                            v17 = v16 + 15;
                            if (v17 <= v16) {
                                v17 = 0xffffffffffffff0;
                            }
                            __chkstk();
                            v18 = (uint64_t)local_d8 - (v17 & 0xfffffffffffffff0);
                            v19 = v18 + 48;
                        } else {
                            v19 = 0;
                            v18 = (uint64_t)local_d8;
                        }
                        local_40 = (uint64_t)v14;
                        local_38 = v19;
                        v20 = (struct s_14035ca30_38 *)local_60;
                        v21 = (void *)local_58;
                        v22 = 0;
                        do {
                            v23 = (int32_t)(v22 * *(uint32_u *)(local_98 + 116)) + v20->f0x0_64;
                            memset(v19, 0, (int64_t)(int32_t)v14->f0x90_32) /* likely */;
                            v24 = (void *)local_98;
                            v25 = *(ptr_u *)v24;
                            v26 = v18 + 40;
                            *(uint64_u *)v26 = 0;
                            v27 = v18 + 32;
                            *(uint64_u *)v27 = 0;
                            VTCALL(v25, 94)(v24, v19, v23, 0, 0, 0) /* likely */;
                            v28 = (void *)local_80;
                            VCALL(v28, 68)(v28, v14, v19, 0) /* likely */;
                            v29 = v14->f0x148_16 + v19;
                            *(uint64_u *)v26 = 0;
                            *(uint64_u *)v27 = 0;
                            sub_1403dcc70(local_50, v8, v29, 0, 0, 0) /* likely */;
                            VCALL(v21, 98)(v21, v29) /* likely */;
                            v30 = (struct s_14035ca30_40 *)v14->f0x118_64;
                            if (v30 == NULL) goto continue_b23;
                            do {
                                if (!((v30->f0x78_32 >> 8) & 1) || (int32_t)v30->f0x98_32 >= v14->f0x146_16) {
                                    VCALL(v30, 98)(v30, (int32_t)v30->f0x98_32 + v19) /* likely */;
                                }
                                v30 = (struct s_14035ca30_40 *)v30->f0xa8_64;
                            } while (v30 != NULL);
                        continue_b23:
                            v31 = v22 + 1;
                            v22 = v31;
                        } while (v22 < (int32_t)v20->f0x8_32);
                        a2 = (struct s_14035ca30_1 *)local_90;
                        a3 = (struct s_14035ca30_2 *)local_a8;
                        goto L_b39;
                    }
                }
            }
            v32 = (struct s_14035ca30_41 *)local_80;
            if (v32 != NULL) {
                if (v32->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v32 + 72, &local_a8);
                    v33 = *(uint32_u *)local_a0;
                    goto L_b33;
                }
                local_a8 = 0;
                *(uint32_u *)local_a0 = 16;
                *(uint32_u *)&local_a0[4] = 16;
                v34 = sub_140324c10(0, 32, 8) /* likely */;
                local_a8 = v34;
                v35 = *(uint32_u *)local_a0;
                if (v35 == 0) {
                    v33 = v35;
                    goto L_b33;
                }
                memcpy(v34, u"<uninitialized>", (int64_t)v35 << 1) /* likely */;
                v33 = *(uint32_u *)local_a0;
                goto L_b33;
            }
        L_b26:
            local_a8 = 0;
            *(uint32_u *)local_a0 = 5;
            *(uint32_u *)&local_a0[4] = 5;
            v36 = sub_140324c10(0, 10, 8) /* likely */;
            local_a8 = v36;
            v37 = *(uint32_u *)local_a0;
            if (v37 == 0) {
                v33 = v37;
            } else {
                memcpy(v36, u"None", (int64_t)v37 << 1) /* likely */;
                v33 = *(uint32_u *)local_a0;
            }
        L_b33:
            v38 = v33 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
            v39 = (struct s_14035ca30_42 *)sub_1403c4d50(&local_78, &local_90);
            if (v39->f0x8_32 == 0) {
                v40 = (uint64_t)&g_141a682c0;
            } else {
                v40 = v39->f0x0_64;
            }
            sub_140396550(a2, 769, u"Dynamic array Map: Failed to find map function '%s' in object '%s'", v40, v38) /* likely */;
            local_88 = 0;
            v41 = local_90;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_90 = 0;
            }
            *(uint64_u *)local_a0 = 0;
            v42 = local_a8;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
            }
        L_b39:
            v43 = (struct s_14035ca30_32 *)a2->f0x28_64;
            v44 = v43->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v43->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v44 << 3)))(local_48, a2, a3) /* likely */;
            sub_14030ad50(&local_80);
            return;
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
    }
    v45 = (struct s_14035ca30_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v45->f0x2_8 + v45->f0x0_16;
    return;
}
