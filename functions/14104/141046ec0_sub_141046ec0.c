/* sub_141046ec0 @ 0x141046ec0
 * 41 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141046ec0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141046ec0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141046ec0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint64_t f0x4_64;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141046ec0_0) == 40, "");

// 0x141046ec0 sub_141046ec0 (41 bytes)
// likely: the result (heuristic)
struct s_141046ec0_0 *sub_141046ec0(struct s_141046ec0_0 *a1)
{
    a1->f0xd_8 = a1->f0xd_8 | 0xf;
    a1->f0x19_8 = a1->f0x19_8 | 0xf;
    a1->f0x4_64 = 0;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_8 = 0;
    a1->f0x20_64 = 0;
    a1->f0x0_8 = 0;
    a1->f0x0_32 = a1->f0x0_32 & 0xff;
    return a1;
}
