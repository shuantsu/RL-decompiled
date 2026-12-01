/* sub_1412ea2a0 @ 0x1412ea2a0
 * 47 bytes, 1 blocks, 8 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412ea2a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412ea2a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ea2a0_0) == 32, "");

// 0x1412ea2a0 sub_1412ea2a0 (47 bytes)
// likely: the result (heuristic)
int32_t sub_1412ea2a0(struct s_1412ea2a0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x1c_32 = 1;
    a1->f0xc_64 = 0x5252525252525252;
    a1->f0x14_64 = 0x2525252525252525;
    return 1;
}
