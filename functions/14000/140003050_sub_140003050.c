/* sub_140003050 @ 0x140003050
 * 174 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140003082 memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f426c0 g_141f426c0 read|addr|indexed 2
 *   0x141f426c2 g_141f426c2 read|addr|indexed 2
 *   0x141f426c4 g_141f426c4 read|addr|indexed 2
 *   0x141f426c6 g_141f426c6 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_140003050(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140003050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[12];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003050_0) == 188, "");

// 0x140003050 sub_140003050 (174 bytes)
// likely: the result (heuristic)
int32_t sub_140003050(struct s_140003050_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x74_32 - 1;
    a1->f0x58_32 = a1->f0x44_32 << 1;
    *(uint16_u *)(a1->f0x68_64 + (v1 << 1)) = 0;
    memset(a1->f0x68_64, 0, (uint64_t)(a1->f0x74_32 - 1) << 1) /* likely */;
    v2 = (int64_t)(int32_t)a1->f0xac_32 << 4;
    a1->f0xa8_32 = *(uint16_u *)(g_141f426c2 + v2);
    a1->f0xb4_32 = *(uint16_u *)(g_141f426c0 + v2);
    a1->f0xb8_32 = *(uint16_u *)(g_141f426c4 + v2);
    v3 = *(uint16_u *)(g_141f426c6 + v2);
    a1->f0xa0_32 = 2;
    a1->f0xa4_32 = v3;
    a1->f0x88_32 = 2;
    a1->f0x94_32 = 0;
    a1->f0x84_32 = 0;
    a1->f0x9c_32 = 0;
    a1->f0x90_32 = 0;
    a1->f0x70_32 = 0;
    return 0;
}
