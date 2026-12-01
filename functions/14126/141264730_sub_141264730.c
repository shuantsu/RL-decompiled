/* sub_141264730 @ 0x141264730
 * 888 bytes, 57 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141264744 __chkstk
 *   0x14126477b tree_init
 *   0x1412647b8 sub_141264ab0
 *   0x1412647d4 sub_141264cd0
 *   0x1412647e9 sub_141264ab0
 *   0x14126483b sub_141264bb0
 *   0x141264884 sub_1411ec540
 *   0x141264895 sub_1411ec790
 *   0x1412648ab sub_1412ba990
 *   0x1412648be sub_1411ec200
 *   0x1412648cd sub_1411ec620
 *   0x1412648db sub_1411ec540
 *   0x14126491f sub_1411ec2e0
 *   0x141264927 sub_141264ab0
 *   0x14126493f sub_1411ec540
 *   0x141264962 sub_1411ec540
 *   0x141264975 sub_1411ec790
 *   0x14126497d sub_1411f2410
 *   0x141264992 sub_1411ec540
 *   0x1412649a1 sub_1411ec540
 *   0x1412649b5 sub_1411ec790
 *   0x1412649c3 sub_1412baa80
 *   0x1412649e4 ossl_policy_data_new
 *   0x141264a0b ossl_policy_level_add_node
 *   0x141264a1c sub_1411ec470
 *   0x141264a30 sub_1411ec620
 *   0x141264a46 sub_1411ec540
 *   0x141264a62 sub_1411ec2e0
 *   0x141264a82 sub_1412ba700
 *   0x141264a8a sub_1411ec540
 * structure: 37 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141264730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141264ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141264730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1411ec200_0 * */
    uint64_t f0x20_64; /* struct s_1411ec620_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264730_32) == 44, "");

struct s_141264730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264730_33) == 16, "");

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141264730_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141264730_35 * */
    uint64_t f0x8_64; /* struct s_1412ba750_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264730_34) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141264730_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264730_35) == 24, "");

struct s_141264730_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264730_36) == 24, "");

struct s_1412ba750_2; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x141264730 sub_141264730 (888 bytes)
// likely: the result (heuristic)
int32_t sub_141264730(void *a1, void *a2, struct s_1411ec790_0 *a3, struct s_1411ec790_0 *a4, uint32_t a5)
{
    uint16_t v1;
    uint64_t v2, v7, v9, v10, v14, v27;
    uint32_t v3, v4, v15, v20, v21, v23, v25, v31;
    struct s_141264730_32 *v5;
    int32_t v6, v13, v18, v19, v24, v30;
    void *v8, *v12;
    struct s_1411ec200_0 *v11;
    struct s_141264730_33 *v16;
    struct s_1411ec200_0 *v17;
    struct s_141264730_34 *v22;
    struct s_1412376e0_0 *v26;
    struct s_141264730_36 *v28;
    struct s_1411ec620_0 *v29;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    __chkstk();
    v1 = a5;
    *(uint64_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    local_40 = 0;
    local_48 = 0;
    v2 = tree_init(&local_40, a3, v1);
    if ((int32_t)v2 < 1) {
        return v2;
    }
    v3 = (uint32_t)v2 & 4;
    v4 = (uint32_t)v2 & 2;
    shadow_1 = v3;
    if (v3 != 0) {
        *(uint32_u *)a2 = 1;
        if (v4 != 0) {
            return 0xfffffffe;
        }
    } else if (v4 != 0) {
        sub_141264ab0(local_40);
        return (uint64_t)(v3 + 1);
    }
    v5 = (struct s_141264730_32 *)local_40;
    v6 = (uint32_t)sub_141264cd0(v5);
    if (v6 < 1) {
        sub_141264ab0(v5);
        return 0;
    }
    if (v6 != 2) {
        v7 = (int32_t)v5->f0x8_32;
        v8 = (void *)v5->f0x0_64;
        v9 = *(uint64_u *)(v8 + (v7 << 5) - 16);
        if (v9 == 0) {
            v10 = (uint64_t)&v5->f0x18_64;
        } else {
            if ((uint32_t)sub_141264bb0((void *)v5 + 24, v9) == 0) {
                sub_141264ab0(v5);
                return 0;
            }
            v7 = v5->f0x8_32;
            v8 = (void *)v5->f0x0_64;
            v10 = (uint64_t)&local_48;
        }
        if ((int32_t)v7 < 2) {
            v11 = NULL;
        } else {
            v12 = v8 + 8;
            v13 = 1;
            do {
                v14 = *(uint64_u *)(v12 + 8);
                if (v14 == 0) break;
                v12 = v12 + 32;
                if ((int32_t)sub_1411ec540(*(uint64_u *)v12) < 1) goto continue_b26;
                v15 = 0;
                for (;;) {
                    v16 = (struct s_141264730_33 *)sub_1411ec790(*(uint64_u *)v12, v15);
                    if (v16->f0x8_64 != v14) goto continue_b25;
                    v17 = *(ptr_u *)v10;
                    if (v17 == NULL) {
                        v17 = (struct s_1411ec200_0 *)sub_1412ba990();
                        *(ptr_u *)v10 = v17;
                        if (v17 == NULL) goto L_b30;
                    }
                    if ((int32_t)sub_1411ec200(v17, v16) <= -1) {
                        if ((uint32_t)sub_1411ec620(*(uint64_u *)v10, v16) == 0) goto L_b30;
                    }
                continue_b25:
                    v18 = v15 + 1;
                    if (v18 < (int32_t)sub_1411ec540(*(uint64_u *)v12)) {
                        v15 = v18;
                    } else {
                        break;
                    }
                }
            continue_b26:
                v19 = v13 + 1;
                v13 = v19;
            } while (v13 < (int32_t)v5->f0x8_32);
            a4 = (struct s_1411ec790_0 *)shadow_3;
            v11 = (struct s_1411ec200_0 *)local_48;
        }
        if (v10 != (uint64_t)&local_48) {
            v11 = (struct s_1411ec200_0 *)v5->f0x18_64;
            v20 = 1;
        } else {
            v20 = 2;
        }
        if ((int32_t)sub_1411ec540(a4) < 1) {
            v21 = 1;
        } else {
            v22 = *(ptr_u *)(((int64_t)(int32_t)v5->f0x8_32 << 5) + v5->f0x0_64 - 16);
            if ((int32_t)sub_1411ec540(a4) >= 1) {
                v23 = 0;
                for (;;) {
                    if ((uint32_t)sub_1411f2410(sub_1411ec790(a4, v23)) != 746) goto continue_141264990;
                    v5->f0x28_32 = v5->f0x28_32 | 2;
                    v21 = 1;
                    goto L_b50;
                continue_141264990:
                    v24 = v23 + 1;
                    if (v24 < (int32_t)sub_1411ec540(a4)) {
                        v23 = v24;
                    } else {
                        break;
                    }
                }
            }
            if ((int32_t)sub_1411ec540(a4) < 1) {
                v21 = 1;
            } else {
                v25 = 0;
                for (;;) {
                    v26 = (struct s_1412376e0_0 *)sub_1411ec790(a4, v25);
                    v27 = sub_1412baa80(v11, v26);
                    if (v27 == 0) {
                        if (v22 == NULL) goto continue_b48;
                        v28 = (struct s_141264730_36 *)ossl_policy_data_new(0, v26, *(uint32_u *)v22->f0x0_64 & 0x10);
                        if (v28 == NULL) {
                            v21 = 0;
                            break;
                        }
                        v28->f0x10_64 = *(uint64_u *)(v22->f0x0_64 + 16);
                        v28->f0x0_32 = 12;
                        v27 = ossl_policy_level_add_node(0, v28, v22->f0x8_64, v5);
                    }
                    v29 = (struct s_1411ec620_0 *)v5->f0x20_64;
                    if (v29 == NULL) {
                        v29 = (struct s_1411ec620_0 *)sub_1411ec470();
                        v5->f0x20_64 = (uint64_t)v29;
                        if (v29 == NULL) {
                            v21 = 1;
                            break;
                        }
                    }
                    if ((uint32_t)sub_1411ec620(v29, v27) == 0) {
                        v21 = 0;
                        break;
                    }
                continue_b48:
                    a4 = (struct s_1411ec790_0 *)shadow_3;
                    v30 = v25 + 1;
                    if (v30 >= (int32_t)sub_1411ec540(a4)) {
                        v21 = 1;
                        break;
                    }
                    v25 = v30;
                }
            }
        }
    L_b50:
        if (v20 == 2) {
            sub_1411ec2e0(v11);
        }
        if (v21 == 0) {
            sub_141264ab0(v5);
            return 0;
        }
        v31 = shadow_1;
        *(ptr_u *)shadow_0 = v5;
        if (v31 != 0) {
            if ((int32_t)sub_1411ec540(sub_1412ba700(v5)) < 1) {
                return 0xfffffffe;
            }
        }
    } else {
        sub_141264ab0(v5);
        if (v3 != 0) {
            return 0xfffffffe;
        }
    }
    return 1;
L_b30:
    if (v10 != (uint64_t)&local_48) {
        sub_141264ab0(v5);
        return 0;
    }
    sub_1411ec2e0(local_48);
    sub_141264ab0(v5);
    return 0;
}
