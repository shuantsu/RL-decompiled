/* sub_1418c8480 @ 0x1418c8480
 * 322 bytes, 1 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00340, unwind sub_141a0034c
 * calls:
 *   0x1418c8496 sub_14177b770
 *   0x1418c8594 sub_14177bdd0
 *   0x1418c85a1 sub_14177bdd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418c8480(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c8480_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* struct s_1418c8480_0 * */
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64; /* struct s_1418c8480_0 * */
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* struct s_1418c8480_0 * */
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint64_t f0x84_64;
            uint32_t f0x8c_32;
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint64_t f0xc0_64; /* struct s_1418c8480_0 * */
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint64_t f0xdc_64;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
            uint8_t _pad1_0xa0[8];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c8480_0) == 240, "");

// 0x1418c8480 sub_1418c8480 (322 bytes)
// likely: the result (heuristic)
struct s_1418c8480_0 *sub_1418c8480(struct s_1418c8480_0 *a1)
{
    uint64_t local_28;
    uint32_t local_18;

    local_28 = 0xfffffffffffffffe;
    sub_14177b770(a1);
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0x3f8ccccd;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x68_32 = 0x3f8ccccd;
    a1->f0x54_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0xbc_32 = 0x3f8ccccd;
    a1->f0x84_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x8c_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0x3f800000;
    a1->f0xa8_32 = 0x3f800000;
    a1->f0x98_32 = 0x3f800000;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    local_18 = 0;
    a1->f0xdc_64 = 0;
    a1->f0xe4_32 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xec_32 = 0x3f8ccccd;
    sub_14177bdd0((void *)a1 + 240);
    sub_14177bdd0((void *)a1 + 264);
    a1->f0x18_64 = (uint64_t)a1;
    a1->f0x40_64 = (uint64_t)a1;
    a1->f0xc0_64 = (uint64_t)a1;
    a1->f0x70_64 = (uint64_t)a1;
    return a1;
}
