/* sub_140fd4b00 @ 0x140fd4b00
 * 59 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fd4b00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd4b00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fd4b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4b00_0) == 56, "");

// 0x140fd4b00 sub_140fd4b00 (59 bytes)
// likely: the result (heuristic)
int32_t sub_140fd4b00(struct s_140fd4b00_0 *a1)
{
    a1->f0x28_32 = 0x20000;
    a1->f0x20_64 = 0;
    a1->f0x10_32 = 0x20000;
    a1->f0x8_64 = 1;
    a1->f0x1c_32 = 0x20000;
    a1->f0x14_64 = 1;
    a1->f0x34_32 = 0x20000;
    a1->f0x2c_64 = 1;
    return 0;
}
