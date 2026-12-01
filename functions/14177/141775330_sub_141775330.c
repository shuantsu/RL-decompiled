/* sub_141775330 @ 0x141775330
 * 425 bytes, 6 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbbc7
 * calls:
 *   0x141775371 sub_141773420
 *   0x14177537d (indirect)
 *   0x1417754a2 sub_141776700
 *   0x1417754ab sub_1417734d0
 *   0x1417754b6 sub_1417734d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141775330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141775330_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775330_3) == 48, "");

struct s_141775330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32888];
    uint64_t f0x8080_64; /* pointer */
    uint8_t _pad_0x8088[8];
    uint32_t f0x8090_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775330_0) == 32916, "");

struct s_141775330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775330_32) == 12, "");

struct s_141775330_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775330_33) == 12, "");

struct s_141775330_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775330_34) == 12, "");

struct s_141775330_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775330_35) == 12, "");

struct s_141775330_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141775330_36) == 12, "");

// 0x141775330 sub_141775330 (425 bytes)
// likely: that there is no result (heuristic)
void sub_141775330(struct s_141775330_0 *a1, void *a2, uint64_t a3, struct s_141775330_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    void *v1, *v2;
    uint32_t v3, v4, v5;
    struct s_141775330_32 *v6;
    struct s_141775330_33 *v7;
    struct s_141775330_34 *v8;
    struct s_141775330_35 *v9;
    struct s_141775330_36 *v10;
    uint8_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_e0;
    uint128_t local_d0;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_68 = 0xfffffffffffffffe;
    v1 = (void *)a1 + 0x80c8;
    shadow_0 = (uint64_t)v1;
    sub_141773420(v1);
    if ((uint8_t)VCALL(a1, 3)(a1) /* likely */ != 0 && (a10 & a1->f0x8090_32) != 0) {
        v2 = (void *)a1->f0x8080_64;
        if (v2 != NULL) {
            v3 = a4->f0x24_32;
            v4 = a4->f0x28_32;
            v5 = a4->f0x2c_32;
            local_f8 = 8;
            local_f0 = (uint64_t)a2;
            local_e8 = a3;
            local_e0 = *(uint128_u *)a4;
            local_d0 = *(uint128_u *)((void *)a4 + 16);
            local_c0 = a4->f0x20_32;
            local_bc = v3;
            local_b8 = v4;
            local_b4 = v5;
            v6 = (struct s_141775330_32 *)a5;
            local_b0 = v6->f0x0_32;
            local_ac = v6->f0x4_32;
            local_a8 = v6->f0x8_32;
            v7 = (struct s_141775330_33 *)a6;
            local_a4 = v7->f0x0_32;
            local_a0 = v7->f0x4_32;
            local_9c = v7->f0x8_32;
            v8 = (struct s_141775330_34 *)a7;
            local_98 = v8->f0x0_32;
            local_94 = v8->f0x4_32;
            local_90 = v8->f0x8_32;
            v9 = (struct s_141775330_35 *)a8;
            local_8c = v9->f0x0_32;
            local_88 = v9->f0x4_32;
            local_84 = v9->f0x8_32;
            v10 = (struct s_141775330_36 *)a9;
            local_80 = v10->f0x0_32;
            local_7c = v10->f0x4_32;
            local_78 = v10->f0x8_32;
            local_f4 = 116;
            sub_141776700(&local_f8, v2);
            sub_1417734d0(v1);
            return;
        }
    }
    sub_1417734d0(v1);
    return;
}
