/* sub_1408a3f10 @ 0x1408a3f10
 * 792 bytes, 39 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a3f6f (indirect)
 *   0x1408a3f9d (indirect)
 *   0x1408a3fb9 (indirect)
 *   0x1408a3ffa (indirect)
 *   0x1408a403b sub_140324c10
 *   0x1408a405e memcpy (import)
 *   0x1408a406d sub_1403ab3f0
 *   0x1408a409d sub_140396550
 *   0x1408a40b2 sub_140324820
 *   0x1408a41b2 (indirect)
 *   0x1408a4202 __security_check_cookie
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141cb19d0 u"(%s:%04X) Call to LocalPlayerControllers() with BaseClass of..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1408a3f10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a3f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a3f10_33 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a3f10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3f10_1) == 48, "");

struct s_1408a3f10_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a3f10_32) == 2, "");

struct s_1408a3f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3f10_33) == 160, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408a3f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3f10_34) == 1900, "");

struct s_1408a3f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a3f10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3f10_35) == 88, "");

struct s_1408a3f10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1408a3f10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3f10_36) == 128, "");

struct s_1408a3f10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a3f10_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3f10_37) == 136, "");

// 0x1408a3f10 sub_1408a3f10 (792 bytes)
// likely: that there is no result (heuristic)
void sub_1408a3f10(uint64_t a1, struct s_1408a3f10_1 *a2)
{
    struct s_1408a3f10_32 *v1, *v3, *v8, *v9, *v11, *v21, *v24, *v34;
    uint64_t v2, v4, v6, v7, v10, v13, v20, v25, v31, v33, v35;
    void *v5, *v16, *v29;
    int32_t v12, v19, v32;
    struct s_1408a3f10_34 *v14;
    struct s_1408a3f10_35 *v15;
    struct s_1408a3f10_36 *v17;
    struct s_1408a3f10_37 *v18;
    uint8_t v22, v23, v26, v27;
    struct s_1408a3f10_33 *v28;
    uint32_t v30;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint8_t local_b8[128];

    local_d8 = 0;
    v1 = (struct s_1408a3f10_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    local_c0 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a3f10_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_c0) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_c0;
    v8 = (struct s_1408a3f10_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    if (v8->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (struct s_1408a3f10_32 *)a2->f0x28_64;
    if (local_d8 != 0) {
        v10 = v9->f0x0_16;
        v11 = (void *)v9 + 2;
        a2->f0x28_64 = (uint64_t)v11;
        v12 = 0;
        v13 = 0;
        do {
            *(uint64_u *)v7 = 0;
            v14 = *(ptr_u *)&g_1424fb810;
            if (v12 < (int32_t)v14->f0x768_32) {
                v15 = NULL;
                v16 = (void *)local_d8;
                while (v15 == NULL) {
                    v17 = *(ptr_u *)(v14->f0x760_64 + (v13 << 3));
                    if (v17 == NULL) {
                        v15 = NULL;
                        goto continue_b26;
                    }
                    v15 = (struct s_1408a3f10_35 *)v17->f0x78_64;
                    if (v15 == NULL) goto continue_b26;
                    if (v16 == NULL) {
                        *(ptr_u *)v7 = v15;
                        v14 = *(ptr_u *)&g_1424fb810;
                        v16 = (void *)local_d8;
                    } else {
                        v18 = (struct s_1408a3f10_37 *)v15->f0x50_64;
                        if (v18 == NULL) {
                            v15 = NULL;
                            goto continue_b26;
                        }
                        while (v18 != v16) {
                            v18 = (struct s_1408a3f10_37 *)v18->f0x80_64;
                            if (v18 == NULL) {
                                v15 = *(ptr_u *)v7;
                                goto continue_b26;
                            }
                        }
                        *(ptr_u *)v7 = v15;
                        v14 = *(ptr_u *)&g_1424fb810;
                        v16 = (void *)local_d8;
                    }
                continue_b26:
                    v19 = v12 + 1;
                    v13 = v13 + 1;
                    if (v19 >= (int32_t)v14->f0x768_32) {
                        v12 = v19;
                        break;
                    }
                    v12 = v19;
                }
            }
            if (*(uint64_u *)v7 == 0) {
                v20 = *(uint64_u *)(a2->f0x18_64 + 152) + 1 + v10;
                a2->f0x28_64 = v20;
                return;
            }
            v21 = (struct s_1408a3f10_32 *)a2->f0x28_64;
            v22 = v21->f0x0_8;
            if (v22 == 48) {
                v23 = v22;
            } else {
                v23 = v22;
                v24 = v21;
                for (;;) {
                    if (v23 == 49) {
                        v21 = v24;
                        break;
                    }
                    v25 = v21->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v21->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v25 << 3)))(a2->f0x20_64, a2, local_b8) /* likely */;
                    v21 = (struct s_1408a3f10_32 *)a2->f0x28_64;
                    v26 = v21->f0x0_8;
                    if (v26 == 48) {
                        v23 = v26;
                        break;
                    }
                    v23 = v26;
                    v24 = v21;
                }
            }
            v27 = v21->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v21->f0x1_8;
            if (v27 == 49) {
                a2->f0x28_64 = (uint64_t)v11;
            }
        } while (v23 != 48);
        return;
    }
    v28 = (struct s_1408a3f10_33 *)a2->f0x18_64;
    v29 = (void *)v9 - v28->f0x98_64;
    if (v28 != NULL) {
        sub_1403ab3f0(v28, &local_d0, 0);
        v30 = *(uint32_u *)local_c8;
    } else {
        local_d0 = 0;
        *(uint32_u *)local_c8 = 5;
        *(uint32_u *)&local_c8[4] = 5;
        v31 = sub_140324c10(v28, 10, 8) /* likely */;
        local_d0 = v31;
        v32 = *(uint32_u *)local_c8;
        if (v32 == 0) {
            v30 = v32;
        } else {
            memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
            v30 = *(uint32_u *)local_c8;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"(%s:%04X) Call to LocalPlayerControllers() with BaseClass of None", v30 != 0 ? local_d0 : (uint64_t)&g_141a682c0, v29) /* likely */;
    *(uint64_u *)local_c8 = 0;
    v33 = local_d0;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    v34 = (struct s_1408a3f10_32 *)a2->f0x28_64;
    v35 = v34->f0x0_16;
    a2->f0x28_64 = (uint64_t)v34 + 2;
    v20 = v35 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
    a2->f0x28_64 = v20;
    return;
}
