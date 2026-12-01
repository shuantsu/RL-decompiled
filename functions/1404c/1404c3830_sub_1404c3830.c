/* sub_1404c3830 @ 0x1404c3830
 * 27 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1404c3830(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404c3830_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1404c3830_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c3830_0) == 40, "");

// 0x1404c3830 sub_1404c3830 (27 bytes)
// likely: the result (heuristic)
struct s_1404c3830_0 *sub_1404c3830(struct s_1404c3830_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0;
    a1->f0x20_32 = 1;
    return a1;
}
