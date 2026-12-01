/* sub_1408a3ba0 @ 0x1408a3ba0
 * 869 bytes, 46 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a3bf9 (indirect)
 *   0x1408a3c26 (indirect)
 *   0x1408a3c42 (indirect)
 *   0x1408a3c8a (indirect)
 *   0x1408a3cb5 (indirect)
 *   0x1408a3cce sub_140396550
 *   0x1408a3d78 _wcsicmp (import)
 *   0x1408a3d9b _wcsicmp (import)
 *   0x1408a3e75 (indirect)
 *   0x1408a3ed4 sub_140324820
 *   0x1408a3ee5 __security_check_cookie
 * structure: 25 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141cb4290 u"VarClass of None passed into SequenceOp::LinkedVariables()"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cb4308 g_141cb4308 arg
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408a3ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a3ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1408a3ba0_33 * */
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_1408a3ba0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3ba0_1) == 48, "");

struct s_1408a3ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3ba0_0) == 284, "");

struct s_1408a3ba0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408a3ba0_32) == 2, "");

struct s_1408a3ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3ba0_33) == 160, "");

struct s_1408a3ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a3ba0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3ba0_34) == 88, "");

struct s_1408a3ba0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a3ba0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3ba0_35) == 136, "");

// 0x1408a3ba0 sub_1408a3ba0 (869 bytes)
// likely: that there is no result (heuristic)
void sub_1408a3ba0(struct s_1408a3ba0_0 *a1, struct s_1408a3ba0_1 *a2)
{
    struct s_1408a3ba0_32 *v1, *v3, *v8, *v10, *v11, *v12, *v27, *v30, *v34;
    uint64_t v2, v4, v6, v7, v9, v14, v16, v17, v18, v19, v20, v26, v31, v35, v36, v37;
    void *v5, *v21, *v22;
    int32_t v13, v15, v25;
    struct s_1408a3ba0_34 *v23;
    struct s_1408a3ba0_35 *v24;
    uint8_t v28, v29, v32, v33;
    uint16_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[128];

    local_e0 = 0;
    v1 = (struct s_1408a3ba0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v1->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_e0) /* likely */;
    local_d8 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (struct s_1408a3ba0_32 *)a2->f0x28_64;
    v4 = v3->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v3->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_d8) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_d8;
    local_f0 = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (struct s_1408a3ba0_32 *)a2->f0x28_64;
    v9 = v8->f0x0_8;
    a2->f0x28_64 = (uint64_t)&v8->f0x1_8;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_f0) /* likely */;
    v10 = (struct s_1408a3ba0_32 *)a2->f0x28_64;
    a2->f0x28_64 = (uint64_t)&v10->f0x1_8;
    if (v10->f0x1_8 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    if (local_e0 != 0) {
        v11 = (struct s_1408a3ba0_32 *)a2->f0x28_64;
        local_f8 = v11->f0x0_16;
        v12 = (void *)v11 + 2;
        local_d0 = (uint64_t)v12;
        a2->f0x28_64 = (uint64_t)v12;
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            *(uint64_u *)v7 = 0;
            if (v13 < (int32_t)a1->f0x118_32) {
                v17 = v14 * 88;
                while (*(uint64_u *)v7 == 0) {
                    v18 = *(uint32_u *)local_e8 != 0 ? local_f0 : (uint64_t)&g_141a682c0;
                    v19 = a1->f0x110_64 + v17;
                    if (*(uint32_u *)(v19 + 32) == 0) {
                        v20 = (uint64_t)&g_141a682c0;
                    } else {
                        v20 = *(uint64_u *)(v19 + 24);
                    }
                    if ((uint32_t)_wcsicmp(v20, v18) /* likely */ != 0) {
                        if ((uint32_t)_wcsicmp(*(uint32_u *)local_e8 != 0 ? local_f0 : (uint64_t)&g_141a682c0, &g_141cb4308) /* likely */ != 0) {
                            v13 = v13 + 1;
                            v17 = v17 + 88;
                            v14 = v14 + 1;
                            goto continue_b29;
                        }
                    }
                    v21 = (void *)a1->f0x110_64;
                    if (v15 < *(int32_u *)(v21 + v17 + 16)) {
                        v22 = (void *)local_e0;
                        for (;;) {
                            if (*(uint64_u *)v7 != 0) goto continue_b29;
                            v23 = *(ptr_u *)(*(uint64_u *)(v21 + v17 + 8) + (v16 << 3));
                            if (v23 == NULL) goto continue_b26;
                            if (v22 == NULL) {
                                *(ptr_u *)v7 = v23;
                                v22 = (void *)local_e0;
                            } else {
                                v24 = (struct s_1408a3ba0_35 *)v23->f0x50_64;
                                if (v24 == NULL) goto continue_b26;
                                while (v24 != v22) {
                                    v24 = (struct s_1408a3ba0_35 *)v24->f0x80_64;
                                    if (v24 == NULL) goto continue_b26;
                                }
                                *(ptr_u *)v7 = v23;
                                v22 = (void *)local_e0;
                            }
                        continue_b26:
                            v25 = v15 + 1;
                            v16 = v16 + 1;
                            v21 = (void *)a1->f0x110_64;
                            if (v25 < *(int32_u *)(v21 + v17 + 16)) {
                                v15 = v25;
                            } else {
                                v15 = v25;
                                break;
                            }
                        }
                    }
                    if (*(uint64_u *)v7 == 0) {
                        v13 = v13 + 1;
                        v17 = v17 + 88;
                        v14 = v14 + 1;
                        v15 = 0;
                        v16 = 0;
                    }
                continue_b29:
                    if (v13 >= (int32_t)a1->f0x118_32) break;
                }
                v12 = (struct s_1408a3ba0_32 *)local_d0;
            }
            if (*(uint64_u *)v7 == 0) {
                v26 = (uint64_t)local_f8 + 1 + *(uint64_u *)(a2->f0x18_64 + 152);
                a2->f0x28_64 = v26;
                goto L_b43;
            }
            v27 = (struct s_1408a3ba0_32 *)a2->f0x28_64;
            v28 = v27->f0x0_8;
            if (v28 == 48) {
                v29 = v28;
            } else {
                v29 = v28;
                v30 = v27;
                while (v29 != 49) {
                    v31 = v27->f0x0_8;
                    a2->f0x28_64 = (uint64_t)&v27->f0x1_8;
                    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v31 << 3)))(a2->f0x20_64, a2, local_c8) /* likely */;
                    v27 = (struct s_1408a3ba0_32 *)a2->f0x28_64;
                    v32 = v27->f0x0_8;
                    if (v32 == 48) {
                        v30 = v27;
                        v29 = v32;
                        break;
                    }
                    v29 = v32;
                    v30 = v27;
                }
                v27 = v30;
                v12 = (struct s_1408a3ba0_32 *)local_d0;
            }
            v33 = v27->f0x0_8;
            a2->f0x28_64 = (uint64_t)&v27->f0x1_8;
            if (v33 == 49) {
                a2->f0x28_64 = (uint64_t)v12;
            }
        } while (v29 != 48);
    } else {
        sub_140396550(a2, 769, u"VarClass of None passed into SequenceOp::LinkedVariables()") /* likely */;
        v34 = (struct s_1408a3ba0_32 *)a2->f0x28_64;
        v35 = v34->f0x0_16;
        a2->f0x28_64 = (uint64_t)v34 + 2;
        v36 = v35 + (*(uint64_u *)(a2->f0x18_64 + 152) + 1);
        a2->f0x28_64 = v36;
    }
L_b43:
    *(uint64_u *)local_e8 = 0;
    v37 = local_f0;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return;
}
