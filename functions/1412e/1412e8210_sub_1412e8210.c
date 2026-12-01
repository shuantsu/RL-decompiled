/* sub_1412e8210 @ 0x1412e8210
 * 45 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412e8210(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412e8210_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint64_t f0x12_64;
    uint64_t f0x1a_64;
    uint64_t f0x22_64;
    uint64_t f0x2a_64;
    uint64_t f0x32_64;
    uint32_t f0x3a_32;
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8210_0) == 64, "");

// 0x1412e8210 sub_1412e8210 (45 bytes)
// likely: the result (heuristic)
int32_t sub_1412e8210(struct s_1412e8210_0 *a1)
{
    a1->f0x0_64 = 0x1010040;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0;
    a1->f0x12_64 = 0;
    a1->f0x1a_64 = 0;
    a1->f0x22_64 = 0;
    a1->f0x2a_64 = 0;
    a1->f0x32_64 = 0;
    a1->f0x3a_32 = 0;
    a1->f0x3e_16 = 0;
    return 0;
}
