/* sub_141094910 @ 0x141094910
 * 120 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141094969 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141094910(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141094910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t f0x12a_8;
    uint8_t f0x12b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094910_0) == 300, "");

// 0x141094910 sub_141094910 (120 bytes)
// likely: the result (heuristic)
struct s_141094910_0 *sub_141094910(struct s_141094910_0 *a1, void *a2, uint8_t a3)
{
    a1->f0x12b_8 = a3;
    a1->f0x100_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x12a_8 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_16 = 1;
    VCALL(a2, 20)(a2, a1, 0) /* likely */;
    a1->f0x12a_8 = a3 ^ 1;
    return a1;
}
