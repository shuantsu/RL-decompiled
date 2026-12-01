/* sub_140fd6530 @ 0x140fd6530
 * 889 bytes, 52 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd65be sub_141037200
 *   0x140fd65d1 sub_141005320
 *   0x140fd65ee sub_141000500
 *   0x140fd662f sub_140fa0810
 *   0x140fd6637 sub_140fa1570
 *   0x140fd6660 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fd6671 class_141f1b860::class_141f1b860
 *   0x140fd6698 (indirect)
 *   0x140fd66a8 (indirect)
 *   0x140fd66b2 void AK::MemoryMgr::Free(int, void*)
 *   0x140fd66e2 __chkstk
 *   0x140fd671b sub_141037500
 *   0x140fd6727 sub_1410373b0
 *   0x140fd6739 sub_141037010
 *   0x140fd6748 sub_140fd6530
 *   0x140fd676d sub_140fd7ca0
 *   0x140fd6785 sub_1410370d0
 *   0x140fd67c2 sub_141037010
 *   0x140fd67cd sub_140fd6a80
 *   0x140fd6809 sub_141049bc0
 *   0x140fd6822 sub_141037010
 *   0x140fd6831 sub_140fd6530
 *   0x140fd684a sub_141037010
 *   0x140fd6860 sub_141037010
 *   0x140fd686a sub_140fd6a80
 *   0x140fd6882 sub_1410370d0
 *   0x140fd688a sub_1410370d0
 * structure: 31 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 * interface:
 *   signature: i64@rax sub_140fd6530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fcff30_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_140fd6530_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141005320_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_140fd6530_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6530_0) == 24, "");

struct s_140fd6530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fd6530_36 * */
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[204];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6530_32) == 341, "");

struct s_141005320_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd6530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3428 * */
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6530_33) == 96, "");

struct s_140fd6530_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6530_34) == 225, "");

struct s_140fd6530_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6530_35) == 76, "");

struct s_140fd6530_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fd6530_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6530_36) == 16, "");

struct s_140fd6530_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6530_37) == 101, "");

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

struct class_141f1b860; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140fd6530_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6530_38) == 76, "");

struct s_141037010_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd7ca0_16; /* likely: accessed elsewhere (types.h) */

struct s_140fd5490_1; /* likely: accessed elsewhere (types.h) */

struct s_140fd6a80_0; /* likely: accessed elsewhere (types.h) */

struct s_141049bc0_1; /* likely: accessed elsewhere (types.h) */

