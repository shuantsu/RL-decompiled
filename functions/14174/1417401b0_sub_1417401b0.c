/* sub_1417401b0 @ 0x1417401b0
 * 102 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417401ca sub_1413742b0
 *   0x1417401d6 sub_1413742b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417401b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417401b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417401b0_0) == 100, "");

// 0x1417401b0 sub_1417401b0 (102 bytes)
// likely: the result (heuristic)
struct s_1417401b0_0 *sub_1417401b0(struct s_1417401b0_0 *a1, void *a2)
{
    a1->f0x0_32 = 1;
    sub_1413742b0((void *)a1 + 8, a2);
    sub_1413742b0((void *)a1 + 24, a2);
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x40_8 = 0;
    a1->f0x42_16 = 0;
    a1->f0x38_32 = 0xff000000;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x48_32 = 1;
    return a1;
}
