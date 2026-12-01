/* sub_14172c000 @ 0x14172c000
 * 243 bytes, 5 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172c02c sub_14038f780
 *   0x14172c03d sub_14038f780
 *   0x14172c076 sub_14038f5c0
 *   0x14172c095 sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14172c000(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172c000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172c000_0) == 96, "");

// 0x14172c000 sub_14172c000 (243 bytes)
// likely: that there is no result (heuristic)
void sub_14172c000(struct s_14172c000_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5;

    if (a1->f0x0_64 != 0) {
        sub_14038f780();
        a1->f0x0_64 = 0;
    }
    if (a1->f0x8_64 != 0) {
        sub_14038f780();
        a1->f0x8_64 = 0;
    }
    v1 = a2 * 3;
    a1->f0x1c_32 = a3;
    a1->f0x18_32 = v1;
    a1->f0x14_32 = 0;
    a1->f0x10_32 = 0;
    v2 = sub_14038f5c0(mulhi_u64((uint64_t)v1, 24) != 0 ? 0xffffffffffffffff : (uint64_t)v1 * 24) /* likely */;
    v3 = a1->f0x1c_32;
    a1->f0x0_64 = v2;
    v4 = sub_14038f5c0(mulhi_u64(v3, 4) != 0 ? 0xffffffffffffffff : v3 << 2) /* likely */;
    v5 = a1->f0x0_64;
    a1->f0x38_32 = a1->f0x18_32;
    a1->f0x8_64 = v4;
    a1->f0x48_64 = v4;
    v6 = a1->f0x1c_32;
    a1->f0x40_64 = (uint64_t)&a1->f0x10_32;
    a1->f0x28_64 = v5 + 12;
    a1->f0x20_64 = v5;
    a1->f0x30_32 = 24;
    a1->f0x34_32 = 24;
    a1->f0x50_32 = 4;
    a1->f0x58_64 = (uint64_t)&a1->f0x14_32;
    a1->f0x54_32 = v6;
    return;
}
