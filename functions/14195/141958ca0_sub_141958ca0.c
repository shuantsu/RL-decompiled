/* sub_141958ca0 @ 0x141958ca0
 * 58 bytes, 1 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141958ca0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141958ca0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[16];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958ca0_0) == 112, "");

// 0x141958ca0 sub_141958ca0 (58 bytes)
// likely: the result (heuristic)
int32_t sub_141958ca0(struct s_141958ca0_0 *a1)
{
    a1->f0x4_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x14_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x54_32 = 0;
    a1->f0x68_32 = 1;
    a1->f0x60_64 = 0;
    a1->f0x6c_32 = 0x7f7fffff;
    return 0;
}
