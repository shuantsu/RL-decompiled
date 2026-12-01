/* sub_140316600 @ 0x140316600
 * 1557 bytes, 74 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b84a0
 * calls:
 *   0x14031663d sub_140307700
 *   0x140316656 sub_14038f5c0
 *   0x1403166c4 sub_140315e20
 *   0x14031670c sub_1403a7bd0
 *   0x14031674d sub_1402d86e0
 *   0x14031679c sub_14031b450
 *   0x1403167d8 sub_140315e20
 *   0x1403167ec sub_1402d86e0
 *   0x1403168a8 sub_140ddc960
 *   0x1403168c3 (indirect)
 *   0x1403168f8 sub_140ddc960
 *   0x140316913 (indirect)
 *   0x140316934 sub_140ddc960
 *   0x140316953 (indirect)
 *   0x140316972 sub_140396550
 *   0x140316985 sub_140ddc960
 *   0x1403169a5 (indirect)
 *   0x1403169c9 sub_140396550
 *   0x140316a44 sub_1402d86e0
 *   0x140316ae6 sub_1403010a0
 *   0x140316b12 sub_140ddc960
 *   0x140316b24 (indirect)
 *   0x140316b4e sub_140ddc960
 *   0x140316b69 (indirect)
 *   0x140316b88 sub_1402dae00
 *   0x140316ba3 sub_140ddc960
 *   0x140316bb5 (indirect)
 *   0x140316bd5 sub_140ddc960
 *   0x140316be7 (indirect)
 *   0x140316bf5 __security_check_cookie
 * structure: 36 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55d50 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140316600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55d50; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xc0_64 */

struct s_140316600_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316600_32) == 8, "");

struct s_140316600_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316600_33) == 88, "");

struct s_140316600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316600_34) == 28, "");

struct s_140316600_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140316600_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316600_35) == 88, "");

struct s_140316600_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316600_36) == 492, "");

struct s_140316600_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316600_37) == 76, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140316600_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140316600_38) == 28, "");

