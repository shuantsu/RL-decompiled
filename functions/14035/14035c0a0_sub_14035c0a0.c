/* sub_14035c0a0 @ 0x14035c0a0
 * 1197 bytes, 47 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035c11c (indirect)
 *   0x14035c187 (indirect)
 *   0x14035c1db sub_140324c10
 *   0x14035c20c (indirect)
 *   0x14035c229 (indirect)
 *   0x14035c23f sub_1403a9ae0
 *   0x14035c28a __chkstk
 *   0x14035c2ca memset (import)
 *   0x14035c2eb (indirect)
 *   0x14035c302 (indirect)
 *   0x14035c321 sub_14036d780
 *   0x14035c34b (indirect)
 *   0x14035c389 (indirect)
 *   0x14035c3e0 sub_140324c10
 *   0x14035c401 memcpy (import)
 *   0x14035c42d sub_140324c10
 *   0x14035c44e memcpy (import)
 *   0x14035c45d sub_1403c4d50
 *   0x14035c47e sub_1403c4d50
 *   0x14035c4a4 sub_140396550
 *   0x14035c4b7 sub_140324820
 *   0x14035c4cd sub_140324820
 *   0x14035c4f0 (indirect)
 *   0x14035c4f8 sub_14030ad50
 *   0x14035c525 __security_check_cookie
 * structure: 25 ifs, 0 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b60170 u"Dynamic array Filter: Failed to find filter function '%s' in..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14035c0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035c0a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_2) == 16, "");

struct s_14035c0a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14035c0a0_32 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_1) == 56, "");

struct s_14035c0a0_32 { /* likely: the fields this function accesses */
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
            uint64_t f0x0_64; /* struct s_14035c0a0_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_32) == 8, "");

struct s_14035c0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14035c0a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_33) == 208, "");

struct s_14035c0a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_34) == 120, "");

struct s_14035c0a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_35) == 12, "");

struct s_14035c0a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_36) == 156, "");

struct s_1403a9ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_14035c0a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[132];
    uint64_t f0x118_64; /* struct s_14035c0a0_39 * */
    uint8_t _pad_0x120[38];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_37) == 330, "");

struct s_14035c0a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_38) == 12, "");

struct s_14035c0a0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_14035c0a0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_39) == 176, "");

struct s_14035c0a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_40) == 60, "");

struct s_14035c0a0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035c0a0_41) == 12, "");

