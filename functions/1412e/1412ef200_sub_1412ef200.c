/* sub_1412ef200 @ 0x1412ef200
 * 102 bytes, 1 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412ef200(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412ef200_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412ef200_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ef200_0) == 108, "");

// 0x1412ef200 sub_1412ef200 (102 bytes)
// likely: the result (heuristic)
int32_t sub_1412ef200(struct s_1412ef200_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x0_32 = 0x7380166f;
    a1->f0x4_32 = 0x4914b2b9;
    a1->f0x8_32 = 0x172442d7;
    a1->f0xc_32 = 0xda8a0600;
    a1->f0x10_32 = 0xa96f30bc;
    a1->f0x14_32 = 0x163138aa;
    a1->f0x18_32 = 0xe38dee4d;
    a1->f0x1c_32 = 0xb0fb0e4e;
    return 1;
}
