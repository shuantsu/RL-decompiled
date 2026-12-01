/* sub_1408a04c0 @ 0x1408a04c0
 * 726 bytes, 41 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a0512 (indirect)
 *   0x1408a053f (indirect)
 *   0x1408a055b (indirect)
 *   0x1408a059c (indirect)
 *   0x1408a05d6 sub_1405b6500
 *   0x1408a05e2 sub_1405ba910
 *   0x1408a06a1 (indirect)
 *   0x1408a0723 (indirect)
 *   0x1408a0782 __security_check_cookie
 * structure: 24 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 * interface:
 *   signature: void sub_1408a04c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a04c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a04c0_35 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a04c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a04c0_1) == 48, "");

struct s_1408a04c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_1408a04c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a04c0_0) == 1608, "");

struct s_1408a04c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a04c0_32) == 2, "");

struct s_1408a04c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a04c0_34 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_1408a04c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a04c0_33) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a04c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a04c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a04c0_34) == 136, "");

struct s_1408a04c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a04c0_35) == 160, "");

// 0x1408a04c0 sub_1408a04c0 (726 bytes)
// likely: that there is no result (heuristic)
void sub_1408a04c0(struct s_1408a04c0_0 *a1, struct s_1408a04c0_1 *a2)
{
    struct s_1408a04c0_32 *v1, *v4, *v9, *v14, *v16, *v20, *v23, *v27, *v28, *v29, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v13, v15, v24, v33;
    void *v6, *v18;
    struct s_1408a04c0_33 *v12, *v17;
    struct s_1408a04c0_34 *v19;
    uint8_t v21, v22, v25, v26, v30, v31, v34, v35;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[128];

    v1 = (struct s_1408a04c0_32 *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_c8 = 0;
    v3 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_c8) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (struct s_1408a04c0_32 *)a2->f0x28_64;
    local_c0 = 0;
    v5 = v4->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v4->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_c0) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = v7 != 0 ? v7 : (uint64_t)&local_c0;
    v9 = (struct s_1408a04c0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v9->f0x1_8;
    if (v9->f0x1_8 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = local_c8;
    v12 = (struct s_1408a04c0_33 *)a1->f0x640_64;
    if (v11 != 0) {
        v13 = *(uint64_u *)&g_1424f7dd8;
        if (v13 == 0) {
            *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
            sub_1405ba910();
            v11 = local_c8;
            v13 = *(uint64_u *)&g_1424f7dd8;
        }
        if (v11 != v13) {
            v14 = (struct s_1408a04c0_32 *)a2->f0x28_64;
            v15 = v14->f0x0_16;
            v16 = (void *)v14 + 2;
            a2->f0x28_64 = (uint64_t)v16;
            do {
                *(uint64_u *)v8 = 0;
                if (v12 != NULL) {
                    v17 = NULL;
                    v18 = (void *)local_c8;
                    while (v17 == NULL) {
                        if (v18 != NULL) {
                            v19 = (struct s_1408a04c0_34 *)v12->f0x50_64;
                            if (v19 == NULL) {
                                v17 = NULL;
                                goto continue_b18;
                            }
                            while (v19 != v18) {
                                v19 = (struct s_1408a04c0_34 *)v19->f0x80_64;
                                if (v19 == NULL) {
                                    v17 = *(ptr_u *)v8;
                                    goto continue_b18;
                                }
                            }
                        }
                        *(ptr_u *)v8 = v12;
                        v17 = v12;
                        v18 = (void *)local_c8;
                    continue_b18:
                        v12 = (struct s_1408a04c0_33 *)v12->f0x298_64;
                        if (v12 == NULL) break;
                    }
                }
                if (*(uint64_u *)v8 == 0) {
                    a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v15;
                    return;
                }
                v20 = (struct s_1408a04c0_32 *)a2->f0x28_64;
                v21 = v20->f0x0_8;
                if (v21 == 48) {
                    v22 = v21;
                } else {
                    v22 = v21;
                    v23 = v20;
                    for (;;) {
                        if (v22 == 49) {
                            v20 = v23;
                            break;
                        }
                        v24 = v20->f0x0_8;
                        a2->f0x28_64 = (uint64_t)&v20->f0x1_8;
                        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v24 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                        v20 = (struct s_1408a04c0_32 *)a2->f0x28_64;
                        v25 = v20->f0x0_8;
                        if (v25 == 48) {
                            v22 = v25;
                            break;
                        }
                        v22 = v25;
                        v23 = v20;
                    }
                }
                v26 = v20->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v20->f0x1_8;
                if (v26 == 49) {
                    a2->f0x28_64 = (uint64_t)v16;
                }
            } while (v22 != 48);
            return;
        }
    }
    v27 = (struct s_1408a04c0_32 *)a2->f0x28_64;
    v15 = v27->f0x0_16;
    v28 = (void *)v27 + 2;
    a2->f0x28_64 = (uint64_t)v28;
    while (v12 != NULL) {
        *(ptr_u *)v8 = v12;
        v29 = (struct s_1408a04c0_32 *)a2->f0x28_64;
        v12 = (struct s_1408a04c0_33 *)v12->f0x298_64;
        v30 = v29->f0x0_8;
        if (v30 == 48) {
            v31 = v30;
        } else {
            v31 = v30;
            v32 = v29;
            for (;;) {
                if (v31 == 49) {
                    v29 = v32;
                    break;
                }
                v33 = v29->f0x0_8;
                a2->f0x28_64 = (uint64_t)&v29->f0x1_8;
                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v33 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                v29 = (struct s_1408a04c0_32 *)a2->f0x28_64;
                v34 = v29->f0x0_8;
                if (v34 == 48) {
                    v31 = v34;
                    break;
                }
                v31 = v34;
                v32 = v29;
            }
        }
        v35 = v29->f0x0_8;
        a2->f0x28_64 = (uint64_t)&v29->f0x1_8;
        if (v35 == 49) {
            a2->f0x28_64 = (uint64_t)v28;
        }
        if (v31 == 48) {
            return;
        }
    }
    *(uint64_u *)v8 = 0;
    a2->f0x28_64 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v15;
    return;
}
