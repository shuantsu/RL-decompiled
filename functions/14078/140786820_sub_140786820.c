/* sub_140786820 @ 0x140786820
 * 223 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd570, unwind sub_1419cd590, unwind sub_1419cd5a0
 * calls:
 *   0x140786848 sub_14038f5c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140786820()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140786820_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786820_16) == 464, "");

struct s_140786820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786820_32) == 268, "");

struct s_140786820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64; /* struct s_140786820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140786820_33) == 464, "");

// 0x140786820 sub_140786820 (223 bytes)
// likely: the result (heuristic)
void *sub_140786820(void)
{
    struct s_140786820_16 *v1;
    struct s_140786820_32 *v2;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return (void *)v1;
    }
    if (v1->f0x1c8_64 != 0) {
        return (void *)v1->f0x1c8_64;
    }
    v2 = (struct s_140786820_32 *)sub_14038f5c0(272) /* likely */;
    if (v2 != NULL) {
        v2->f0x0_64 = 0;
        v2->f0x8_64 = 0;
        v2->f0x10_64 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x50_32 = 0;
        v2->f0x58_64 = 0;
        v2->f0x60_64 = 0;
        v2->f0x78_64 = 0;
        v2->f0x80_64 = 0;
        v2->f0x88_64 = 0;
        v2->f0x98_64 = 0;
        v2->f0xa0_32 = 0;
        v2->f0xa8_64 = 0;
        v2->f0xb0_64 = 0;
        v2->f0xb8_32 = 0;
        v2->f0xc0_64 = 0;
        v2->f0xc8_64 = 0;
        v2->f0xe0_64 = 0;
        v2->f0xe8_64 = 0;
        v2->f0xf0_64 = 0;
        v2->f0x100_64 = 0;
        v2->f0x108_32 = 0;
    }
    *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 456) = v2;
    return *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 456);
}