// 0x140fd6530 sub_140fd6530 (889 bytes)
// likely: the result (heuristic)
void *sub_140fd6530(struct s_140fd6530_0 *a1, void *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    void *v1, *v3, *v18, *v21;
    uint64_t v2, v6, v19, v20, v22, v23, v25, v26, v27, v30;
    struct s_140fd6530_32 *v4, *v5;
    struct s_140fd6530_36 *v7;
    bool v8;
    struct s_140fd6a80_0 *v9, *v12;
    struct s_140fd5490_1 *v10, *v11;
    struct s_140fd6530_33 *v13;
    struct s_140fd6530_34 *v14;
    struct s_140fd6530_35 *v15;
    struct class_141f1b860 *v16;
    struct class_141f1b860 *v17;
    struct s_140fd6530_38 *v24;
    struct s_140fd5490_1 *v28;
    uint32_t v29;
    uint8_t local_b8[32];
    uint64_t local_98;
    uint8_t local_80[24];
    uint8_t local_68[24];
    uint8_t local_50[24];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    *(uint8_t *)a2 = 0;
    v1 = *(ptr_u *)&g_1425185a8;
    v2 = *(uint32_u *)&g_1425185b0;
    shadow_2 = rbx;
    v3 = v1 + (v2 << 3);
    if (v1 == v3) {
        v4 = NULL;
        v5 = NULL;
    } else {
        v6 = a1->f0x0_64;
        for (;;) {
            v4 = *(ptr_u *)v1;
            if (v4->f0x70_64 == v6 && v4->f0x78_64 == a1->f0x8_64 && v4->f0x80_64 == a1->f0x10_64) break;
            v1 = v1 + 8;
            if (v1 == v3) {
                v4 = NULL;
                v5 = NULL;
                goto L_b7;
            }
        }
        if (v4 == NULL) {
            v5 = v4;
        } else {
            if ((v4->f0x154_8 & 0x10) == 0) {
                sub_1410370d0(a1);
                return (void *)v4;
            }
            v7 = (struct s_140fd6530_36 *)v4->f0x8_64;
            if (v7 != NULL && *(uint8_t *)(v7->f0x8_64 + 100) == 0) {
                sub_1410370d0(a1);
                return (void *)v4;
            }
            v5 = v4;
        }
    }
L_b7:
    v8 = v4 == NULL;
    *(uint8_t *)a2 = v8;
    sub_141037200(a1, &local_98);
    if (local_98 == 0) {
        if (v4 != NULL) {
            v5->f0x154_8 = v5->f0x154_8 & 0xef;
            sub_1410370d0(&local_98);
            v4 = v5;
            sub_1410370d0(a1);
            return (void *)v4;
        }
        v9 = (struct s_140fd6a80_0 *)sub_141037010(local_50, a1);
        v10 = NULL;
        v5 = (struct s_140fd6530_32 *)sub_140fd6a80(v9, v10);
    } else if ((uint8_t)sub_141005320(a1->f0x0_64) == 0) {
        v11 = (struct s_140fd5490_1 *)sub_140fd6530(sub_141037010(local_68, &local_98), shadow_1) /* likely */;
        if (v11 != NULL) {
            if (v4 != NULL) {
                v5->f0x154_8 = v5->f0x154_8 & 0xef;
                sub_1410370d0(&local_98);
                v4 = v5;
                sub_1410370d0(a1);
                return (void *)v4;
            }
            v12 = (struct s_140fd6a80_0 *)sub_141037010(local_80, a1);
            v5 = (struct s_140fd6530_32 *)sub_140fd6a80(v12, v11);
        }
    } else {
        v13 = (struct s_140fd6530_33 *)a1->f0x10_64;
        if (v13 != NULL) {
            v14 = (struct s_140fd6530_34 *)sub_141000500(v13);
            if (v14->f0xe0_8 == 0) {
                v15 = (struct s_140fd6530_35 *)sub_140fa1570(sub_140fa0810());
            } else {
                v15 = (void *)v14 + 32;
            }
            *(ptr_u *)shadow_1 = v15;
            if (v15->f0x48_32 != 0) {
                if (v13->f0x8_64 == 0) {
                    v16 = (struct class_141f1b860 *)AK__MemoryMgr__Malloc(4, 128) /* likely */;
                    if (v16 == NULL) goto L_b48;
                    v17 = (struct class_141f1b860 *)class_141f1b860__ctor(v16);
                    if (v17 == NULL) goto L_b48;
                    v13->f0x8_64 = (uint64_t)v17;
                    v18 = (void *)(uint64_t)v17->vt;
                    v17->f0x8_64 = (uint64_t)v13;
                    if ((uint32_t)((struct class_141f1b860_vtbl *)v18)->vf1(v17, v13->f0x58_64) /* likely */ != 1) {
                        v17->vt->vf0_deleting_dtor(v17, 0) /* likely */;
                        AK__MemoryMgr__Free(4) /* likely */;
                        v13->f0x8_64 = 0;
                        goto L_b48;
                    }
                }
                v19 = (uint64_t)v15->f0x48_32 << 3;
                v20 = v19 + 15;
                if (v20 <= v19) {
                    v20 = 0xffffffffffffff0;
                }
                __chkstk();
                v21 = (void *)v15->f0x40_64;
                v22 = (uint64_t)local_b8 - (v20 & 0xfffffffffffffff0);
                v23 = v22 + 32;
                if ((uint64_t)v21 != (uint64_t)v21 + v19) {
                    v24 = *(ptr_u *)shadow_1;
                    v25 = 0;
                    do {
                        sub_141037500(local_80, local_98, *(uint64_u *)v21);
                        v26 = *(uint64_u *)v21;
                        if (sub_1410373b0(local_80) != v26) goto continue_b34;
                        v27 = sub_140fd6530(sub_141037010(local_68, local_80), shadow_1) /* likely */;
                        if (v27 == 0) goto continue_b34;
                        if (!v8 && *(uint8_t *)shadow_1 == 0) {
                            if (sub_140fd7ca0(v4, local_98, *(uint64_u *)v21) != 0) goto continue_b34;
                        }
                        *(uint64_u *)(v23 + ((uint64_t)(uint32_t)v25 << 3)) = v27;
                        v25 = (uint32_t)v25 + 1;
                    continue_b34:
                        sub_1410370d0(local_80);
                        v21 = v21 + 8;
                    } while ((uint64_t)v21 != v24->f0x40_64 + ((uint64_t)v24->f0x48_32 << 3));
                    a1 = (struct s_140fd6530_0 *)shadow_0;
                    if ((uint32_t)v25 != 0) {
                        if (v4 == NULL) {
                            v28 = *(ptr_u *)v23;
                            v5 = (struct s_140fd6530_32 *)sub_140fd6a80(sub_141037010(local_68, a1), v28);
                            if (v5 == NULL) {
                                sub_1410370d0(&local_98);
                                v4 = v5;
                                sub_1410370d0(a1);
                                return (void *)v4;
                            }
                            v29 = v25 - 1;
                            if (v29 == 0) {
                                v5->f0x154_8 = v5->f0x154_8 & 0xef;
                                sub_1410370d0(&local_98);
                                v4 = v5;
                                sub_1410370d0(a1);
                                return (void *)v4;
                            }
                            v25 = v29;
                            v23 = v22 + 40;
                        }
                        v30 = (uint32_t)v25;
                        do {
                            sub_141049bc0(v5, *(uint64_u *)v23, 0);
                            v23 = v23 + 8;
                            v30 = v30 - 1;
                        } while (v30 != 0);
                    }
                }
            }
        }
    }
L_b48:
    if (v5 == NULL) {
        sub_1410370d0(&local_98);
        v4 = v5;
        sub_1410370d0(a1);
        return (void *)v4;
    }
    v5->f0x154_8 = v5->f0x154_8 & 0xef;
    sub_1410370d0(&local_98);
    v4 = v5;
    sub_1410370d0(a1);
    return (void *)v4;
}