// 0x14035c0a0 sub_14035c0a0 (1197 bytes)
// likely: that there is no result (heuristic)
void sub_14035c0a0(uint64_t a1, struct s_14035c0a0_1 *a2, struct s_14035c0a0_2 *a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    struct s_14035c0a0_32 *v1, *v3, *v7, *v12, *v43, *v45;
    uint64_t v2, v6, v11, v16, v17, v18, v19, v22, v24, v25, v27, v28, v34, v36, v38, v40, v41, v42, v44;
    struct s_14035c0a0_34 *v4;
    struct s_14035c0a0_35 *v5;
    struct s_14035c0a0_36 *v8;
    void *v9, *v10, *v13, *v23, *v26, *v29;
    struct s_14035c0a0_37 *v14;
    uint32_t v15, v33;
    struct s_14035c0a0_38 *v20;
    int32_t v21, v31, v35, v37;
    struct s_14035c0a0_39 *v30;
    struct s_14035c0a0_40 *v32;
    struct s_14035c0a0_41 *v39;
    uint8_t local_c8[48];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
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
    local_58 = (uint64_t)a3;
    local_98 = (uint64_t)a2;
    local_50 = a1;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (struct s_14035c0a0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a1, a2, 0) /* likely */;
    if (*(uint64_u *)&g_1423b0da0 != 0) {
        if (*(uint64_u *)&g_1423b0dd0 != 0) {
            v3 = (struct s_14035c0a0_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v3->f0x2_8;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1423b0da0 + 200);
            v5 = *(ptr_u *)&g_1423b0dd0;
            local_88 = (uint64_t)v5;
            local_78 = 0;
            local_70 = 0;
            local_68 = 0;
            local_60 = 0;
            v6 = v3->f0x2_8;
            a2->f0x28_64 = (uint64_t)v3 + 3;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a1, a2, &local_78) /* likely */;
            v7 = (struct s_14035c0a0_32 *)a2->f0x28_64;
            v8 = (struct s_14035c0a0_36 *)v7->f0x0_64;
            a2->f0x28_64 = (uint64_t)v7 + 8;
            *(ptr_u *)&g_1423b0da0 = v8;
            v9 = (void *)((int32_t)v8->f0x98_32 + a2->f0x30_64);
            *(ptr_u *)&g_1423b0dd0 = v9;
            *(uint64_u *)&g_1423b0dd8 = 0;
            *(uint32_u *)(v9 + 8) = 0;
            v10 = v9 + 12;
            if (*(uint32_u *)v10 != 0) {
                *(uint32_u *)v10 = 0;
                v11 = *(uint64_u *)v9;
                if (v11 != 0) {
                    *(uint64_u *)v9 = sub_140324c10(v11, 0, 8) /* likely */;
                }
            }
            v12 = (struct s_14035c0a0_32 *)a2->f0x28_64;
            a2->f0x28_64 = (uint64_t)&v12->f0x1_8;
            if (v12->f0x1_8 == 65) {
                a2->f0x28_64 = (uint64_t)&v12->f0x2_8;
                ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
            }
            if (local_70 != 0) {
                v13 = (void *)local_78;
                if (v13 == NULL) goto L_b29;
                if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0) {
                    v14 = (struct s_14035c0a0_37 *)sub_1403a9ae0(local_78, local_70, 0);
                    if (v14 != NULL) {
                        if ((int32_t)v5->f0x8_32 < 1) goto L_b42;
                        v15 = v14->f0x90_32;
                        if (v15 != 0) {
                            v16 = (uint64_t)(int32_t)(v15 + 7) & 0xfffffffffffffff8;
                            v17 = v16 + 15;
                            if (v17 <= v16) {
                                v17 = 0xffffffffffffff0;
                            }
                            __chkstk();
                            v18 = (uint64_t)local_c8 - (v17 & 0xfffffffffffffff0);
                            v19 = v18 + 48;
                        } else {
                            v19 = 0;
                            v18 = (uint64_t)local_c8;
                        }
                        local_48 = (uint64_t)v14;
                        local_40 = v19;
                        v20 = (struct s_14035c0a0_38 *)local_88;
                        v21 = 0;
                        do {
                            v22 = (int32_t)(v21 * v4->f0x74_32) + v20->f0x0_64;
                            memset(v19, 0, (int64_t)(int32_t)v14->f0x90_32) /* likely */;
                            v23 = (void *)v4->f0x0_64;
                            v24 = v18 + 40;
                            *(uint64_u *)v24 = 0;
                            v25 = v18 + 32;
                            *(uint64_u *)v25 = 0;
                            VTCALL(v23, 94)(v4, v19, v22, 0, 0, 0) /* likely */;
                            v26 = (void *)local_78;
                            VCALL(v26, 68)(v26, v14, v19, 0) /* likely */;
                            if (*(uint32_u *)(v14->f0x148_16 + v19) == 1) {
                                v27 = sub_14036d780(v9, 1, v4->f0x74_32);
                                v28 = (int32_t)((uint32_t)v27 * v4->f0x74_32) + *(uint64_u *)v9;
                                v29 = (void *)v4->f0x0_64;
                                *(uint64_u *)v24 = 0;
                                *(uint64_u *)v25 = 0;
                                VTCALL(v29, 94)(v4, v28, v22, 0, 0, 0) /* likely */;
                            }
                            v30 = (struct s_14035c0a0_39 *)v14->f0x118_64;
                            if (v30 == NULL) goto continue_b26;
                            do {
                                if (!((v30->f0x78_32 >> 8) & 1) || (int32_t)v30->f0x98_32 >= v14->f0x146_16) {
                                    VCALL(v30, 98)(v30, (int32_t)v30->f0x98_32 + v19) /* likely */;
                                }
                                v30 = (struct s_14035c0a0_39 *)v30->f0xa8_64;
                            } while (v30 != NULL);
                        continue_b26:
                            v31 = v21 + 1;
                            v21 = v31;
                        } while (v21 < (int32_t)v20->f0x8_32);
                        a2 = (struct s_14035c0a0_1 *)local_98;
                        goto L_b42;
                    }
                }
            }
            v32 = (struct s_14035c0a0_40 *)local_78;
            if (v32 != NULL) {
                if (v32->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v32 + 72, &local_98);
                    v33 = *(uint32_u *)local_90;
                    goto L_b36;
                }
                local_98 = 0;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v34 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v34;
                v35 = *(uint32_u *)local_90;
                if (v35 == 0) {
                    v33 = v35;
                    goto L_b36;
                }
                memcpy(v34, u"<uninitialized>", (int64_t)v35 << 1) /* likely */;
                v33 = *(uint32_u *)local_90;
                goto L_b36;
            }
        L_b29:
            local_98 = 0;
            *(uint32_u *)local_90 = 5;
            *(uint32_u *)&local_90[4] = 5;
            v36 = sub_140324c10(0, 10, 8) /* likely */;
            local_98 = v36;
            v37 = *(uint32_u *)local_90;
            if (v37 == 0) {
                v33 = v37;
            } else {
                memcpy(v36, u"None", (int64_t)v37 << 1) /* likely */;
                v33 = *(uint32_u *)local_90;
            }
        L_b36:
            v38 = v33 != 0 ? local_98 : (uint64_t)&g_141a682c0;
            v39 = (struct s_14035c0a0_41 *)sub_1403c4d50(&local_70, &local_88);
            if (v39->f0x8_32 == 0) {
                v40 = (uint64_t)&g_141a682c0;
            } else {
                v40 = v39->f0x0_64;
            }
            sub_140396550(a2, 769, u"Dynamic array Filter: Failed to find filter function '%s' in object '%s'", v40, v38) /* likely */;
            local_80 = 0;
            v41 = local_88;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                local_88 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v42 = local_98;
            if (v42 != 0) {
                sub_140324820(v42) /* likely */;
            }
        L_b42:
            v43 = (struct s_14035c0a0_32 *)a2->f0x28_64;
            v44 = v43->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v43->f0x1_8;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + (v44 << 3)))(local_50, a2, local_58) /* likely */;
            sub_14030ad50(&local_78);
            return;
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
        a3->f0x8_64 = 0;
    }
    v45 = (struct s_14035c0a0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v45->f0x2_8 + v45->f0x0_16;
    return;
}
