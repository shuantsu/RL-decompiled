/* sub_1417dc560 @ 0x1417dc560
 * 36 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417dc560(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417dc560_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dc560_0) == 53, "");

// 0x1417dc560 sub_1417dc560 (36 bytes)
// likely: the result (heuristic)
int32_t sub_1417dc560(struct s_1417dc560_0 *a1)
{
    a1->f0x28_32 = 0xffffffff;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x2c_64 = 0;
    a1->f0x34_8 = 0;
    return 0;
}
