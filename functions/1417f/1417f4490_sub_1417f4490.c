/* sub_1417f4490 @ 0x1417f4490
 * 64 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417f4490(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417f4490_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4490_0) == 36, "");

// 0x1417f4490 sub_1417f4490 (64 bytes)
// likely: that there is no result (heuristic)
void sub_1417f4490(struct s_1417f4490_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x14_32;
    v2 = a1->f0xc_32;
    v3 = a1->f0x10_32;
    v4 = a1->f0x20_32;
    a1->f0xc_64 = a1->f0x18_64;
    a1->f0x14_32 = v4;
    a1->f0x18_64 = ((uint64_t)v3 << 32) | v2;
    a1->f0x20_32 = v1;
    return;
}
