/* sub_14035f1a0 @ 0x14035f1a0
 * 1210 bytes, 53 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035f210 (indirect)
 *   0x14035f27f (indirect)
 *   0x14035f2a2 (indirect)
 *   0x14035f2e0 (indirect)
 *   0x14035f329 (indirect)
 *   0x14035f346 (indirect)
 *   0x14035f35c sub_1403a9ae0
 *   0x14035f3b5 __chkstk
 *   0x14035f3fa memset (import)
 *   0x14035f41b (indirect)
 *   0x14035f432 (indirect)
 *   0x14035f47a (indirect)
 *   0x14035f4db (indirect)
 *   0x14035f51a sub_140324c10
 *   0x14035f53b memcpy (import)
 *   0x14035f567 sub_140324c10
 *   0x14035f588 memcpy (import)
 *   0x14035f597 sub_1403c4d50
 *   0x14035f5b8 sub_1403c4d50
 *   0x14035f5de sub_140396550
 *   0x14035f5f1 sub_140324820
 *   0x14035f607 sub_140324820
 *   0x14035f611 sub_14030ad50
 *   0x14035f632 __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b60630 u"Dynamic array First: Failed to find function '%s' in object ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035f1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035f1a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035f1a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f1a0_1) == 48, "");

struct s_14035f1a0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14035f1a0_32) == 3, "");

struct s_14035f1a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035f1a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f1a0_33) == 208, "");

struct s_14035f1a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f1a0_34) == 120, "");

struct s_14035f1a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f1a0_35) == 12, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035f1a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_14035f1a0_37 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f1a0_36) == 330, "");

struct s_14035f1a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14035f1a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f1a0_37) == 176, "");

struct s_14035f1a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f1a0_38) == 60, "");

struct s_14035f1a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035f1a0_39) == 12, "");

// 0x14035f1a0 sub_14035f1a0 (1210 bytes)
// likely: that there is no result (heuristic)
void sub_14035f1a0(uint64_t a1, struct s_14035f1a0_1 *a2, void *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14035f1a0_32 *v1, *v3, *v4, *v8, *v13, *v19;
    uint64_t v2, v7, v9, v14, v25, v26, v27, v28, v30, v38, v40, v42, v44, v45, v46;
    struct s_14035f1a0_34 *v5;
    struct s_14035f1a0_35 *v6;
    int32_t v10, v11, v15, v16, v18, v22, v23, v34, v39, v41;
    uint32_t v12, v17, v24, v29, v37;
    void *v20, *v31, *v32;
    struct s_14035f1a0_36 *v21;
    struct s_14035f1a0_37 *v33, *v35;
    struct s_14035f1a0_38 *v36;
    struct s_14035f1a0_39 *v43;
    uint8_t local_a8[48];
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];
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
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035f1a0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    *(uint32_u *)a3 = 0xffffffff;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14035f1a0_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14035f1a0_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    v4 = (struct s_14035f1a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v4->f0x2_8;
    v5 = *(ptr_u *)(*(uint64_u *)&g_1423b0da0 + 200);
    v6 = *(ptr_u *)&g_1423b0dd0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    v7 = v4->f0x2_8;
    a2->f0x28_64 = (uint64_t)v4 + 3;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a1, a2, &local_50) /* likely */;
    local_74 = 0;
    v8 = (struct s_14035f1a0_32 *)a2->f0x28_64;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a1, a2, &local_74) /* likely */;
    v10 = v6->f0x8_32;
    v11 = local_74;
    if (v11 > -1) {
        v12 = v11 < v10 ? v11 : v10;
    } else {
        v12 = 0;
    }
    local_74 = v12;
    local_78 = 0xffffffff;
    v13 = (struct s_14035f1a0_32 *)a2->f0x28_64;
    v14 = v13->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a1, a2, &local_78) /* likely */;
    v15 = v6->f0x8_32;
    v16 = local_78;
    if (v16 < 0) {
        v17 = v15;
    } else {
        v18 = v16 + local_74;
        v17 = v18 <= v15 ? v18 : v15;
    }
    local_78 = v17;
    *(uint32_u *)a3 = 0xffffffff;
    v19 = (struct s_14035f1a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v19->f0x1_8;
    if (v19->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)&v19->f0x2_8;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_48 != 0) {
        v20 = (void *)local_50;
        if (v20 == NULL) goto L_b37;
        if ((uint32_t)VCALL(v20, 14)(v20) /* likely */ == 0) {
            v21 = (struct s_14035f1a0_36 *)sub_1403a9ae0(local_50, local_48, 0);
            if (v21 != NULL) {
                v22 = v6->f0x8_32;
                if (v22 == 0) {
                    sub_14030ad50(&local_50);
                    return;
                }
                v23 = local_74;
                if (v23 >= v22) {
                    sub_14030ad50(&local_50);
                    return;
                }
                v24 = v21->f0x90_32;
                if (v24 != 0) {
                    v25 = (uint64_t)(int32_t)(v24 + 7) & 0xfffffffffffffff8;
                    v26 = v25 + 15;
                    if (v26 <= v25) {
                        v26 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v27 = (uint64_t)local_a8 - (v26 & 0xfffffffffffffff0);
                    v28 = v27 + 48;
                } else {
                    v28 = 0;
                    v27 = (uint64_t)local_a8;
                }
                if (v23 >= (int32_t)local_78) {
                    sub_14030ad50(&local_50);
                    return;
                }
                local_60 = (uint64_t)v21;
                local_58 = v28;
                v29 = v23;
                for (;;) {
                    v30 = (int32_t)(v29 * v5->f0x74_32) + v6->f0x0_64;
                    memset(v28, 0, (int64_t)(int32_t)v21->f0x90_32) /* likely */;
                    v31 = (void *)v5->f0x0_64;
                    *(uint64_u *)(v27 + 40) = 0;
                    *(uint64_u *)(v27 + 32) = 0;
                    VTCALL(v31, 94)(v5, v28, v30, 0, 0, 0) /* likely */;
                    v32 = (void *)local_50;
                    VCALL(v32, 68)(v32, v21, v28, 0) /* likely */;
                    if (*(uint32_u *)(v21->f0x148_16 + v28) == 1) break;
                    v33 = (struct s_14035f1a0_37 *)v21->f0x118_64;
                    if (v33 == NULL) goto continue_b28;
                    do {
                        if (!((v33->f0x78_32 >> 8) & 1) || (int32_t)v33->f0x98_32 >= v21->f0x146_16) {
                            VCALL(v33, 98)(v33, (int32_t)v33->f0x98_32 + v28) /* likely */;
                        }
                        v33 = (struct s_14035f1a0_37 *)v33->f0xa8_64;
                    } while (v33 != NULL);
                continue_b28:
                    v34 = v29 + 1;
                    if (v34 >= (int32_t)local_78) {
                        sub_14030ad50(&local_50);
                        return;
                    }
                    v29 = v34;
                }
                *(uint32_u *)a3 = v29;
                v35 = (struct s_14035f1a0_37 *)v21->f0x118_64;
                if (v35 == NULL) {
                    sub_14030ad50(&local_50);
                    return;
                }
                do {
                    if (!((v35->f0x78_32 >> 8) & 1) || (int32_t)v35->f0x98_32 >= v21->f0x146_16) {
                        VCALL(v35, 98)(v35, (int32_t)v35->f0x98_32 + v28) /* likely */;
                    }
                    v35 = (struct s_14035f1a0_37 *)v35->f0xa8_64;
                } while (v35 != NULL);
                sub_14030ad50(&local_50);
                return;
            }
        }
    }
    v36 = (struct s_14035f1a0_38 *)local_50;
    if (v36 != NULL) {
        if (v36->f0x38_32 != -1) {
            sub_1403c4d50((void *)v36 + 72, &local_70);
            v37 = *(uint32_u *)local_68;
            goto L_b44;
        }
        local_70 = 0;
        *(uint32_u *)local_68 = 16;
        *(uint32_u *)&local_68[4] = 16;
        v38 = sub_140324c10(0, 32, 8) /* likely */;
        local_70 = v38;
        v39 = *(uint32_u *)local_68;
        if (v39 == 0) {
            v37 = v39;
            goto L_b44;
        }
        memcpy(v38, u"<uninitialized>", (int64_t)v39 << 1) /* likely */;
        v37 = *(uint32_u *)local_68;
        goto L_b44;
    }
L_b37:
    local_70 = 0;
    *(uint32_u *)local_68 = 5;
    *(uint32_u *)&local_68[4] = 5;
    v40 = sub_140324c10(0, 10, 8) /* likely */;
    local_70 = v40;
    v41 = *(uint32_u *)local_68;
    if (v41 == 0) {
        v37 = v41;
    } else {
        memcpy(v40, u"None", (int64_t)v41 << 1) /* likely */;
        v37 = *(uint32_u *)local_68;
    }
L_b44:
    v42 = v37 != 0 ? local_70 : (uint64_t)&g_141a682c0;
    v43 = (struct s_14035f1a0_39 *)sub_1403c4d50(&local_48, &local_60);
    if (v43->f0x8_32 == 0) {
        v44 = (uint64_t)&g_141a682c0;
    } else {
        v44 = v43->f0x0_64;
    }
    sub_140396550(a2, 769, u"Dynamic array First: Failed to find function '%s' in object '%s'", v44, v42) /* likely */;
    local_58 = 0;
    v45 = local_60;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
        local_60 = 0;
    }
    *(uint64_u *)local_68 = 0;
    v46 = local_70;
    if (v46 == 0) {
        sub_14030ad50(&local_50);
        return;
    }
    sub_140324820(v46) /* likely */;
    sub_14030ad50(&local_50);
    return;
}