// 0x140316600 sub_140316600 (1557 bytes)
// likely: the result (heuristic)
uint64_t sub_140316600(struct class_141b55d50 *this, void *a2, uint64_t a3)
{
    struct s_140316600_32 *v1;
    uint64_t v2, v5, v12, v17, v22, v26, v28, v29, v30, v31, v32, v34, v36, v38;
    struct s_140316600_33 *v3;
    int32_t v4, v9, v11, v19, v20, v21, v23, v24, v25, v27;
    struct s_140316600_35 *v6;
    struct s_140316600_37 *v7;
    uint32_t v8, v10, v14;
    void *v13, *v15, *v16, *v18, *v33, *v35, *v37, *v39;
    uint8_t local_108[8];
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_dc[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (struct s_140316600_32 *)this->f0x90_64;
    v2 = sub_140307700(v1, a2);
    if (v2 == 0) {
        v3 = (struct s_140316600_33 *)sub_14038f5c0(88) /* likely */;
        *(ptr_u *)local_108 = v3;
        if (v3 != NULL) {
            *(uint128_u *)v3 = 0;
            *(uint128_u *)&v3->f0x10_64 = 0;
            *(uint128_u *)((void *)v3 + 32) = 0;
            *(uint128_u *)&v3->f0x30_64 = 0;
            *(uint128_u *)((void *)v3 + 64) = 0;
            v3->f0x50_64 = 0;
            *(ptr_u *)local_108 = (void *)v3 + 8;
            v3->f0x8_64 = 0;
            v3->f0x10_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            v3->f0x38_64 = 0;
            v3->f0x48_64 = 0;
            v3->f0x50_32 = 0;
        }
        local_b8 = (uint64_t)a2;
        local_b0 = (uint64_t)v3;
        sub_140315e20(v1, local_108, &local_b8, 0);
        v2 = *(uint64_u *)(v1->f0x0_64 + (int64_t)*(int32_u *)local_108 * 24 + 8);
    }
    *(uint64_u *)v2 = a3;
    *(ptr_u *)local_108 = &local_a8;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    sub_1403a7bd0(a2, &local_a8, 0);
    local_f8 = (uint64_t)&local_a8;
    local_f0 = 0;
    local_ec = 1;
    local_e8 = (uint64_t)local_98;
    local_e0 = 0xffffffff;
    *(uint32_u *)local_dc = 0;
    *(uint32_u *)&local_dc[4] = 0;
    if (*(uint32_u *)local_80 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_f0);
        v4 = *(uint32_u *)local_dc;
    }
    local_d0 = (uint64_t)&local_a8;
    local_c8 = (uint64_t)&local_a8;
    *(uint64_u *)local_c0 = 0;
    for (;;) {
        if (v4 < 0 || v4 >= *(int32_u *)(local_e8 + 24)) break;
        v5 = *(uint64_u *)local_f8 + (int64_t)v4 * 24 + 8;
        v6 = (struct s_140316600_35 *)sub_14031b450(this, *(uint64_u *)v5) /* likely */;
        if (v6 == NULL || (*(uint32_u *)(v6->f0x50_64 + 488) & 0x1000000) == 0) {
            v6 = NULL;
        }
        local_b8 = *(uint64_u *)v5;
        local_b0 = (uint64_t)v6;
        sub_140315e20(v2 + 8, local_108, &local_b8, 0);
        local_e0 = local_e0 & ~local_ec;
        sub_1402d86e0(&local_f0);
        v4 = *(uint32_u *)local_dc;
    }
    if (*(uint32_u *)local_c0 != 0 && *(uint32_u *)&local_c0[4] != 0) {
        v7 = (struct s_140316600_37 *)local_c8;
        v8 = v7->f0x8_32 - v7->f0x34_32;
        if (v8 < 4) {
            v9 = 1;
        } else {
            v10 = v8 >> 1;
            v9 = (uint32_t)1 << ((uint8_t)((32 - clz32(v10 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v10 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v8 >= 1) {
            v11 = v7->f0x48_32;
            if (v11 != 0) {
                if (v11 >= v9 && v11 <= v9) goto L_b52;
            }
            v7->f0x48_32 = v9;
            v12 = v7->f0x40_64;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_1423b8e90;
                if (v13 == NULL) {
                    sub_140ddc960();
                    v13 = *(ptr_u *)&g_1423b8e90;
                }
                v12 = VCALL(v13, 3)(v13, v12, 0, 8) /* likely */;
                v7->f0x40_64 = v12;
            }
            v14 = v7->f0x48_32;
            if (v14 != 0) {
                if ((int32_t)v14 < 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v14, 0) /* likely */;
                } else if (v14 > 1) {
                    if (v12 != 0) {
                        v15 = *(ptr_u *)&g_1423b8e90;
                        if (v15 == NULL) {
                            sub_140ddc960();
                            v15 = *(ptr_u *)&g_1423b8e90;
                        }
                        v7->f0x40_64 = VCALL(v15, 3)(v15, v12, v14 << 2, 8) /* likely */;
                    } else if ((int32_t)v14 < 1) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                    } else {
                        v16 = *(ptr_u *)&g_1423b8e90;
                        if (v16 == NULL) {
                            sub_140ddc960();
                            v16 = *(ptr_u *)&g_1423b8e90;
                        }
                        v17 = VCALL(v16, 3)(v16, 0, v14 << 2, 8) /* likely */;
                        v7->f0x40_64 = v17;
                        if (v17 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                        }
                    }
                } else if (v12 != 0) {
                    v18 = *(ptr_u *)&g_1423b8e90;
                    if (v18 == NULL) {
                        sub_140ddc960();
                        v18 = *(ptr_u *)&g_1423b8e90;
                    }
                    v7->f0x40_64 = VCALL(v18, 3)(v18, v12, 0, 8) /* likely */;
                }
                v19 = v7->f0x48_32;
                if (v19 >= 1) {
                    v20 = v19;
                    v21 = 0;
                    do {
                        v22 = v7->f0x40_64;
                        *(uint32_u *)(((v22 == 0 ? (uint64_t)v7 + 56 : 0) | v22) + ((((int64_t)v20 - 1) & v21) << 2)) = 0xffffffff;
                        v23 = v21 + 1;
                        v24 = v7->f0x48_32;
                        v20 = v24;
                        v21 = v23;
                    } while (v21 < v20);
                }
                local_f8 = (uint64_t)v7;
                local_f0 = 0;
                local_ec = 1;
                local_e8 = (uint64_t)v7 + 16;
                local_e0 = 0xffffffff;
                *(uint64_u *)local_dc = 0;
                if (v7->f0x28_32 == 0) {
                    v25 = 0;
                L_b49:
                    if (v25 < 0 || v25 >= *(int32_u *)(local_e8 + 24)) goto L_b52;
                    v26 = *(uint64_u *)local_f8 + (int64_t)v25 * 24;
                    v27 = (v7->f0x48_32 - 1) & *(uint32_u *)v26;
                    *(uint32_u *)(v26 + 20) = v27;
                    v28 = (uint64_t)v7 + 56;
                    v29 = v7->f0x40_64;
                    *(uint32_u *)(v26 + 16) = *(uint32_u *)(((v29 == 0 ? v28 : 0) | v29) + ((((int64_t)(int32_t)v7->f0x48_32 - 1) & v27) << 2));
                    v30 = v7->f0x40_64;
                    *(uint32_u *)(((v30 == 0 ? v28 : 0) | v30) + ((((int64_t)(int32_t)v7->f0x48_32 - 1) & v27) << 2)) = v25;
                    local_e0 = local_e0 & ~local_ec;
                }
                sub_1402d86e0(&local_f0);
                v25 = *(uint32_u *)local_dc;
                goto L_b49;
            }
        }
    }
L_b52:
    v31 = sub_1403010a0((void *)this + 192, 1);
    *(ptr_u *)(this->f0xc0_64 + ((int64_t)(int32_t)v31 << 3)) = a2;
    local_60 = 0;
    v32 = local_68;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1423b8e90;
        if (v33 == NULL) {
            sub_140ddc960();
            v33 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v33, 4)(v33, v32) /* likely */;
        local_68 = 0;
    }
    *(uint32_u *)local_a0 = 0;
    if (*(uint32_u *)&local_a0[4] != 0) {
        *(uint32_u *)&local_a0[4] = 0;
        v34 = local_a8;
        if (v34 != 0) {
            v35 = *(ptr_u *)&g_1423b8e90;
            if (v35 == NULL) {
                sub_140ddc960();
                v35 = *(ptr_u *)&g_1423b8e90;
            }
            local_a8 = VCALL(v35, 3)(v35, v34, 0, 8) /* likely */;
        }
    }
    local_78 = 0;
    *(uint32_u *)local_80 = 0;
    if (*(uint32_u *)&local_80[4] != 0) {
        *(uint32_u *)&local_80[4] = 0;
        sub_1402dae00(local_98, 0);
    }
    v36 = local_88;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1423b8e90;
        if (v37 == NULL) {
            sub_140ddc960();
            v37 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v37, 4)(v37, v36) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    v38 = local_a8;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_1423b8e90;
        if (v39 == NULL) {
            sub_140ddc960();
            v39 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v39, 4)(v39, v38) /* likely */;
    }
    return a3;
}
