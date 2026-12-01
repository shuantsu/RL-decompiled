/* sub_140411410 @ 0x140411410
 * 243 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404114af sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140411410(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140411410_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint64_t f0xc0_64;
            uint8_t _pad_0xc8[8];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint8_t f0x130_8;
            uint8_t _pad_0x131[7];
            uint64_t f0x138_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[212];
            uint32_t f0xd4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411410_0) == 320, "");

// 0x140411410 sub_140411410 (243 bytes)
// likely: the result (heuristic)
struct s_140411410_0 *sub_140411410(struct s_140411410_0 *a1)
{
    uint64_t v1, v2;

    a1->f0xc0_64 = 0;
    a1->f0xd0_64 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = (a1->f0xe8_32 & 0xff83c008) | 0x20008;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_8 = 255;
    a1->f0x138_64 = 0;
    a1->f0xd4_32 = 1;
    if (a1->f0xc0_64 != 0) {
        a1->f0xc0_64 = sub_140324c10(0, 0, 8) /* likely */;
    }
    v1 = a1->f0xc0_64;
    v2 = ((-1 - (int64_t)-(int32_t)(v1 != 0)) & (uint64_t)a1) | v1;
    if (v2 != 0) {
        *(uint64_u *)(v2 + 128) = 0;
        *(uint64_u *)(v2 + 140) = 0;
        *(uint64_u *)(v2 + 160) = 0;
        *(uint64_u *)(v2 + 168) = 0;
    }
    return a1;
}
