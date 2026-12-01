/* sub_141496540 @ 0x141496540
 * 144 bytes, 3 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141496540(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141496540_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496540_0) == 81, "");

struct s_141496540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496540_32) == 9, "");

// 0x141496540 sub_141496540 (144 bytes)
// likely: the result (heuristic)
struct s_141496540_0 *sub_141496540(struct s_141496540_0 *a1)
{
    struct s_141496540_32 *v1;
    uint64_t v2;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 4;
    v2 = 5;
    do {
        v1->f0x0_64 = 0;
        *(uint32_u *)((void *)v1 - 4) = 0;
        v1->f0x8_8 = 0;
        v1 = (void *)v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x50_8 = 1;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 3;
    a1->f0x50_8 = a1->f0x50_8 | 2;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x1c_8 = 2;
    a1->f0x50_8 = a1->f0x50_8 | 4;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 1;
    a1->f0x50_8 = a1->f0x50_8 | 8;
    a1->f0x30_64 = 0xffffffffff000000;
    a1->f0x38_32 = 0;
    a1->f0x3c_8 = 24;
    a1->f0x50_8 = a1->f0x50_8 | 0x10;
    a1->f0x40_64 = 0;
    *(uint16_u *)&shadow_0[1] = 255;
    *(uint8_t *)shadow_0 = 0;
    *(uint8_t *)&shadow_0[3] = 0;
    a1->f0x48_32 = *(uint32_u *)shadow_0;
    a1->f0x4c_8 = 33;
    return a1;
}
