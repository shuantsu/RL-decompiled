/* sub_1412805f0 @ 0x1412805f0
 * 109 bytes, 1 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412805f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412805f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412805f0_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412805f0_0) == 112, "");

// 0x1412805f0 sub_1412805f0 (109 bytes)
// likely: the result (heuristic)
int32_t sub_1412805f0(struct s_1412805f0_0 *a1)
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
    a1->f0x0_32 = 0xc1059ed8;
    a1->f0x4_32 = 0x367cd507;
    a1->f0x8_32 = 0x3070dd17;
    a1->f0xc_32 = 0xf70e5939;
    a1->f0x10_32 = 0xffc00b31;
    a1->f0x14_32 = 0x68581511;
    a1->f0x18_32 = 0x64f98fa7;
    a1->f0x1c_32 = 0xbefa4fa4;
    a1->f0x6c_32 = 28;
    return 1;
}
