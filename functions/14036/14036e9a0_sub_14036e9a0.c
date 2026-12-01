/* sub_14036e9a0 @ 0x14036e9a0
 * 1107 bytes, 51 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036ea14 (indirect)
 *   0x14036ea9e (indirect)
 *   0x14036eac9 (indirect)
 *   0x14036eae6 (indirect)
 *   0x14036eafc sub_1403a9ae0
 *   0x14036eb3d __chkstk
 *   0x14036eb8f memset (import)
 *   0x14036ebae (indirect)
 *   0x14036ebc5 (indirect)
 *   0x14036ec19 (indirect)
 *   0x14036ec6c (indirect)
 *   0x14036ecab sub_140324c10
 *   0x14036eccc memcpy (import)
 *   0x14036ecf8 sub_140324c10
 *   0x14036ed19 memcpy (import)
 *   0x14036ed28 sub_1403c4d50
 *   0x14036ed49 sub_1403c4d50
 *   0x14036ed6f sub_140396550
 *   0x14036ed82 sub_140324820
 *   0x14036ed98 sub_140324820
 *   0x14036eda5 sub_14030ad50
 *   0x14036edcb __security_check_cookie
 * structure: 26 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b604f0 u"Dynamic array Any/Every: Failed to find function '%s' in obj..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i32@rax sub_14036e9a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036e9a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14036e9a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e9a0_1) == 48, "");

struct s_14036e9a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14036e9a0_32) == 3, "");

struct s_14036e9a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e9a0_33) == 208, "");

struct s_14036e9a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e9a0_34) == 12, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036e9a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_14036e9a0_37 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e9a0_35) == 330, "");

struct s_14036e9a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e9a0_36) == 120, "");

struct s_14036e9a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14036e9a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e9a0_37) == 176, "");

struct s_14036e9a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e9a0_38) == 60, "");

struct s_14036e9a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e9a0_39) == 12, "");

// 0x14036e9a0 sub_14036e9a0 (1107 bytes)
// likely: the result (heuristic)
int32_t sub_14036e9a0(uint64_t a1, struct s_14036e9a0_1 *a2, uint32_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14036e9a0_32 *v1, *v3, *v4, *v6, *v9;
    uint64_t v2, v8, v13, v14, v15, v16, v20, v28, v30, v32, v34, v35, v36;
    uint32_t v5, v12, v17, v18, v23, v27;
    struct s_14036e9a0_34 *v7;
    void *v10, *v21, *v22;
    struct s_14036e9a0_35 *v11;
    struct s_14036e9a0_36 *v19;
    struct s_14036e9a0_37 *v24;
    int32_t v25, v29, v31;
    struct s_14036e9a0_38 *v26;
    struct s_14036e9a0_39 *v33;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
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
    local_68 = a3;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14036e9a0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14036e9a0_32 *)a2->f0x28_64;
        v4 = (void *)v3 + 2 + v3->f0x0_16;
        v5 = 0;
        a2->f0x28_64 = (uint64_t)v4;
        return v5;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14036e9a0_32 *)a2->f0x28_64;
        v4 = (void *)v3 + 2 + v3->f0x0_16;
        v5 = 0;
        a2->f0x28_64 = (uint64_t)v4;
        return v5;
    }
    v6 = (struct s_14036e9a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v6->f0x2_8;
    local_78 = *(uint64_u *)(*(uint64_u *)&g_1423b0da0 + 200);
    v7 = *(ptr_u *)&g_1423b0dd0;
    if (v7->f0x8_32 == 0) {
        a2->f0x28_64 = (uint64_t)v6;
        v4 = (void *)v6 + 2 + v6->f0x0_16;
        v5 = a3 == 0;
        a2->f0x28_64 = (uint64_t)v4;
        return v5;
    }
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    v8 = v6->f0x2_8;
    a2->f0x28_64 = (uint64_t)v6 + 3;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a1, a2, &local_50) /* likely */;
    v9 = (struct s_14036e9a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)&v9->f0x2_8;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_48 != 0) {
        v10 = (void *)local_50;
        if (v10 == NULL) goto L_b33;
        if ((uint32_t)VCALL(v10, 14)(v10) /* likely */ == 0) {
            v11 = (struct s_14036e9a0_35 *)sub_1403a9ae0(local_50, local_48, 0);
            if (v11 != NULL) {
                v12 = v11->f0x90_32;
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
                if ((int32_t)v7->f0x8_32 < 1) {
                    v17 = 0;
                    sub_14030ad50(&local_50);
                    return v17;
                }
                local_60 = (uint64_t)v11;
                local_58 = v16;
                v18 = 0;
                for (;;) {
                    v19 = (struct s_14036e9a0_36 *)local_78;
                    v20 = (int32_t)(v18 * v19->f0x74_32) + v7->f0x0_64;
                    memset(v16, 0, (int64_t)(int32_t)v11->f0x90_32) /* likely */;
                    v21 = (void *)v19->f0x0_64;
                    *(uint64_u *)(v15 + 40) = 0;
                    *(uint64_u *)(v15 + 32) = 0;
                    VTCALL(v21, 94)(v19, v16, v20, 0, 0, 0) /* likely */;
                    v22 = (void *)local_50;
                    VCALL(v22, 68)(v22, v11, v16, 0) /* likely */;
                    v23 = *(uint32_u *)(v11->f0x148_16 + v16);
                    v24 = (struct s_14036e9a0_37 *)v11->f0x118_64;
                    if (v23 == local_68) break;
                    if (v24 == NULL) goto continue_b24;
                    do {
                        if (!((v24->f0x78_32 >> 8) & 1) || (int32_t)v24->f0x98_32 >= v11->f0x146_16) {
                            VCALL(v24, 98)(v24, (int32_t)v24->f0x98_32 + v16) /* likely */;
                        }
                        v24 = (struct s_14036e9a0_37 *)v24->f0xa8_64;
                    } while (v24 != NULL);
                continue_b24:
                    v25 = v18 + 1;
                    if (v25 >= (int32_t)v7->f0x8_32) {
                        v17 = v23;
                        sub_14030ad50(&local_50);
                        return v17;
                    }
                    v18 = v25;
                }
                if (v24 == NULL) {
                    v17 = v23;
                    sub_14030ad50(&local_50);
                    return v17;
                }
                do {
                    if (!((v24->f0x78_32 >> 8) & 1) || (int32_t)v24->f0x98_32 >= v11->f0x146_16) {
                        VCALL(v24, 98)(v24, (int32_t)v24->f0x98_32 + v16) /* likely */;
                    }
                    v24 = (struct s_14036e9a0_37 *)v24->f0xa8_64;
                } while (v24 != NULL);
                v17 = v23;
                sub_14030ad50(&local_50);
                return v17;
            }
        }
    }
    v26 = (struct s_14036e9a0_38 *)local_50;
    if (v26 != NULL) {
        if (v26->f0x38_32 != -1) {
            sub_1403c4d50((void *)v26 + 72, &local_78);
            v27 = *(uint32_u *)local_70;
            goto L_b40;
        }
        local_78 = 0;
        *(uint32_u *)local_70 = 16;
        *(uint32_u *)&local_70[4] = 16;
        v28 = sub_140324c10(0, 32, 8) /* likely */;
        local_78 = v28;
        v29 = *(uint32_u *)local_70;
        if (v29 == 0) {
            v27 = v29;
            goto L_b40;
        }
        memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
        v27 = *(uint32_u *)local_70;
        goto L_b40;
    }
L_b33:
    local_78 = 0;
    *(uint32_u *)local_70 = 5;
    *(uint32_u *)&local_70[4] = 5;
    v30 = sub_140324c10(0, 10, 8) /* likely */;
    local_78 = v30;
    v31 = *(uint32_u *)local_70;
    if (v31 == 0) {
        v27 = v31;
    } else {
        memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
        v27 = *(uint32_u *)local_70;
    }
L_b40:
    v32 = v27 != 0 ? local_78 : (uint64_t)&g_141a682c0;
    v33 = (struct s_14036e9a0_39 *)sub_1403c4d50(&local_48, &local_60);
    if (v33->f0x8_32 == 0) {
        v34 = (uint64_t)&g_141a682c0;
    } else {
        v34 = v33->f0x0_64;
    }
    sub_140396550(a2, 769, u"Dynamic array Any/Every: Failed to find function '%s' in object '%s'", v34, v32) /* likely */;
    local_58 = 0;
    v35 = local_60;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v36 = local_78;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    v17 = 0;
    sub_14030ad50(&local_50);
    return v17;
}
