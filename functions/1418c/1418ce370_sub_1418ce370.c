/* sub_1418ce370 @ 0x1418ce370
 * 494 bytes, 5 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ce3b6 sub_141753c30
 *   0x1418ce3d7 memset (import)
 *   0x1418ce3f7 (indirect)
 *   0x1418ce405 (indirect)
 *   0x1418ce421 (indirect)
 *   0x1418ce44f (indirect)
 *   0x1418ce48f (indirect)
 *   0x1418ce4a0 (indirect)
 *   0x1418ce4c0 (indirect)
 *   0x1418ce500 (indirect)
 *   0x1418ce513 (indirect)
 *   0x1418ce520 (indirect)
 *   0x1418ce52c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418ce370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ce370_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce370_3) == 56, "");

struct s_1418ce370_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce370_2) == 12, "");

struct s_1418ce370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce370_0) == 64, "");

struct s_1418ce370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce370_32) == 12, "");

struct s_1418ce370_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce370_33) == 16, "");

struct s_1418ce370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ce370_34) == 104, "");

// 0x1418ce370 sub_1418ce370 (494 bytes)
// likely: the result (heuristic)
void *sub_1418ce370(struct s_1418ce370_0 *a1, void *a2, struct s_1418ce370_2 *a3, struct s_1418ce370_3 *a4, uint64_t a5)
{
    uint64_t v1, v10, v16;
    void *v2, *v4, *v7, *v9, *v11, *v12, *v13, *v14, *v15;
    struct s_1418ce370_32 *v3;
    struct s_1418ce370_33 *v5;
    uint32_t v6;
    uint128_t v8;
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint16_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint16_t local_86;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_68;

    v1 = a4->f0x18_64;
    if (a4->f0x20_64 <= v1) {
        sub_141753c30((void *)a4 + 16, (uint32_t)(((int64_t)(v1 - a4->f0x10_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)a4->f0x18_64 = a3;
    a4->f0x18_64 = a4->f0x18_64 + 8;
    a3->f0x8_32 = a3->f0x8_32 + 1;
    memset(&local_e8, 0, 224) /* likely */;
    local_e0 = a5;
    v2 = *(ptr_u *)a2;
    local_e8 = 8;
    local_b8 = VTCALL(v2, 6)(a2) /* likely */;
    local_c0 = VCALL(a2, 8)(a2) /* likely */;
    local_d8 = a4->f0x8_64;
    v3 = (struct s_1418ce370_32 *)VCALL(a2, 13)(a2, local_f8) /* likely */;
    local_a4 = v3->f0x0_32;
    local_a0 = v3->f0x4_32;
    v4 = *(ptr_u *)a2;
    local_9c = v3->f0x8_32;
    v5 = (struct s_1418ce370_33 *)VTCALL(v4, 14)(a2, local_f8) /* likely */;
    local_98 = v5->f0x0_32;
    local_94 = v5->f0x4_32;
    local_90 = v5->f0x8_32;
    v6 = v5->f0xc_32;
    v7 = *(ptr_u *)a2;
    local_8c = v6;
    local_86 = (uint16_t)VTCALL(v7, 12)(a2, v6) /* likely */;
    v8 = VCALL(a2, 23)(a2) /* likely */;
    local_68 = a3->f0x0_64;
    v9 = *(ptr_u *)a2;
    local_80 = v8;
    v10 = VTCALL(v9, 19)(a2) /* likely */;
    v11 = (void *)a4->f0x0_64;
    local_84 = (uint32_t)v10 | 0x4000;
    local_a8 = *(uint32_u *)(*(uint64_u *)v11 + 84);
    local_b0 = *(uint16_u *)(*(uint64_u *)v11 + 96);
    local_ac = *(uint32_u *)(*(uint64_u *)v11 + 100);
    v12 = (void *)a4->f0x28_64;
    v13 = (void *)VCALL(v12, 15)(v12, &local_e8) /* likely */;
    a1->f0x3c_32 = a1->f0x3c_32 + 1;
    v14 = (void *)a4->f0x30_64;
    VCALL(v14, 5)(v14, v13) /* likely */;
    v15 = *(ptr_u *)v13;
    v16 = VCALL(a2, 25)(a2) /* likely */;
    VTCALL(v15, 24)(v13, (uint16_t)v16) /* likely */;
    if (a4->f0x8_64 == 0) {
        a4->f0x8_64 = (uint64_t)v13;
    }
    return v13;
}
