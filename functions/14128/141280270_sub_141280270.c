/* sub_141280270 @ 0x141280270
 * 81 bytes, 1 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141280270(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003f30d_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141280270_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141280270_0) == 96, "");

// 0x141280270 sub_141280270 (81 bytes)
// likely: the result (heuristic)
int32_t sub_141280270(struct s_141280270_0 *a1)
{
    a1->f0x14_64 = 0;
    a1->f0x1c_64 = 0;
    a1->f0x24_64 = 0;
    a1->f0x2c_64 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_64 = 0;
    a1->f0x44_64 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x54_64 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x0_32 = 0x67452301;
    a1->f0x4_32 = 0xefcdab89;
    a1->f0x8_32 = 0x98badcfe;
    a1->f0xc_32 = 0x10325476;
    a1->f0x10_32 = 0xc3d2e1f0;
    return 1;
}
