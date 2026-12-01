/* sub_141857800 @ 0x141857800
 * 137 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141857834 sub_14178c850
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141857800(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141857800_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857800_0) == 48, "");

struct s_141857800_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141857800_32) == 12, "");

// 0x141857800 sub_141857800 (137 bytes)
// likely: the result (heuristic)
struct s_141857800_0 *sub_141857800(struct s_141857800_0 *a1)
{
    struct s_141857800_32 *v1;
    uint32_t v2;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[16];

    local_38 = 0xff7fffff;
    local_34 = 0xff7fffff;
    local_30 = 0xff7fffff;
    v1 = (struct s_141857800_32 *)sub_14178c850(&local_38, local_28);
    a1->f0x0_64 = v1->f0x0_64;
    a1->f0x8_32 = v1->f0x8_32;
    v2 = local_30;
    a1->f0xc_64 = 0xff7fffffff7fffff;
    a1->f0x14_32 = v2;
    a1->f0x24_32 = 0;
    a1->f0x18_32 = 2;
    a1->f0x1c_64 = 7;
    a1->f0x28_32 = 0x7fffffff;
    a1->f0x2c_32 = 0x7fffffff;
    return a1;
}
