/* sub_14116ea80 @ 0x14116ea80
 * 1070 bytes, 66 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116eac2 sub_1411237a0
 *   0x14116eacc (indirect)
 *   0x14116eb18 sub_1411237a0
 *   0x14116eb22 (indirect)
 *   0x14116eb6d sub_1411237a0
 *   0x14116eb77 (indirect)
 *   0x14116ebc2 sub_1411237a0
 *   0x14116ebcc (indirect)
 *   0x14116ec17 sub_1411237a0
 *   0x14116ec21 (indirect)
 *   0x14116ec6c sub_1411237a0
 *   0x14116ec76 (indirect)
 *   0x14116ecc2 sub_1411237a0
 *   0x14116eccc (indirect)
 *   0x14116ed17 sub_1411237a0
 *   0x14116ed21 (indirect)
 *   0x14116ed6c sub_1411237a0
 *   0x14116ed76 (indirect)
 *   0x14116edc0 sub_1411237a0
 *   0x14116edca (indirect)
 *   0x14116ee03 sub_1411237a0
 *   0x14116ee0d (indirect)
 *   0x14116ee43 sub_1411237a0
 *   0x14116ee4d (indirect)
 *   0x14116ee83 sub_1411237a0
 *   0x14116ee8d (indirect)
 * structure: 39 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_14116ea80(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116ea80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14116ea80_44 * */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_14116ea80_43 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14116ea80_42 * */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* struct s_14116ea80_41 * */
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64; /* struct s_14116ea80_40 * */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64; /* struct s_14116ea80_39 * */
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64; /* struct s_14116ea80_38 * */
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64; /* struct s_14116ea80_37 * */
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64; /* struct s_14116ea80_36 * */
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64; /* struct s_14116ea80_35 * */
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64; /* struct s_14116ea80_34 * */
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64; /* struct s_14116ea80_33 * */
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64; /* struct s_14116ea80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_0) == 424, "");

struct s_14116ea80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_32) == 40, "");

struct s_14116ea80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_33) == 40, "");

struct s_14116ea80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_34) == 40, "");

struct s_14116ea80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_35) == 40, "");

struct s_14116ea80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_36) == 40, "");

struct s_14116ea80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_37) == 40, "");

struct s_14116ea80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_38) == 40, "");

struct s_14116ea80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_39) == 40, "");

struct s_14116ea80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_40) == 40, "");

struct s_14116ea80_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_41) == 40, "");

struct s_14116ea80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_42) == 40, "");

struct s_14116ea80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_43) == 40, "");

struct s_14116ea80_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116ea80_44) == 40, "");

// 0x14116ea80 sub_14116ea80 (1070 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_14116ea80(struct s_14116ea80_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25;
    struct s_14116ea80_32 *v2;
    struct s_14116ea80_33 *v4;
    struct s_14116ea80_34 *v6;
    struct s_14116ea80_35 *v8;
    struct s_14116ea80_36 *v10;
    struct s_14116ea80_37 *v12;
    struct s_14116ea80_38 *v14;
    struct s_14116ea80_39 *v16;
    struct s_14116ea80_40 *v18;
    struct s_14116ea80_41 *v20;
    struct s_14116ea80_42 *v22;
    struct s_14116ea80_43 *v24;
    struct s_14116ea80_44 *v26;

    v1 = a1->f0x188_64;
    if (v1 != 0) {
        v2 = (struct s_14116ea80_32 *)a1->f0x1a0_64;
        if (v2 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
        } else if (v2->f0x20_64 != 0) {
            sub_1411237a0(v2, v1, a1->f0x198_64);
        }
    }
    a1->f0x1a0_64 = 0;
    a1->f0x188_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_64 = 0;
    v3 = a1->f0x168_64;
    if (v3 != 0) {
        v4 = (struct s_14116ea80_33 *)a1->f0x180_64;
        if (v4 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v3) /* likely */;
        } else if (v4->f0x20_64 != 0) {
            sub_1411237a0(v4, v3, a1->f0x178_64);
        }
    }
    a1->f0x180_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_64 = 0;
    v5 = a1->f0x148_64;
    if (v5 != 0) {
        v6 = (struct s_14116ea80_34 *)a1->f0x160_64;
        if (v6 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v5) /* likely */;
        } else if (v6->f0x20_64 != 0) {
            sub_1411237a0(v6, v5, a1->f0x158_64);
        }
    }
    a1->f0x160_64 = 0;
    a1->f0x148_64 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_64 = 0;
    v7 = a1->f0x128_64;
    if (v7 != 0) {
        v8 = (struct s_14116ea80_35 *)a1->f0x140_64;
        if (v8 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v7) /* likely */;
        } else if (v8->f0x20_64 != 0) {
            sub_1411237a0(v8, v7, a1->f0x138_64);
        }
    }
    a1->f0x140_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    v9 = a1->f0x108_64;
    if (v9 != 0) {
        v10 = (struct s_14116ea80_36 *)a1->f0x120_64;
        if (v10 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v9) /* likely */;
        } else if (v10->f0x20_64 != 0) {
            sub_1411237a0(v10, v9, a1->f0x118_64);
        }
    }
    a1->f0x120_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    v11 = a1->f0xe8_64;
    if (v11 != 0) {
        v12 = (struct s_14116ea80_37 *)a1->f0x100_64;
        if (v12 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v11) /* likely */;
        } else if (v12->f0x20_64 != 0) {
            sub_1411237a0(v12, v11, a1->f0xf8_64);
        }
    }
    a1->f0x100_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    v13 = a1->f0xc8_64;
    if (v13 != 0) {
        v14 = (struct s_14116ea80_38 *)a1->f0xe0_64;
        if (v14 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
        } else if (v14->f0x20_64 != 0) {
            sub_1411237a0(v14, v13, a1->f0xd8_64);
        }
    }
    a1->f0xe0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    v15 = a1->f0xa8_64;
    if (v15 != 0) {
        v16 = (struct s_14116ea80_39 *)a1->f0xc0_64;
        if (v16 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v15) /* likely */;
        } else if (v16->f0x20_64 != 0) {
            sub_1411237a0(v16, v15, a1->f0xb8_64);
        }
    }
    a1->f0xc0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    v17 = a1->f0x88_64;
    if (v17 != 0) {
        v18 = (struct s_14116ea80_40 *)a1->f0xa0_64;
        if (v18 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v17) /* likely */;
        } else if (v18->f0x20_64 != 0) {
            sub_1411237a0(v18, v17, a1->f0x98_64);
        }
    }
    a1->f0xa0_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    v19 = a1->f0x68_64;
    if (v19 != 0) {
        v20 = (struct s_14116ea80_41 *)a1->f0x80_64;
        if (v20 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v19) /* likely */;
        } else if (v20->f0x20_64 != 0) {
            sub_1411237a0(v20, v19, a1->f0x78_64);
        }
    }
    a1->f0x80_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    v21 = a1->f0x48_64;
    if (v21 != 0) {
        v22 = (struct s_14116ea80_42 *)a1->f0x60_64;
        if (v22 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v21) /* likely */;
        } else if (v22->f0x20_64 != 0) {
            sub_1411237a0(v22, v21, a1->f0x58_64);
        }
    }
    a1->f0x60_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    v23 = a1->f0x28_64;
    if (v23 != 0) {
        v24 = (struct s_14116ea80_43 *)a1->f0x40_64;
        if (v24 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v23) /* likely */;
        } else if (v24->f0x20_64 != 0) {
            sub_1411237a0(v24, v23, a1->f0x38_64);
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    v25 = a1->f0x8_64;
    if (v25 != 0) {
        v26 = (struct s_14116ea80_44 *)a1->f0x20_64;
        if (v26 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v25) /* likely */;
        } else if (v26->f0x20_64 != 0) {
            sub_1411237a0(v26, v25, a1->f0x18_64);
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    return;
}
