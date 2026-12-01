/* sub_1408c5df0 @ 0x1408c5df0
 * 670 bytes, 53 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c5e96 sub_1403962c0
 *   0x1408c5ea5 sub_1403117d0
 *   0x1408c5eb7 sub_1403e43f0
 *   0x1408c5ed7 sub_140312940
 *   0x1408c5ee7 sub_1402d4220
 *   0x1408c5f54 sub_1403962c0
 *   0x1408c5f63 sub_1403117d0
 *   0x1408c5f77 sub_140398300
 *   0x1408c5f89 sub_1402d4220
 *   0x1408c5fa7 sub_140396550
 *   0x1408c5fbc sub_140324820
 *   0x1408c5fd2 sub_140324820
 *   0x1408c5fe8 sub_140324820
 *   0x1408c5ffe sub_140324820
 *   0x1408c6014 sub_140324820
 *   0x1408c602a sub_140324820
 *   0x1408c6042 sub_140324820
 *   0x1408c605a sub_140324820
 *   0x1408c6072 sub_140324820
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cd5d10 u"UnrealEd"
 *   0x141cd5d24 ": "
 *   0x141cd5d28 u"UnrealEd"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1408c5df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1408c5df0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5df0_3) == 16, "");

struct s_1408c5df0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5df0_2) == 16, "");

struct s_1408c5df0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5df0_1) == 16, "");

struct s_1408c5df0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5df0_0) == 16, "");

struct s_1408c5df0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5df0_32) == 8, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_1408c5df0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5df0_33) == 8, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_1408c5df0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c5df0_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c5df0 sub_1408c5df0 (670 bytes)
// likely: that there is no result (heuristic)
void sub_1408c5df0(struct s_1408c5df0_0 *a1, struct s_1408c5df0_1 *a2, struct s_1408c5df0_2 *a3, struct s_1408c5df0_3 *a4, uint32_t a5)
{
    bool v1, v12;
    void *v2, *v13;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18;
    struct s_1408c5df0_34 *v4;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a5 == 0) {
        local_68 = sub_1402d4220(a1, &local_a8, sub_140312940(&local_60, ": "));
        v1 = a4->f0x8_32 == 0;
        if (v1) {
            local_b0 = (uint64_t)&g_141a682c0;
        } else {
            local_b0 = a4->f0x0_64;
        }
        if (a3->f0x8_32 == 0) {
            local_b8 = (uint64_t)&g_141a682c0;
        } else {
            local_b8 = a3->f0x0_64;
        }
        if (a2->f0x8_32 == 0) {
            v2 = (void *)&g_141a682c0;
        } else {
            v2 = (void *)a2->f0x0_64;
        }
        v3 = sub_1403117d0(*(uint64_u *)sub_1403962c0(&local_78, v2, u"UnrealEd", 0));
        sub_140398300(&local_98, v3, local_b8, local_b0) /* likely */;
        v4 = (struct s_1408c5df0_34 *)sub_1402d4220(local_68, &local_88, &local_98);
        if (v4->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v4->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, v5) /* likely */;
        local_80 = 0;
        v6 = local_88;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_88 = 0;
        }
        local_90 = 0;
        v7 = local_98;
        if (v7 != 0) {
            sub_140324820(v7) /* likely */;
            local_98 = 0;
        }
        local_70 = 0;
        v8 = local_78;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
            local_78 = 0;
        }
        local_a0 = 0;
        v9 = local_a8;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_a8 = 0;
        }
        local_58 = 0;
        v10 = local_60;
        v11 = 0;
    } else {
        v12 = a4->f0x8_32 == 0;
        if (v12) {
            local_b8 = (uint64_t)&g_141a682c0;
        } else {
            local_b8 = a4->f0x0_64;
        }
        if (a3->f0x8_32 == 0) {
            local_b0 = (uint64_t)&g_141a682c0;
        } else {
            local_b0 = a3->f0x0_64;
        }
        if (a2->f0x8_32 == 0) {
            v13 = (void *)&g_141a682c0;
        } else {
            v13 = (void *)a2->f0x0_64;
        }
        v14 = sub_1403117d0(*(uint64_u *)sub_1403962c0(&local_a8, v13, u"UnrealEd", 0));
        sub_1403e43f0(0, v14, local_b0, local_b8) /* likely */;
        local_a0 = 0;
        v10 = local_a8;
        v11 = 0;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    a1->f0x8_64 = 0;
    v15 = a1->f0x0_64;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        a1->f0x0_64 = v11;
    }
    a2->f0x8_64 = 0;
    v16 = a2->f0x0_64;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
        a2->f0x0_64 = v11;
    }
    a3->f0x8_64 = 0;
    v17 = a3->f0x0_64;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        a3->f0x0_64 = v11;
    }
    a4->f0x8_64 = 0;
    v18 = a4->f0x0_64;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        a4->f0x0_64 = v11;
    }
    return;
}
