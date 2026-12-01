/* sub_14197dac0 @ 0x14197dac0
 * 54 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14197dac0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14197dac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197dac0_0) == 100, "");

// 0x14197dac0 sub_14197dac0 (54 bytes)
// likely: the result (heuristic)
int32_t sub_14197dac0(struct s_14197dac0_0 *a1)
{
    return (a1->f0x5c_32 & 0x30) | (a1->f0x60_32 & 0x60) | (a1->f0x58_32 & 0x18) | (a1->f0x54_32 & 0xc) | (a1->f0x50_32 & 6) | (a1->f0x4c_32 & 3);
}
