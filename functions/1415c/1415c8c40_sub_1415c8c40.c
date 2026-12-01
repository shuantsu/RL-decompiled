/* sub_1415c8c40 @ 0x1415c8c40
 * 159 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c8c50 sub_1413617f0
 *   0x1415c8ccc sub_1413619a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415c8c40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413617f0_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1415c8c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8c40_1) == 128, "");

struct s_1415c8c40_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8c40_0) == 32, "");

// 0x1415c8c40 sub_1415c8c40 (159 bytes)
// likely: the result (heuristic)
struct s_1415c8c40_0 *sub_1415c8c40(struct s_1415c8c40_0 *a1, struct s_1415c8c40_1 *a2)
{
    sub_1413617f0(a1);
    if (a2 != NULL) {
        a1->f0x0_32 = v_fconvert64to32x2((uint128_t)a2->f0x70_64);
        a1->f0x4_32 = v_fconvert64to32x2((uint128_t)a2->f0x60_64);
        a1->f0x8_32 = v_fconvert64to32x2((uint128_t)a2->f0x50_64);
        a1->f0xc_32 = v_fconvert64to32x2((uint128_t)a2->f0x40_64);
        a1->f0x10_32 = v_fconvert64to32x2((uint128_t)a2->f0x78_64);
        a1->f0x14_32 = v_fconvert64to32x2((uint128_t)a2->f0x68_64);
        a1->f0x18_32 = v_fconvert64to32x2((uint128_t)a2->f0x58_64);
        a1->f0x1c_32 = v_fconvert64to32x2((uint128_t)a2->f0x48_64);
        sub_1413619a0(a1);
    }
    return a1;
}
