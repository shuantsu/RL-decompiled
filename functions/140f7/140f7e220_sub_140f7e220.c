/* sub_140f7e220 @ 0x140f7e220
 * 223 bytes, 3 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7e229 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a8c6a0 g_141a8c6a0 stored
 *   0x141ef1960 g_141ef1960 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i64@rax sub_140f7e220()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7e220_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint64_t f0x6c_64;
    uint64_t f0x74_64;
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7e220_16) == 172, "");

// 0x140f7e220 sub_140f7e220 (223 bytes)
// likely: the result (heuristic)
struct s_140f7e220_16 *sub_140f7e220(void)
{
    struct s_140f7e220_16 *v1;

    v1 = (struct s_140f7e220_16 *)sub_14038f5c0(176) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x0_64 = (uint64_t)&g_141a681c8;
    v1->f0x8_32 = *(uint32_u *)&g_1422b5170;
    v1->f0xc_32 = 0;
    v1->f0x10_32 = *(uint32_u *)&g_1422b5178;
    v1->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    v1->f0x0_64 = (uint64_t)&g_141a8c6a0;
    v1->f0x90_64 = (uint64_t)&g_141ef1960;
    v1->f0x1c_64 = 0;
    v1->f0x24_64 = 0;
    v1->f0x3c_64 = 0;
    v1->f0x30_32 = 1;
    v1->f0x34_32 = 1;
    v1->f0x38_32 = 1;
    v1->f0x44_64 = 0;
    v1->f0x4c_64 = 0;
    v1->f0x54_64 = 0;
    v1->f0x5c_64 = 0;
    v1->f0x64_64 = 1;
    v1->f0x6c_64 = 0;
    v1->f0x74_64 = 0;
    v1->f0x7c_64 = 0;
    v1->f0x84_64 = 0;
    v1->f0x98_64 = 0;
    v1->f0xa0_64 = 0x241d0;
    v1->f0xa8_32 = 0;
    v1->f0x18_32 = 1;
    v1->f0x2c_32 = 0;
    return v1;
}
