/* sub_14137c4f0 @ 0x14137c4f0
 * 111 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137c51e sub_1413741b0
 *   0x14137c527 sub_1413741b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137c4f0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14137c4f0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14137c4f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[2];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137c4f0_0) == 120, "");

// 0x14137c4f0 sub_14137c4f0 (111 bytes)
// likely: the result (heuristic)
struct s_14137c4f0_0 *sub_14137c4f0(struct s_14137c4f0_0 *a1)
{
    a1->f0x4_32 = 0xffffffff;
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0x3f800000;
    a1->f0x28_32 = 0;
    sub_1413741b0((void *)a1 + 80);
    sub_1413741b0((void *)a1 + 88);
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x48_16 = 0;
    a1->f0x24_32 = 1;
    return a1;
}
