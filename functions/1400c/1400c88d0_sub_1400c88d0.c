/* sub_1400c88d0 @ 0x1400c88d0
 * 370 bytes, 3 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400c8a50, unwind sub_1400c8a90, unwind sub_1400c8c20
 * calls:
 *   0x1400c88f4 sub_1400857c0
 *   0x1400c8996 (indirect)
 *   0x1400c89ad (indirect)
 *   0x1400c89c4 (indirect)
 *   0x1400c8a04 sub_1400cdf90
 *   0x1400c8a14 (indirect)
 *   0x1400c8a33 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142001785 "BlockPaddingScheme"
 * globals:
 *   0x141ffeec8 g_141ffeec8 stored
 *   0x142000850 g_142000850 stored
 * interface:
 *   signature: i64@rax sub_1400c88d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400c88d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400c88d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c88d0_0) == 204, "");

struct s_1400c88d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c88d0_32) == 208, "");

struct s_1400c88d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c88d0_33) == 212, "");

struct s_1400c88d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c88d0_34) == 217, "");

// 0x1400c88d0 sub_1400c88d0 (370 bytes)
// likely: the result (heuristic)
uint64_t sub_1400c88d0(struct s_1400c88d0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v4, v7;
    struct s_1400c88d0_32 *v2;
    void *v3, *v6, *v12, *v13;
    struct s_1400c88d0_33 *v5;
    struct s_1400c88d0_34 *v8;
    uint32_t v9, v10, v11;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_34 = a4;
    sub_1400857c0(a1, 0);
    a1->f0x18_64 = (uint64_t)a3;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_64 = 0xffffffffffffffff;
    a1->f0x48_8 = 0;
    a1->f0x58_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 96) = 0;
    a1->f0xa0_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 168) = 0;
    *(uint64_u *)a1 = 0x141c3c318;
    *(uint64_u *)((void *)a1 + 8) = 0x141c3c500;
    a1->f0x90_64 = (uint64_t)&g_142000850;
    a1->f0xc0_64 = (uint64_t)a2;
    local_30 = (uint64_t)a1;
    a1->f0xc8_32 = 5;
    v1 = VCALL(a2, 4)(a2, u128(0x141c3c500, 0x141c3c318)) /* likely */;
    v2 = (struct s_1400c88d0_32 *)local_30;
    v2->f0xcc_32 = v1;
    v3 = (void *)v2->f0xc0_64;
    v4 = VCALL(v3, 5)(v3) /* likely */;
    v5 = (struct s_1400c88d0_33 *)local_30;
    v5->f0xd0_32 = v4;
    v6 = (void *)v5->f0xc0_64;
    v7 = VCALL(v6, 11)(v6) /* likely */;
    v8 = (struct s_1400c88d0_34 *)local_30;
    v9 = v8->f0xcc_32;
    v10 = v8->f0xd0_32;
    v8->f0xd8_8 = (uint8_t)v7 & (v9 > 1);
    v11 = v9 << 1;
    v8->f0xd4_32 = v11 < v10 ? v10 : v11;
    sub_1400cdf90(&local_50, "BlockPaddingScheme", &local_34, 1);
    v12 = (void *)local_30;
    VCALL(v12, 8)(v12, &local_50) /* likely */;
    local_50 = (uint64_t)&g_141ffeec8;
    v13 = (void *)local_48;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1) /* likely */;
    }
    return local_30;
}
