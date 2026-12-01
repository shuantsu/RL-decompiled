/* sub_1418d6ed0 @ 0x1418d6ed0
 * 125 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d6eec (indirect)
 *   0x1418d6eff sub_1417a7750
 *   0x1418d6f11 sub_1418d7210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418d6ed0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d6ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6ed0_0) == 64, "");

struct s_1418d6ed0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6ed0_1) == 88, "");

struct s_1418d6ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d6ed0_32) == 48, "");

// 0x1418d6ed0 sub_1418d6ed0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1418d6ed0(struct s_1418d6ed0_0 *a1, struct s_1418d6ed0_1 *a2)
{
    void *v1, *v2;
    struct s_1418d6ed0_32 *v3;
    uint8_t local_38[48];

    v1 = (void *)a1->f0x38_64;
    a2->f0x50_64 = VCALL(v1, 8)(v1) /* likely */;
    v2 = (void *)a1 - 96;
    a2->f0x40_64 = a1->f0x8_64;
    a2->f0x48_64 = sub_1417a7750(v2);
    v3 = (struct s_1418d6ed0_32 *)sub_1418d7210(v2, local_38);
    *(uint128_u *)((void *)a2 + 12) = *(uint128_u *)v3;
    *(uint128_u *)((void *)a2 + 28) = *(uint128_u *)((void *)v3 + 16);
    a2->f0x2c_32 = v3->f0x20_32;
    a2->f0x30_32 = v3->f0x24_32;
    a2->f0x34_32 = v3->f0x28_32;
    a2->f0x38_32 = v3->f0x2c_32;
    return;
}
