/* sub_14197db60 @ 0x14197db60
 * 72 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14197db60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14197db60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[12];
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[12];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[12];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[12];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[12];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197db60_0) == 264, "");

// 0x14197db60 sub_14197db60 (72 bytes)
// likely: the result (heuristic)
int32_t sub_14197db60(struct s_14197db60_0 *a1)
{
    return (a1->f0xf4_32 & 0x30) | (a1->f0x104_32 & 0x60) | (a1->f0xe4_32 & 0x18) | (a1->f0xd4_32 & 0xc) | (a1->f0xc4_32 & 6) | (a1->f0xb4_32 & 3);
}
