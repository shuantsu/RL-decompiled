/* sub_141113160 @ 0x141113160
 * 203 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141113212 sub_14110e550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141113160(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141113160_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint8_t _pad_0x60[116];
            uint32_t f0xd4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141113160_0) == 216, "");

// 0x141113160 sub_141113160 (203 bytes)
// likely: the result (heuristic)
struct s_141113160_0 *sub_141113160(struct s_141113160_0 *a1)
{
    a1->f0x0_64 = 0x3f800000;
    a1->f0xc_64 = 1;
    a1->f0x8_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x14_32 = 0x3f800000;
    *(uint128_u *)&a1->f0x1c_32 = 0;
    *(uint128_u *)&a1->f0x2c_32 = 0;
    *(uint128_u *)&a1->f0x3c_32 = 0;
    *(uint128_u *)&a1->f0x4c_32 = 0;
    a1->f0x58_64 = 0x3f000000;
    a1->f0x5c_32 = 0x3f19999a;
    a1->f0x20_32 = 0x3e4ccccd;
    a1->f0x24_32 = 0x3d4ccccd;
    a1->f0x28_32 = 0x3fc00000;
    a1->f0x2c_32 = 0x3e800000;
    a1->f0x30_32 = 0x3ca3d70a;
    a1->f0x38_32 = 0x41000000;
    a1->f0x3c_32 = 0x3e4ccccd;
    a1->f0x34_8 = 1;
    a1->f0x40_64 = 0x41400000;
    a1->f0x48_32 = 0x3e99999a;
    a1->f0x4c_32 = 0x3e99999a;
    a1->f0x50_32 = 0x3f333333;
    a1->f0x54_32 = 0x3f19999a;
    a1->f0x1c_32 = 0x440001;
    sub_14110e550((void *)a1 + 96);
    a1->f0xd4_32 = 0;
    return a1;
}
