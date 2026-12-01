/* sub_1402e1b60 @ 0x1402e1b60
 * 59 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d2160 g_1423d2160 stored
 *   0x1423db550 g_1423db550 stored
 * interface:
 *   signature: i64@rax sub_1402e1b60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e1b60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e1b60_0) == 64, "");

// 0x1402e1b60 sub_1402e1b60 (59 bytes)
// likely: the result (heuristic)
struct s_1402e1b60_0 *sub_1402e1b60(struct s_1402e1b60_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x0_64 = a2;
    a1->f0x18_64 = (uint64_t)&g_1423d2160;
    a1->f0x8_32 = a3;
    a1->f0x20_64 = (uint64_t)&g_1423db550;
    a1->f0x30_64 = v1;
    a1->f0xc_32 = a4;
    a1->f0x10_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x38_64 = 0;
    return a1;
}
