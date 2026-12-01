/* sub_14035d550 @ 0x14035d550
 * 1176 bytes, 52 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035d5c0 (indirect)
 *   0x14035d627 (indirect)
 *   0x14035d652 (indirect)
 *   0x14035d680 memset (import)
 *   0x14035d68b sub_1403d5150
 *   0x14035d69e (indirect)
 *   0x14035d6bf (indirect)
 *   0x14035d6d5 sub_1403a9ae0
 *   0x14035d723 __chkstk
 *   0x14035d75b memset (import)
 *   0x14035d77b (indirect)
 *   0x14035d792 (indirect)
 *   0x14035d7da (indirect)
 *   0x14035d81a (indirect)
 *   0x14035d869 (indirect)
 *   0x14035d8a8 sub_140324c10
 *   0x14035d8c9 memcpy (import)
 *   0x14035d8f5 sub_140324c10
 *   0x14035d916 memcpy (import)
 *   0x14035d925 sub_1403c4d50
 *   0x14035d946 sub_1403c4d50
 *   0x14035d96c sub_140396550
 *   0x14035d97f sub_140324820
 *   0x14035d995 sub_140324820
 *   0x14035d99f sub_14030ad50
 *   0x14035d9c0 __security_check_cookie
 * structure: 27 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b60460 u"Dynamic array First: Failed to find function '%s' in object ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035d550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035d550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035d550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_1) == 48, "");

struct s_14035d550_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14035d550_32) == 3, "");

struct s_14035d550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035d550_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_33) == 208, "");

struct s_14035d550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035d550_36 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_34) == 120, "");

struct s_14035d550_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_35) == 12, "");

struct s_14035d550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_36) == 492, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035d550_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_14035d550_38 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_37) == 330, "");

struct s_14035d550_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14035d550_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_38) == 176, "");

struct s_14035d550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_39) == 60, "");

struct s_14035d550_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035d550_40) == 12, "");

// 0x14035d550 sub_14035d550 (1176 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14035d550(uint64_t a1, struct s_14035d550_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14035d550_32 *v1, *v3, *v4, *v8;
    uint64_t v2, v7, v13, v14, v15, v16, v18, v20, v21, v29, v31, v33, v35, v36, v37;
    struct s_14035d550_34 *v5;
    struct s_14035d550_35 *v6;
    void *v9, *v19, *v22, *v25;
    struct s_14035d550_37 *v10;
    int32_t v11, v24, v30, v32;
    uint32_t v12, v17, v28;
    struct s_14035d550_38 *v23, *v26;
    struct s_14035d550_39 *v27;
    struct s_14035d550_40 *v34;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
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
    v1 = (struct s_14035d550_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14035d550_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14035d550_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    v4 = (struct s_14035d550_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v4->f0x2_8;
    v5 = *(ptr_u *)(*(uint64_u *)&g_1423b0da0 + 200);
    v6 = *(ptr_u *)&g_1423b0dd0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    v7 = v4->f0x2_8;
    a2->f0x28_64 = (uint64_t)v4 + 3;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a1, a2, &local_58) /* likely */;
    v8 = (struct s_14035d550_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    if (v8->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)&v8->f0x2_8;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    if (v5 == NULL || (*(uint32_u *)(v5->f0x50_64 + 488) & 0x100000) == 0) {
        VCALL(v5, 97)(v5, a3, 0) /* likely */;
    } else {
        memset(a3, 0, (int64_t)(int32_t)v5->f0x74_32) /* likely */;
        sub_1403d5150(v5, a3) /* likely */;
    }
    if (local_50 != 0) {
        v9 = (void *)local_58;
        if (v9 == NULL) goto L_b36;
        if ((uint32_t)VCALL(v9, 14)(v9) /* likely */ == 0) {
            v10 = (struct s_14035d550_37 *)sub_1403a9ae0(local_58, local_50, 0);
            if (v10 != NULL) {
                v11 = v6->f0x8_32;
                if (v11 == 0) {
                    sub_14030ad50(&local_58);
                    return;
                }
                v12 = v10->f0x90_32;
                if (v12 != 0) {
                    v13 = (uint64_t)(int32_t)(v12 + 7) & 0xfffffffffffffff8;
                    v14 = v13 + 15;
                    if (v14 <= v13) {
                        v14 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v15 = (uint64_t)local_a8 - (v14 & 0xfffffffffffffff0);
                    v16 = v15 + 48;
                } else {
                    v16 = 0;
                    v15 = (uint64_t)local_a8;
                }
                if (v11 < 1) {
                    sub_14030ad50(&local_58);
                    return;
                }
                local_68 = (uint64_t)v10;
                local_60 = v16;
                v17 = 0;
                for (;;) {
                    v18 = (int32_t)(v17 * v5->f0x74_32) + v6->f0x0_64;
                    memset(v16, 0, (int64_t)(int32_t)v10->f0x90_32) /* likely */;
                    v19 = (void *)v5->f0x0_64;
                    v20 = v15 + 40;
                    *(uint64_u *)v20 = 0;
                    v21 = v15 + 32;
                    *(uint64_u *)v21 = 0;
                    VTCALL(v19, 94)(v5, v16, v18, 0, 0, 0) /* likely */;
                    v22 = (void *)local_58;
                    VCALL(v22, 68)(v22, v10, v16, 0) /* likely */;
                    if (*(uint32_u *)(v10->f0x148_16 + v16) == 1) break;
                    v23 = (struct s_14035d550_38 *)v10->f0x118_64;
                    if (v23 == NULL) goto continue_b26;
                    do {
                        if (!((v23->f0x78_32 >> 8) & 1) || (int32_t)v23->f0x98_32 >= v10->f0x146_16) {
                            VCALL(v23, 98)(v23, (int32_t)v23->f0x98_32 + v16) /* likely */;
                        }
                        v23 = (struct s_14035d550_38 *)v23->f0xa8_64;
                    } while (v23 != NULL);
                continue_b26:
                    v24 = v17 + 1;
                    if (v24 >= (int32_t)v6->f0x8_32) {
                        sub_14030ad50(&local_58);
                        return;
                    }
                    v17 = v24;
                }
                v25 = (void *)v5->f0x0_64;
                *(uint64_u *)v20 = 0;
                *(uint64_u *)v21 = 0;
                VTCALL(v25, 94)(v5, a3, v18, 0, 0, 0) /* likely */;
                *(uint64_u *)&g_1423b0dd0 = v18;
                v26 = (struct s_14035d550_38 *)v10->f0x118_64;
                if (v26 == NULL) {
                    sub_14030ad50(&local_58);
                    return;
                }
                do {
                    if (!((v26->f0x78_32 >> 8) & 1) || (int32_t)v26->f0x98_32 >= v10->f0x146_16) {
                        VCALL(v26, 98)(v26, (int32_t)v26->f0x98_32 + v16) /* likely */;
                    }
                    v26 = (struct s_14035d550_38 *)v26->f0xa8_64;
                } while (v26 != NULL);
                sub_14030ad50(&local_58);
                return;
            }
        }
    }
    v27 = (struct s_14035d550_39 *)local_58;
    if (v27 != NULL) {
        if (v27->f0x38_32 != -1) {
            sub_1403c4d50((void *)v27 + 72, &local_78);
            v28 = *(uint32_u *)local_70;
            goto L_b43;
        }
        local_78 = 0;
        *(uint32_u *)local_70 = 16;
        *(uint32_u *)&local_70[4] = 16;
        v29 = sub_140324c10(0, 32, 8) /* likely */;
        local_78 = v29;
        v30 = *(uint32_u *)local_70;
        if (v30 == 0) {
            v28 = v30;
            goto L_b43;
        }
        memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
        v28 = *(uint32_u *)local_70;
        goto L_b43;
    }
L_b36:
    local_78 = 0;
    *(uint32_u *)local_70 = 5;
    *(uint32_u *)&local_70[4] = 5;
    v31 = sub_140324c10(0, 10, 8) /* likely */;
    local_78 = v31;
    v32 = *(uint32_u *)local_70;
    if (v32 == 0) {
        v28 = v32;
    } else {
        memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
        v28 = *(uint32_u *)local_70;
    }
L_b43:
    v33 = v28 != 0 ? local_78 : (uint64_t)&g_141a682c0;
    v34 = (struct s_14035d550_40 *)sub_1403c4d50(&local_50, &local_68);
    if (v34->f0x8_32 == 0) {
        v35 = (uint64_t)&g_141a682c0;
    } else {
        v35 = v34->f0x0_64;
    }
    sub_140396550(a2, 769, u"Dynamic array First: Failed to find function '%s' in object '%s'", v35, v33) /* likely */;
    local_60 = 0;
    v36 = local_68;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v37 = local_78;
    if (v37 == 0) {
        sub_14030ad50(&local_58);
        return;
    }
    sub_140324820(v37) /* likely */;
    sub_14030ad50(&local_58);
    return;
}
