/* sub_141839710 @ 0x141839710
 * 278 bytes, 4 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141839760 (indirect)
 *   0x14183978f (indirect)
 *   0x14183979a sub_1409c4930
 *   0x1418397a8 sub_14182d0c0
 *   0x1418397b8 sub_14181c0b0
 *   0x1418397c7 (indirect)
 *   0x1418397d2 sub_1409c4930
 *   0x1418397e3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141839710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141839710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141839710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839710_0) == 40, "");

struct s_141839710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839710_1) == 48, "");

struct s_141839710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839710_32) == 72, "");

struct s_141839710_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839710_33) == 12, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_1409c4f50_1; /* likely: accessed elsewhere (types.h) */

struct s_141839710_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839710_34) == 12, "");

// 0x141839710 sub_141839710 (278 bytes)
// likely: the result (heuristic)
struct s_141839710_1 *sub_141839710(struct s_141839710_0 *a1, struct s_141839710_1 *a2)
{
    void *v1, *v2, *v3, *v8, *v11;
    struct s_141839710_34 *v4;
    uint32_t v5, v9, v10;
    uint128_t v6;
    struct s_141839710_33 *v7;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_50;
    uint128_t local_40;
    uint32_t local_30;
    uint8_t local_20[24];

    v1 = (void *)a1->f0x18_64;
    v2 = *(ptr_u *)v1;
    if (*(uint64_u *)(a1->f0x20_64 + 64) == 0) {
        sub_1409c4930(&local_50, VTCALL(v2, 14)(v1, local_20) /* likely */);
        v3 = (void *)a1->f0x18_64;
        v4 = (struct s_141839710_34 *)VCALL(v3, 13)(v3, local_98) /* likely */;
        v5 = local_30;
        v6 = local_40;
        *(uint128_u *)a2 = local_50;
        *(uint128_u *)((void *)a2 + 16) = v6;
        a2->f0x20_32 = v5;
        a2->f0x24_32 = v4->f0x0_32;
        a2->f0x28_32 = v4->f0x4_32;
        a2->f0x2c_32 = v4->f0x8_32;
    } else {
        local_88 = 0x3f800000;
        local_78 = 0x3f800000;
        local_68 = 0x3f800000;
        v7 = (struct s_141839710_33 *)VTCALL(v2, 13)(v1, local_98) /* likely */;
        v8 = (void *)a1->f0x18_64;
        v9 = v7->f0x4_32;
        local_64 = v7->f0x0_32;
        v10 = v7->f0x8_32;
        v11 = *(ptr_u *)v8;
        local_60 = v9;
        local_5c = v10;
        sub_1409c4930(&local_88, VTCALL(v11, 14)(v8, local_98) /* likely */);
        sub_14181c0b0(sub_14182d0c0(a1->f0x20_64, &local_50), a2, &local_88);
    }
    return a2;
}
