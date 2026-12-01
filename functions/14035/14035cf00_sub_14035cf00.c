/* sub_14035cf00 @ 0x14035cf00
 * 1608 bytes, 61 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035cf79 (indirect)
 *   0x14035cffc (indirect)
 *   0x14035d04a memset (import)
 *   0x14035d055 sub_1403d5150
 *   0x14035d069 (indirect)
 *   0x14035d091 (indirect)
 *   0x14035d0bc (indirect)
 *   0x14035d0d9 (indirect)
 *   0x14035d0ef sub_1403a9ae0
 *   0x14035d113 sub_1403706a0
 *   0x14035d155 __chkstk
 *   0x14035d19e memset (import)
 *   0x14035d1bf (indirect)
 *   0x14035d1ed (indirect)
 *   0x14035d204 (indirect)
 *   0x14035d230 (indirect)
 *   0x14035d240 (indirect)
 *   0x14035d27c (indirect)
 *   0x14035d2ca sub_140324c10
 *   0x14035d2eb memcpy (import)
 *   0x14035d317 sub_140324c10
 *   0x14035d338 memcpy (import)
 *   0x14035d347 sub_1403c4d50
 *   0x14035d368 sub_1403c4d50
 *   0x14035d38e sub_140396550
 *   0x14035d3a1 sub_140324820
 *   0x14035d3db sub_140324c10
 *   0x14035d3fc memcpy (import)
 *   0x14035d428 sub_140324c10
 *   0x14035d449 memcpy (import)
 *   0x14035d458 sub_1403c4d50
 *   0x14035d479 sub_1403c4d50
 *   0x14035d49f sub_140396550
 *   0x14035d4b2 sub_140324820
 *   0x14035d4c8 sub_140324820
 *   0x14035d4f4 (indirect)
 *   0x14035d4fc sub_14030ad50
 *   0x14035d51d __security_check_cookie
 * structure: 31 ifs, 0 switches, 2 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b60330 u"DynArrayReduce: Failed to find reduce function '%s' in objec..."
 *   0x141b603c0 u"DynArrayReduce: Failed to find 2nd parameter property '%s' i..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035cf00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035cf00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035cf00_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_1) == 56, "");

struct s_14035cf00_32 { /* likely: the fields this function accesses */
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
            uint64_t f0x0_64; /* struct s_14035cf00_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_32) == 8, "");

struct s_14035cf00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14035cf00_34 * */
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_33) == 208, "");

struct s_14035cf00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_34) == 492, "");

struct s_14035cf00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_35) == 12, "");

struct s_14035cf00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14035cf00_37 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_36) == 156, "");

struct s_14035cf00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_37) == 492, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035cf00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_14035cf00_41 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_38) == 330, "");

struct s_14035cf00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_39) == 120, "");

struct s_14035cf00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_40) == 156, "");

struct s_14035cf00_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14035cf00_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_41) == 176, "");

struct s_14035cf00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_42) == 60, "");

struct s_14035cf00_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_43) == 12, "");

struct s_14035cf00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_44) == 60, "");

struct s_14035cf00_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035cf00_45) == 12, "");

