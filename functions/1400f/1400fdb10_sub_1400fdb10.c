/* sub_1400fdb10 @ 0x1400fdb10
 * 95 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400fdb22 sub_1400857c0
 *   0x1400fdb5f sub_1400fda10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400fdb10(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400fcbd0_0 (likely: the first parameter of 5 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1400fdb10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fdb10_0) == 57, "");

// 0x1400fdb10 sub_1400fdb10 (95 bytes)
// likely: the result (heuristic)
struct s_1400fdb10_0 *sub_1400fdb10(struct s_1400fdb10_0 *a1, uint64_t a2, uint8_t a3)
{
    sub_1400857c0(a1, 0);
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_8 = 0;
    *(uint64_u *)a1 = 0x142006420;
    *(uint64_u *)((void *)a1 + 8) = 0x142006590;
    a1->f0x28_64 = a2;
    a1->f0x38_8 = 0;
    sub_1400fda10(a1, a3);
    return a1;
}
