/* sub_140df2790 @ 0x140df2790
 * 853 bytes, 46 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df27e5 (indirect)
 *   0x140df2812 (indirect)
 *   0x140df282e (indirect)
 *   0x140df2877 (indirect)
 *   0x140df2893 (indirect)
 *   0x140df28d4 (indirect)
 *   0x140df28f6 sub_1403378d0
 *   0x140df2a62 (indirect)
 *   0x140df2ac9 __security_check_cookie
 * structure: 24 ifs, 0 switches, 7 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df2790(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df2790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140df2790_38 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140df2790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_1) == 48, "");

struct s_140df2790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_0) == 124, "");

struct s_140df2790_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_32) == 2, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df2790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_33) == 104, "");

struct s_140df2790_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_34) == 36, "");

struct s_140df2790_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_35) == 32, "");

struct s_140df2790_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140df2790_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_36) == 88, "");

struct s_140df2790_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140df2790_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_37) == 136, "");

struct s_140df2790_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2790_38) == 160, "");

// 0x140df2790 sub_140df2790 (853 bytes)
// likely: that there is no result (heuristic)
void sub_140df2790(struct s_140df2790_0 *a1, struct s_140df2790_1 *a2)
{
    struct s_140df2790_32 *v1, *v4, *v9, *v13, *v17, *v18, *v38, *v41;
    uint64_t v2, v3, v5, v7, v8, v10, v12, v14, v19, v21, v24, v42;
    void *v6, *v11, *v23, *v25, *v28, *v36;
    struct s_1403378d0_0 *v15;
    struct s_140df2790_33 *v16;
    int32_t v20, v22, v26, v29, v32;
    int64_t v27, v30, v33;
    struct s_140df2790_34 *v31;
    struct s_140df2790_35 *v34;
    struct s_140df2790_36 *v35;
    struct s_140df2790_37 *v37;
    uint8_t v39, v40, v43, v44;
    uint16_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_140df2790_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_d0 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_d0) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_140df2790_32 *)a2->f0x28_64;
    local_c8 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_c8) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    local_d4 = 0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_c8;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v9 = (struct s_140df2790_32 *)a2->f0x28_64;
    v10 = v9->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &local_d4) /* likely */;
    v11 = *(ptr_u *)&g_1423b0dd8;
    if (v11 != NULL) {
        VCALL(v11, 52)(v11, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v12 = *(uint64_u *)&g_1423b0dd0;
    v13 = (struct s_140df2790_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v13->f0x1_8;
    if (v13->f0x1_8 == 65) {
        v14 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v14, a2, 0) /* likely */;
    }
    v15 = (struct s_1403378d0_0 *)local_d0;
    if (v15 == NULL) {
        return;
    }
    v16 = (struct s_140df2790_33 *)sub_1403378d0(v15, 0);
    v17 = (struct s_140df2790_32 *)a2->f0x28_64;
    v18 = (void *)v17 + 2;
    local_d8 = v17->f0x0_16;
    local_c0 = (uint64_t)v18;
    a2->f0x28_64 = (uint64_t)v18;
    v19 = 0;
    v20 = 0;
    for (;;) {
        *(uint64_u *)v8 = 0;
        v21 = v19 * 24;
        for (;;) {
            v22 = a1->f0x78_32;
            if (v22 >= 1) {
                v23 = (void *)a1->f0x70_64;
                v24 = v16->f0x60_64;
                v25 = v23;
                v26 = 0;
                v27 = 0;
                while (*(uint64_u *)v25 != v24) {
                    v27 = v27 + 1;
                    if (v27 >= v22) goto L_b33;
                    v25 = v25 + 128;
                    v26 = v26 + 1;
                }
                if (((int64_t)v26 << 7) + (uint64_t)v23 != 0) {
                    v28 = v23;
                    v29 = 0;
                    v30 = 0;
                    for (;;) {
                        if (*(uint64_u *)v28 == v24) {
                            v31 = v23 + ((int64_t)v29 << 7);
                            break;
                        }
                        v30 = v30 + 1;
                        if (v30 >= v22) {
                            v31 = NULL;
                            break;
                        }
                        v28 = v28 + 128;
                        v29 = v29 + 1;
                    }
                    if (v20 < (int32_t)v31->f0x20_32) {
                        v32 = 0;
                        v33 = 0;
                        for (;;) {
                            if (*(uint64_u *)v23 == v24) {
                                v34 = (struct s_140df2790_35 *)(((int64_t)v32 << 7) + a1->f0x70_64);
                                break;
                            }
                            v33 = v33 + 1;
                            if (v33 >= v22) {
                                v34 = NULL;
                                break;
                            }
                            v23 = v23 + 128;
                            v32 = v32 + 1;
                        }
                        v19 = v19 + 1;
                        v35 = *(ptr_u *)(v34->f0x18_64 + v21 + 16);
                        v21 = v21 + 24;
                        *(uint32_u *)(v12 != 0 ? v12 : (uint64_t)&local_d4) = v20;
                        v20 = v20 + 1;
                        if (v35 == NULL) continue;
                        v36 = (void *)local_d0;
                        if (v36 != NULL) {
                            v37 = (struct s_140df2790_37 *)v35->f0x50_64;
                            if (v37 == NULL) continue;
                            do {
                                if (v37 == v36) {
                                    *(ptr_u *)v8 = v35;
                                    goto L_b33;
                                }
                                v37 = (struct s_140df2790_37 *)v37->f0x80_64;
                            } while (v37 != NULL);
                            continue;
                        }
                        *(ptr_u *)v8 = v35;
                    }
                }
            }
        L_b33:
            if (*(uint64_u *)v8 != 0) {
                v38 = (struct s_140df2790_32 *)a2->f0x28_64;
                v39 = v38->f0x0_8;
                if (v39 == 48) {
                    v40 = v39;
                } else {
                    v40 = v39;
                    v41 = v38;
                    while (v40 != 49) {
                        v42 = v38->f0x0_8;
                        a2->f0x28_64 = (uint64_t)&v38->f0x1_8;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v42 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                        v38 = (struct s_140df2790_32 *)a2->f0x28_64;
                        v43 = v38->f0x0_8;
                        if (v43 == 48) {
                            v41 = v38;
                            v40 = v43;
                            break;
                        }
                        v40 = v43;
                        v41 = v38;
                    }
                    v38 = v41;
                    v18 = (struct s_140df2790_32 *)local_c0;
                }
                v44 = v38->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v38->f0x1_8;
                if (v44 != 49) break;
                a2->f0x28_64 = (uint64_t)v18;
                break;
            }
            a2->f0x28_64 = (uint64_t)local_d8 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
            return;
        }
        if (v40 == 48) {
            return;
        }
    }
}
