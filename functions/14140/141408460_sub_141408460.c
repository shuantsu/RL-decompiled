/* sub_141408460 @ 0x141408460
 * 64 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140847a sub_141374390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141408460(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141408460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141408460_0) == 36, "");

// 0x141408460 sub_141408460 (64 bytes)
// likely: the result (heuristic)
struct s_141408460_0 *sub_141408460(struct s_141408460_0 *a1)
{
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    sub_141374390((void *)a1 + 24);
    *(uint16_u *)&shadow_0[1] = 0xffff;
    *(uint8_t *)shadow_0 = 0;
    *(uint8_t *)&shadow_0[3] = 255;
    a1->f0x20_32 = *(uint32_u *)shadow_0;
    return a1;
}
