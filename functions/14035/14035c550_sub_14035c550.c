/* sub_14035c550 @ 0x14035c550
 * 1245 bytes, 46 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035c5cc (indirect)
 *   0x14035c637 (indirect)
 *   0x14035c6a7 sub_140324c10
 *   0x14035c6d8 (indirect)
 *   0x14035c6f5 (indirect)
 *   0x14035c70b sub_1403a9ae0
 *   0x14035c72f sub_14036d780
 *   0x14035c764 __chkstk
 *   0x14035c7ae memset (import)
 *   0x14035c7cf (indirect)
 *   0x14035c7e6 (indirect)
 *   0x14035c81d (indirect)
 *   0x14035c82c (indirect)
 *   0x14035c869 (indirect)
 *   0x14035c8b9 sub_140324c10
 *   0x14035c8da memcpy (import)
 *   0x14035c906 sub_140324c10
 *   0x14035c927 memcpy (import)
 *   0x14035c936 sub_1403c4d50
 *   0x14035c957 sub_1403c4d50
 *   0x14035c97d sub_140396550
 *   0x14035c990 sub_140324820
 *   0x14035c9a6 sub_140324820
 *   0x14035c9d0 (indirect)
 *   0x14035c9d8 sub_14030ad50
 *   0x14035ca05 __security_check_cookie
 * structure: 25 ifs, 0 switches, 2 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b60210 u"Dynamic array Map: Failed to find map function '%s' in objec..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035c550(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035c550_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_2) == 16, "");

struct s_14035c550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035c550_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_1) == 56, "");

struct s_14035c550_32 { /* likely: the fields this function accesses */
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
            uint64_t f0x0_64; /* struct s_14035c550_35 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_32) == 8, "");

struct s_14035c550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_33) == 208, "");

struct s_14035c550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_34) == 12, "");

struct s_14035c550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14035c550_36 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_14035c550_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_35) == 208, "");

struct s_14035c550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_36) == 492, "");

struct s_14035c550_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_37) == 120, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035c550_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_14035c550_40 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_38) == 330, "");

struct s_14035c550_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_39) == 120, "");

struct s_14035c550_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14035c550_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_40) == 176, "");

struct s_14035c550_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_41) == 60, "");

struct s_14035c550_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c550_42) == 12, "");

// 0x14035c550 sub_14035c550 (1245 bytes)
// likely: that there is no result (heuristic)
void sub_14035c550(uint64_t a1, struct s_14035c550_1 *a2, struct s_14035c550_2 *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14035c550_32 *v1, *v3, *v6, *v12, *v44, *v46;
    uint64_t v2, v5, v11, v17, v18, v19, v20, v22, v25, v26, v28, v29, v35, v37, v39, v41, v42, v43, v45;
    struct s_14035c550_34 *v4;
    struct s_14035c550_35 *v7;
    void *v8, *v10, *v13, *v23, *v24, *v27, *v30;
    struct s_14035c550_37 *v9;
    struct s_14035c550_38 *v14;
    int32_t v15, v21, v32, v36, v38;
    uint32_t v16, v34;
    struct s_14035c550_40 *v31;
    struct s_14035c550_41 *v33;
    struct s_14035c550_42 *v40;
    uint8_t local_c8[48];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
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
    local_50 = (uint64_t)a3;
    local_98 = (uint64_t)a2;
    local_48 = a1;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035c550_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035c550_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_8;
            local_88 = *(uint64_u *)(*(uint64_u *)&g_1423b0da0 + 200);
            v4 = *(ptr_u *)&g_1423b0dd0;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            local_58 = 0;
            v5 = v3->f0x2_8;
            a2->f0x28_64 = (uint64_t)v3 + 3;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a1, a2, &local_70) /* likely */;
            v6 = (struct s_14035c550_32 *)a2->f0x28_64;
            v7 = (struct s_14035c550_35 *)v6->f0x0_64;
            a2->f0x28_64 = (uint64_t)v6 + 8;
            *(ptr_u *)&g_1423b0da0 = v7;
            v8 = (void *)((int32_t)v7->f0x98_32 + a2->f0x30_64);
            *(ptr_u *)&g_1423b0dd0 = v8;
            *(uint64_u *)&g_1423b0dd8 = 0;
            v9 = *(ptr_u *)(((*(uint32_u *)(v7->f0x50_64 + 488) & 0x200000) != 0 ? (uint64_t)v7 : 0) + 200);
            *(uint32_u *)(v8 + 8) = 0;
            v10 = v8 + 12;
            if (*(uint32_u *)v10 != 0) {
                *(uint32_u *)v10 = 0;
                v11 = *(uint64_u *)v8;
                if (v11 != 0) {
                    *(uint64_u *)v8 = sub_140324c10(v11, 0, 8) /* likely */;
                }
            }
            v12 = (struct s_14035c550_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v12->f0x1_8;
            if (v12->f0x1_8 == 65) {
                a2->f0x28_64 = (uint64_t)&v12->f0x2_8;
                ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            if (local_68 != 0) {
                v13 = (void *)local_70;
                if (v13 == NULL) goto L_b28;
                if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0) {
                    v14 = (struct s_14035c550_38 *)sub_1403a9ae0(local_70, local_68, 0);
                    if (v14 != NULL) {
                        v15 = v4->f0x8_32;
                        if (v15 < 1) goto L_b41;
                        sub_14036d780(v8, (uint32_t)v15, v9->f0x74_32);
                        v16 = v14->f0x90_32;
                        if (v16 != 0) {
                            v17 = (uint64_t)(int32_t)(v16 + 7) & 0xfffffffffffffff8;
                            v18 = v17 + 15;
                            if (v18 <= v17) {
                                v18 = 0xffffffffffffff0;
                            }
                            __chkstk();
                            v19 = (uint64_t)local_c8 - (v18 & 0xfffffffffffffff0);
                            v20 = v19 + 48;
                        } else {
                            v20 = 0;
                            v19 = (uint64_t)local_c8;
                        }
                        if ((int32_t)v4->f0x8_32 < 1) goto L_b41;
                        local_40 = (uint64_t)v14;
                        local_38 = v20;
                        v21 = 0;
                        do {
                            v22 = (int32_t)(v21 * *(uint32_u *)(local_88 + 116)) + v4->f0x0_64;
                            memset(v20, 0, (int64_t)(int32_t)v14->f0x90_32) /* likely */;
                            v23 = (void *)local_88;
                            v24 = *(ptr_u *)v23;
                            v25 = v19 + 40;
                            *(uint64_u *)v25 = 0;
                            v26 = v19 + 32;
                            *(uint64_u *)v26 = 0;
                            VTCALL(v24, 94)(v23, v20, v22, 0, 0, 0) /* likely */;
                            v27 = (void *)local_70;
                            VCALL(v27, 68)(v27, v14, v20, 0) /* likely */;
                            v28 = v14->f0x148_16 + v20;
                            v29 = (int32_t)(v21 * v9->f0x74_32) + *(uint64_u *)v8;
                            v30 = (void *)v9->f0x0_64;
                            *(uint64_u *)v25 = 0;
                            *(uint64_u *)v26 = 0;
                            VTCALL(v30, 94)(v9, v29, v28, 0, 0, 0) /* likely */;
                            VCALL(v9, 98)(v9, v28) /* likely */;
                            v31 = (struct s_14035c550_40 *)v14->f0x118_64;
                            if (v31 == NULL) goto continue_b25;
                            do {
                                if (!((v31->f0x78_32 >> 8) & 1) || (int32_t)v31->f0x98_32 >= v14->f0x146_16) {
                                    VCALL(v31, 98)(v31, (int32_t)v31->f0x98_32 + v20) /* likely */;
                                }
                                v31 = (struct s_14035c550_40 *)v31->f0xa8_64;
                            } while (v31 != NULL);
                        continue_b25:
                            v32 = v21 + 1;
                            v21 = v32;
                        } while (v21 < (int32_t)v4->f0x8_32);
                        a2 = (struct s_14035c550_1 *)local_98;
                        goto L_b41;
                    }
                }
            }
            v33 = (struct s_14035c550_41 *)local_70;
            if (v33 != NULL) {
                if (v33->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v33 + 72, &local_98);
                    v34 = *(uint32_u *)local_90;
                    goto L_b35;
                }
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v35 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v35;
                v36 = *(uint32_u *)local_90;
                if (v36 == 0) {
                    v34 = v36;
                    goto L_b35;
                }
                memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                v34 = *(uint32_u *)local_90;
                goto L_b35;
            }
        L_b28:
            local_98 = 0;
            *(uint32_u *)local_90 = 5;
            *(uint32_u *)&local_90[4] = 5;
            v37 = sub_140324c10(0, 10, 8) /* likely */;
            local_98 = v37;
            v38 = *(uint32_u *)local_90;
            if (v38 == 0) {
                v34 = v38;
            } else {
                memcpy(v37, u"None", (int64_t)v38 << 1) /* likely */;
                v34 = *(uint32_u *)local_90;
            }
        L_b35:
            v39 = v34 != 0 ? local_98 : (uint64_t)&g_141a682c0;
            v40 = (struct s_14035c550_42 *)sub_1403c4d50(&local_68, &local_80);
            if (v40->f0x8_32 == 0) {
                v41 = (uint64_t)&g_141a682c0;
            } else {
                v41 = v40->f0x0_64;
            }
            sub_140396550(a2, 769, u"Dynamic array Map: Failed to find map function '%s' in object '%s'", v41, v39) /* likely */;
            local_78 = 0;
            v42 = local_80;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
                local_80 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v43 = local_98;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
            }
        L_b41:
            v44 = (struct s_14035c550_32 *)a2->f0x28_64;
            v45 = v44->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v44->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v45 << 3)))(local_48, a2, local_50) /* likely */;
            sub_14030ad50(&local_70);
            return;
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
    }
    v46 = (struct s_14035c550_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v46->f0x2_8 + v46->f0x0_16;
    return;
}
