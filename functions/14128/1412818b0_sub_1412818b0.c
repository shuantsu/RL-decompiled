/* sub_1412818b0 @ 0x1412818b0
 * 143 bytes, 1 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412818b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412818b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412818b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[128];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412818b0_0) == 216, "");

// 0x1412818b0 sub_1412818b0 (143 bytes)
// likely: the result (heuristic)
int32_t sub_1412818b0(struct s_1412818b0_0 *a1)
{
    a1->f0xd4_32 = 32;
    a1->f0x0_64 = 0x22312194fc2bf72c;
    a1->f0x8_64 = 0x9f555fa3c84c64c2;
    a1->f0x10_64 = 0x2393b86b6f53b151;
    a1->f0x18_64 = 0x963877195940eabd;
    a1->f0x20_64 = 0x96283ee2a88effe3;
    a1->f0x28_64 = 0xbe5e1e2553863992;
    a1->f0x30_64 = 0x2b0199fc2c85b8aa;
    a1->f0x38_64 = 0xeb72ddc81c52ca2;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0xd0_32 = 0;
    return 1;
}
