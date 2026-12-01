/* sub_14183b4e0 @ 0x14183b4e0
 * 296 bytes, 4 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183b4fe sub_1417a7750
 *   0x14183b50f sub_1418392a0
 *   0x14183b545 (indirect)
 *   0x14183b553 (indirect)
 *   0x14183b565 (indirect)
 *   0x14183b576 (indirect)
 *   0x14183b584 (indirect)
 *   0x14183b5a7 (indirect)
 *   0x14183b5bb (indirect)
 *   0x14183b5cc (indirect)
 *   0x14183b5e4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14183b4e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14183b4e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b4e0_1) == 132, "");

struct s_14183b4e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b4e0_0) == 48, "");

struct s_14183b4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183b4e0_32) == 48, "");

// 0x14183b4e0 sub_14183b4e0 (296 bytes)
// likely: that there is no result (heuristic)
void sub_14183b4e0(struct s_14183b4e0_0 *a1, struct s_14183b4e0_1 *a2, uint64_t a3)
{
    struct s_14183b4e0_32 *v1;
    uint128_t v2;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11;
    uint64_t v4;
    uint8_t local_48[16];
    uint8_t local_38[48];

    a2->f0x60_64 = a3;
    a2->f0x68_64 = sub_1417a7750(a1);
    v1 = (struct s_14183b4e0_32 *)sub_1418392a0(a1, local_38);
    *(uint128_u *)((void *)a2 + 12) = *(uint128_u *)v1;
    v2 = *(uint128_u *)((void *)v1 + 16);
    *(uint128_u *)((void *)a2 + 28) = v2;
    a2->f0x2c_32 = v1->f0x20_32;
    a2->f0x30_32 = v1->f0x24_32;
    a2->f0x34_32 = v1->f0x28_32;
    a2->f0x38_32 = v1->f0x2c_32;
    v3 = (void *)a1->f0x18_64;
    v4 = VCALL(v3, 21)(v3, v2) /* likely */;
    a2->f0x3c_32 = (uint32_t)v4 | (uint32_t)VCALL(v3, 19)(v3) /* likely */;
    v5 = (void *)a1->f0x18_64;
    a2->f0x40_16 = (uint16_t)VCALL(v5, 25)(v5) /* likely */;
    v6 = (void *)a1->f0x18_64;
    a2->f0x42_16 = (uint16_t)VCALL(v6, 12)(v6) /* likely */;
    v7 = (void *)a1->f0x18_64;
    a2->f0x58_32 = (uint32_t)VCALL(v7, 23)(v7) /* likely */;
    a2->f0x50_32 = a1->f0x28_32;
    a2->f0x54_32 = a1->f0x2c_32;
    v8 = (void *)a1->f0x18_64;
    *(uint128_u *)((void *)a2 + 112) = *(uint128_u *)VCALL(v8, 27)(v8, local_48) /* likely */;
    v9 = (void *)a1->f0x18_64;
    v10 = (void *)VCALL(v9, 43)(v9) /* likely */;
    if (v10 == NULL) {
        a2->f0x48_64 = 0;
    } else {
        a2->f0x48_64 = VCALL(v10, 2)(v10) /* likely */;
    }
    v11 = (void *)a1->f0x18_64;
    a2->f0x80_32 = (uint32_t)VCALL(v11, 29)(v11) /* likely */;
    return;
}
