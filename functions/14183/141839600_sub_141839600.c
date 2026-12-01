/* sub_141839600 @ 0x141839600
 * 251 bytes, 4 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141839633 (indirect)
 *   0x14183963c sub_1409c4930
 *   0x141839669 (indirect)
 *   0x141839673 sub_1409c4930
 *   0x141839683 (indirect)
 *   0x1418396c9 sub_1418230d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141839600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141839600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141839600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839600_0) == 40, "");

struct s_141839600_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839600_1) == 36, "");

struct s_141839600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839600_32) == 72, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141839600_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839600_33) == 12, "");

// 0x141839600 sub_141839600 (251 bytes)
// likely: the result (heuristic)
struct s_141839600_1 *sub_141839600(struct s_141839600_0 *a1, struct s_141839600_1 *a2)
{
    void *v1, *v2, *v3;
    struct s_141839600_33 *v4;
    uint32_t v5, v8, v9, v10;
    uint128_t v6, v11;
    struct s_141839600_32 *v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_90;
    uint128_t local_80;
    uint32_t local_70;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint32_t local_28;
    uint8_t local_24[28];

    v1 = (void *)a1->f0x18_64;
    v2 = *(ptr_u *)v1;
    if (*(uint64_u *)(a1->f0x20_64 + 64) == 0) {
        local_90 = 0x3f800000;
        local_80 = 0x3f800000;
        local_70 = 0x3f800000;
        sub_1409c4930(&local_48, VTCALL(v2, 14)(v1, local_24) /* likely */);
        v3 = (void *)a1->f0x18_64;
        v4 = (struct s_141839600_33 *)VCALL(v3, 13)(v3, local_58) /* likely */;
        v5 = local_28;
        v6 = local_38;
        v7 = (struct s_141839600_32 *)a1->f0x20_64;
        local_c8 = local_48;
        local_a8 = v5;
        local_a4 = v4->f0x0_32;
        v8 = v4->f0x8_32;
        local_b8 = v6;
        v9 = v4->f0x4_32;
        local_9c = v8;
        local_a0 = v9;
        sub_1418230d0(&local_90, (void *)v7 + 120, &local_c8);
        v10 = local_70;
        v11 = local_80;
        *(uint128_u *)a2 = local_90;
        *(uint128_u *)((void *)a2 + 16) = v11;
        a2->f0x20_32 = v10;
    } else {
        sub_1409c4930(a2, VTCALL(v2, 14)(v1, local_58) /* likely */);
    }
    return a2;
}
