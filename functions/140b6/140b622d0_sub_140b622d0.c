/* sub_140b622d0 @ 0x140b622d0
 * 700 bytes, 50 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b62329 sub_140324c10
 *   0x140b6235b sub_140324820
 *   0x140b6237e sub_140324820
 *   0x140b623f3 _wcsicmp (import)
 *   0x140b62407 _wcsicmp (import)
 *   0x140b62480 sub_140324820
 *   0x140b62493 __security_check_cookie
 *   0x140b62522 sub_140b67170
 *   0x140b62537 sub_140324820
 *   0x140b62566 sub_140324820
 *   0x140b62579 sub_140324820
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 * interface:
 *   signature: i32@rax sub_140b622d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b622d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140b622d0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140b622d0_32 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b622d0_3) == 16, "");

struct s_140b622d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b622d0_1) == 66, "");

struct s_140b622d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b622d0_0) == 156, "");

struct s_140b622d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b622d0_32) == 6, "");

struct s_140b622d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b622d0_33) == 16, "");

// 0x140b622d0 sub_140b622d0 (700 bytes)
// likely: the result (heuristic)
int32_t sub_140b622d0(struct s_140b622d0_0 *a1, struct s_140b622d0_1 *a2, uint32_t a3, struct s_140b622d0_3 *a4)
{
    struct s_140b622d0_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v11, v15, v19, v22, v25, v26, v27, v30;
    int32_t v4, v23, v28, v29;
    uint8_t v7;
    bool v9, v12, v13, v14, v16, v17;
    uint32_t v10;
    void *v18, *v20, *v21;
    struct s_140b622d0_33 *v24;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a2;
    local_68 = 0;
    local_60 = 3;
    local_5c = 3;
    v1 = (struct s_140b622d0_32 *)sub_140324c10(0, 6, 8) /* likely */;
    local_68 = (uint64_t)v1;
    v1->f0x0_32 = 0x2d002d;
    v1->f0x4_16 = 0;
    if ((void *)a4 != &local_68) {
        v2 = a4->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a4->f0x0_64 = (uint64_t)v1;
        a4->f0x8_32 = 3;
        a4->f0xc_32 = 3;
        v1 = NULL;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if ((int32_t)a1->f0x98_32 < 1) {
        a2->f0x38_64 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            v6 = a1->f0x90_64 + v3;
            v7 = *(uint8_t *)(v6 + 64);
            if (v7 != a2->f0x40_8 || *(uint8_t *)(v6 + 65) != a2->f0x41_8) goto continue_b30;
            if (v7 == 2 || v7 == 3) {
                if (*(uint64_u *)v6 == 0 || a2->f0x0_64 == 0) {
                    v8 = *(uint64_u *)(v6 + 8);
                    if (v8 == 0) {
                        v9 = *(uint64_u *)v6 == a2->f0x0_64;
                        v10 = v9;
                    } else {
                        v11 = a2->f0x8_64;
                        if (v11 == 0) {
                            v12 = *(uint64_u *)v6 == a2->f0x0_64;
                            v10 = v12;
                        } else if (v8 != v11 || *(uint64_u *)(v6 + 16) != a2->f0x10_64) {
                            v10 = 0;
                        } else {
                            v10 = 1;
                        }
                    }
                } else {
                    v13 = *(uint64_u *)v6 == a2->f0x0_64;
                    v10 = v13;
                }
            } else if (v7 != 11) {
                v14 = *(uint64_u *)v6 == a2->f0x0_64;
                v10 = v14;
            } else {
                if (a2->f0x38_32 == 0) {
                    v15 = (uint64_t)&g_141a682c0;
                } else {
                    v15 = a2->f0x30_64;
                }
                if (*(uint32_u *)(v6 + 56) == 0) {
                    v16 = (uint32_t)_wcsicmp(&g_141a682c0, v15) /* likely */ == 0;
                    v10 = v16;
                } else {
                    v17 = (uint32_t)_wcsicmp(*(uint64_u *)(v6 + 48), v15) /* likely */ == 0;
                    v10 = v17;
                }
            }
            if (v10 == 0) goto continue_b30;
            v18 = (void *)a1->f0x90_64;
            v19 = (int64_t)v4 * 136 + (uint64_t)v18;
            if (*(int32_u *)(v19 + 112) >= 1) {
                v20 = v18 + v5 * 136;
                v21 = *(ptr_u *)(v20 + 104);
                v22 = 0;
                v23 = 0;
                do {
                    if (*(uint32_u *)(v21 + v22) != a3) goto continue_140b624e6;
                    v24 = (struct s_140b622d0_33 *)sub_140b67170(*(uint64_u *)(v19 + 104) + (((int64_t)v23 * 3 + 1) << 3), &local_58);
                    if ((void *)a4 != v24) {
                        v25 = a4->f0x0_64;
                        if (v25 != 0) {
                            sub_140324820(v25) /* likely */;
                        }
                        a4->f0x0_64 = v24->f0x0_64;
                        v24->f0x0_64 = 0;
                        a4->f0x8_32 = v24->f0x8_32;
                        a4->f0xc_32 = v24->f0xc_32;
                        v24->f0x8_64 = 0;
                    }
                    local_50 = 0;
                    v26 = local_58;
                    if (v26 != 0) {
                        sub_140324820(v26) /* likely */;
                    }
                    a2->f0x38_64 = 0;
                    v27 = a2->f0x30_64;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                        a2->f0x30_64 = 0;
                    }
                    return 1;
                continue_140b624e6:
                    v28 = v23 + 1;
                    v22 = v22 + 24;
                    v23 = v28;
                } while (v23 < *(int32_u *)(v20 + 112));
            }
            a2->f0x38_64 = 0;
            goto L_b32;
        continue_b30:
            v29 = v4 + 1;
            v3 = v3 + 136;
            v4 = v29;
            v5 = v5 + 1;
        } while (v4 < (int32_t)a1->f0x98_32);
        a2->f0x38_64 = 0;
    }
L_b32:
    v30 = a2->f0x30_64;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        a2->f0x30_64 = 0;
    }
    return 0;
}
