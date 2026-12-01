/* sub_1413661b0 @ 0x1413661b0
 * 54 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a0ec0 g_1423a0ec0 stored
 *   0x1423a0f38 g_1423a0f38 stored
 * interface:
 *   signature: i64@rax sub_1413661b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413661b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413661b0_0) == 32, "");

// 0x1413661b0 sub_1413661b0 (54 bytes)
// likely: the result (heuristic)
struct s_1413661b0_0 *sub_1413661b0(struct s_1413661b0_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 4;
    a1->f0x14_8 = 0;
    a1->f0x18_64 = (uint64_t)&g_1423a0f38;
    if (a2 == 1) {
        a1->f0x10_32 = a2;
        a1->f0x18_64 = (uint64_t)&g_1423a0ec0;
    }
    return a1;
}