// 0x14035cf00 sub_14035cf00 (1608 bytes)
// likely: that there is no result (heuristic)
void sub_14035cf00(uint64_t a1, struct s_14035cf00_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14035cf00_32 *v1, *v3, *v4, *v8, *v11, *v13, *v56;
    uint64_t v2, v7, v10, v12, v16, v18, v19, v20, v21, v23, v25, v26, v27, v31, v37, v39, v41, v43, v44,
        v47, v49, v51, v53, v54, v55;
    struct s_14035cf00_33 *v5;
    struct s_14035cf00_35 *v6;
    struct s_14035cf00_36 *v9;
    void *v14, *v24, *v28, *v29, *v30, *v32;
    struct s_14035cf00_38 *v15;
    uint32_t v17, v36, v46;
    int32_t v22, v34, v38, v40, v48, v50;
    struct s_14035cf00_41 *v33;
    struct s_14035cf00_42 *v35;
    struct s_14035cf00_43 *v42;
    struct s_14035cf00_44 *v45;
    struct s_14035cf00_45 *v52;
    uint8_t v57;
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
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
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
    local_58 = a3;
    local_a8 = (uint64_t)a2;
    local_50 = a1;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035cf00_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 == 0) {
        v3 = (struct s_14035cf00_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    if (*(uint64_u *)&g_1423b0dd0 == 0) {
        v3 = (struct s_14035cf00_32 *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)&v3->f0x2_8 + v3->f0x0_16;
        return;
    }
    v4 = (struct s_14035cf00_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v4->f0x2_8;
    v5 = *(ptr_u *)&g_1423b0da0;
    if (v5 == NULL || (*(uint32_u *)(v5->f0x50_64 + 488) & 0x200000) == 0) {
        v5 = NULL;
    }
    local_88 = v5->f0xc8_64;
    v6 = *(ptr_u *)&g_1423b0dd0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    v7 = v4->f0x2_8;
    a2->f0x28_64 = (uint64_t)v4 + 3;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a1, a2, &local_80) /* likely */;
    v8 = (struct s_14035cf00_32 *)a2->f0x28_64;
    v9 = (struct s_14035cf00_36 *)v8->f0x0_64;
    a2->f0x28_64 = (uint64_t)v8 + 8;
    *(ptr_u *)&g_1423b0da0 = v9;
    v10 = (int32_t)v9->f0x98_32 + a2->f0x30_64;
    *(uint64_u *)&g_1423b0dd0 = v10;
    *(uint64_u *)&g_1423b0dd8 = 0;
    if ((*(uint32_u *)(v9->f0x50_64 + 488) & 0x100000) == 0) {
        VCALL(v9, 97)(v9, v10, 0) /* likely */;
    } else {
        memset(v10, 0, (int64_t)(int32_t)v9->f0x74_32) /* likely */;
        sub_1403d5150(v9, v10) /* likely */;
    }
    v11 = (struct s_14035cf00_32 *)a2->f0x28_64;
    v12 = v11->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v11->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v12 << 3)))(a1, a2, v10) /* likely */;
    v13 = (struct s_14035cf00_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
    if (v13->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)&v13->f0x2_8;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_78 != 0) {
        v14 = (void *)local_80;
        if (v14 == NULL) goto L_b44;
        if ((uint32_t)VCALL(v14, 14)(v14) /* likely */ == 0) {
            v15 = (struct s_14035cf00_38 *)sub_1403a9ae0(local_80, local_78, 0);
            if (v15 != NULL) {
                if ((int32_t)v6->f0x8_32 < 1) goto L_b58;
                v16 = sub_1403706a0(v15, 1);
                local_98 = v16;
                if (v16 != 0) {
                    v17 = v15->f0x90_32;
                    if (v17 != 0) {
                        v18 = (uint64_t)(int32_t)(v17 + 7) & 0xfffffffffffffff8;
                        v19 = v18 + 15;
                        if (v19 <= v18) {
                            v19 = 0xffffffffffffff0;
                        }
                        __chkstk();
                        v20 = (uint64_t)local_d8 - (v19 & 0xfffffffffffffff0);
                        v21 = v20 + 48;
                    } else {
                        v21 = 0;
                        v20 = (uint64_t)local_d8;
                    }
                    if ((int32_t)v6->f0x8_32 < 1) goto L_b58;
                    local_48 = (uint64_t)v15;
                    local_40 = v21;
                    v22 = 0;
                    do {
                        v23 = (int32_t)(v22 * *(uint32_u *)(local_88 + 116)) + v6->f0x0_64;
                        memset(v21, 0, (int64_t)(int32_t)v15->f0x90_32) /* likely */;
                        v24 = (void *)v9->f0x0_64;
                        v25 = v20 + 40;
                        *(uint64_u *)v25 = 0;
                        v26 = v20 + 32;
                        *(uint64_u *)v26 = 0;
                        VTCALL(v24, 94)(v9, v21, v10, 0, 0, 0) /* likely */;
                        v27 = *(int32_u *)(local_98 + 152) + v21;
                        v28 = (void *)local_88;
                        v29 = *(ptr_u *)v28;
                        *(uint64_u *)v25 = 0;
                        *(uint64_u *)v26 = 0;
                        VTCALL(v29, 94)(v28, v27, v23, 0, 0, 0) /* likely */;
                        v30 = (void *)local_80;
                        VCALL(v30, 68)(v30, v15, v21, 0) /* likely */;
                        v31 = v15->f0x148_16 + v21;
                        v32 = (void *)v9->f0x0_64;
                        *(uint64_u *)v25 = 0;
                        *(uint64_u *)v26 = 0;
                        VTCALL(v32, 94)(v9, v10, v31, 0, 0, 0) /* likely */;
                        VCALL(v9, 98)(v9, v31) /* likely */;
                        v33 = (struct s_14035cf00_41 *)v15->f0x118_64;
                        if (v33 == NULL) goto continue_b28;
                        do {
                            if (!((v33->f0x78_32 >> 8) & 1) || (int32_t)v33->f0x98_32 >= v15->f0x146_16) {
                                VCALL(v33, 98)(v33, (int32_t)v33->f0x98_32 + v21) /* likely */;
                            }
                            v33 = (struct s_14035cf00_41 *)v33->f0xa8_64;
                        } while (v33 != NULL);
                    continue_b28:
                        v34 = v22 + 1;
                        v22 = v34;
                    } while (v22 < (int32_t)v6->f0x8_32);
                    a2 = (struct s_14035cf00_1 *)local_a8;
                    goto L_b58;
                }
                v35 = (struct s_14035cf00_42 *)local_80;
                if (v35 != NULL) {
                    if (v35->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v35 + 72, &local_a8);
                        v36 = *(uint32_u *)local_a0;
                    } else {
                        local_a8 = 0;
                        *(uint32_u *)local_a0 = 16;
                        *(uint32_u *)&local_a0[4] = 16;
                        v37 = sub_140324c10(0, 32, 8) /* likely */;
                        local_a8 = v37;
                        v38 = *(uint32_u *)local_a0;
                        if (v38 == 0) {
                            v36 = v38;
                        } else {
                            memcpy(v37, u"<uninitialized>", (int64_t)v38 << 1) /* likely */;
                            v36 = *(uint32_u *)local_a0;
                        }
                    }
                } else {
                    local_a8 = 0;
                    *(uint32_u *)local_a0 = 5;
                    *(uint32_u *)&local_a0[4] = 5;
                    v39 = sub_140324c10(v35, 10, 8) /* likely */;
                    local_a8 = v39;
                    v40 = *(uint32_u *)local_a0;
                    if (v40 == 0) {
                        v36 = v40;
                    } else {
                        memcpy(v39, u"None", (int64_t)v40 << 1) /* likely */;
                        v36 = *(uint32_u *)local_a0;
                    }
                }
                v41 = v36 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
                v42 = (struct s_14035cf00_43 *)sub_1403c4d50(&local_78, &local_98);
                if (v42->f0x8_32 == 0) {
                    v43 = (uint64_t)&g_141a682c0;
                } else {
                    v43 = v42->f0x0_64;
                }
                sub_140396550(a2, 769, u"DynArrayReduce: Failed to find 2nd parameter property '%s' in object '%s'", v43, v41) /* likely */;
                local_90 = 0;
                v44 = local_98;
                if (v44 != 0) {
                    sub_140324820(v44) /* likely */;
                    local_98 = 0;
                }
                *(uint64_u *)local_a0 = 0;
                goto L_b56;
            }
        }
    }
    v45 = (struct s_14035cf00_44 *)local_80;
    if (v45 != NULL) {
        if (v45->f0x38_32 != -1) {
            sub_1403c4d50((void *)v45 + 72, &local_a8);
            v46 = *(uint32_u *)local_a0;
            goto L_b51;
        }
        local_a8 = 0;
        *(uint32_u *)local_a0 = 16;
        *(uint32_u *)&local_a0[4] = 16;
        v47 = sub_140324c10(0, 32, 8) /* likely */;
        local_a8 = v47;
        v48 = *(uint32_u *)local_a0;
        if (v48 == 0) {
            v46 = v48;
            goto L_b51;
        }
        memcpy(v47, u"<uninitialized>", (int64_t)v48 << 1) /* likely */;
        v46 = *(uint32_u *)local_a0;
        goto L_b51;
    }
