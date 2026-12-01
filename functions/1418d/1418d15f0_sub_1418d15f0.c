/* sub_1418d15f0 @ 0x1418d15f0
 * 333 bytes, 10 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d1653 (indirect)
 *   0x1418d1669 (indirect)
 *   0x1418d1685 (indirect)
 *   0x1418d1692 (indirect)
 *   0x1418d16a6 (indirect)
 *   0x1418d16b1 (indirect)
 *   0x1418d16c9 sub_1418d0770
 *   0x1418d16d8 (indirect)
 *   0x1418d16e5 (indirect)
 *   0x1418d16f5 sub_1417c2b00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1418d15f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d15f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_1418d15f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d15f0_0) == 48, "");

struct s_1418d15f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2012];
    uint32_t f0x7dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d15f0_32) == 2016, "");

struct s_1418d15f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d15f0_33) == 33, "");

struct s_1418d15f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d15f0_34) == 68, "");

// 0x1418d15f0 sub_1418d15f0 (333 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d15f0(struct s_1418d15f0_0 *a1)
{
    uint32_t v1, v3, v14, v20;
    int64_t v2, v21;
    uint64_t v4, v17;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v19;
    struct s_1418d15f0_33 *v11;
    struct s_1418d15f0_34 *v12;
    uint128_t v18;

    v1 = *(uint32_u *)(a1->f0x28_64 + 2012);
    v2 = a1->f0x18_64 - a1->f0x10_64;
    if ((uint32_t)((uint64_t)v2 >> 5) == 0) {
        return v2 >> 5;
    }
    v3 = 0;
    do {
        v4 = ((uint64_t)v3 << 5) + a1->f0x10_64;
        v5 = *(ptr_u *)v4;
        v6 = (void *)VCALL(v5, 2)(v5) /* likely */;
        if (v6 == NULL) goto continue_b7;
        v7 = (void *)(v4 + 16);
        v8 = *(ptr_u *)v7;
        v9 = (void *)VCALL(v8, 2)(v8) /* likely */;
        if (v9 == NULL) goto continue_b7;
        v10 = (void *)(v4 + 8);
        v11 = *(ptr_u *)v10;
        if (v11->f0x20_8 != 0) {
            v12 = (struct s_1418d15f0_34 *)VCALL(v11, 2)(v11) /* likely */;
            v13 = *(ptr_u *)v7;
            v14 = v12->f0x40_32;
            v15 = (void *)VCALL(v13, 3)(v13) /* likely */;
            v16 = *(ptr_u *)v10;
            v17 = VCALL(v15, 5)(v15) /* likely */;
            v18 = VCALL(v16, 14)(v16) /* likely */;
            sub_1418d0770(a1, v6, v9, v18, (uint32_t)v17, v14 > v1) /* likely */;
            v19 = *(ptr_u *)v9;
            VCALL(v6, 12)(v6) /* likely */;
            VTCALL(v19, 13)(v9) /* likely */;
        }
        sub_1417c2b00(a1->f0x28_64 + 112, 21);
    continue_b7:
        v20 = v3 + 1;
        v21 = a1->f0x18_64 - a1->f0x10_64;
        v3 = v20;
    } while (v3 < (uint32_t)((uint64_t)v21 >> 5));
    return v21 >> 5;
}