L_b44:
    local_a8 = 0;
    *(uint32_u *)local_a0 = 5;
    *(uint32_u *)&local_a0[4] = 5;
    v49 = sub_140324c10(0, 10, 8) /* likely */;
    local_a8 = v49;
    v50 = *(uint32_u *)local_a0;
    if (v50 == 0) {
        v46 = v50;
    } else {
        memcpy(v49, u"None", (int64_t)v50 << 1) /* likely */;
        v46 = *(uint32_u *)local_a0;
    }
L_b51:
    v51 = v46 != 0 ? local_a8 : (uint64_t)&g_141a682c0;
    v52 = (struct s_14035cf00_45 *)sub_1403c4d50(&local_78, &local_98);
    if (v52->f0x8_32 == 0) {
        v53 = (uint64_t)&g_141a682c0;
    } else {
        v53 = v52->f0x0_64;
    }
    sub_140396550(a2, 769, u"DynArrayReduce: Failed to find reduce function '%s' in object '%s'", v53, v51) /* likely */;
    local_90 = 0;
    v54 = local_98;
    if (v54 == 0) {
        *(uint64_u *)local_a0 = 0;
    } else {
        sub_140324820(v54) /* likely */;
        local_98 = 0;
        *(uint64_u *)local_a0 = 0;
    }
L_b56:
    v55 = local_a8;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
    }
L_b58:
    v56 = (struct s_14035cf00_32 *)a2->f0x28_64;
    v57 = v56->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v56->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v57 << 3)))(local_50, a2, local_58) /* likely */;
    sub_14030ad50(&local_80);
    return;
}
