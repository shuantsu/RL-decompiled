/* sub_1400c6bb0 @ 0x1400c6bb0
 * 126 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c6bbe sub_1400857c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400c6bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c6bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[15];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6bb0_0) == 96, "");

// 0x1400c6bb0 sub_1400c6bb0 (126 bytes)
// likely: the result (heuristic)
struct s_1400c6bb0_0 *sub_1400c6bb0(struct s_1400c6bb0_0 *a1, uint64_t a2)
{
    sub_1400857c0(a1, 0);
    a1->f0x18_64 = a2;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint64_u *)a1 = 0x141c3c118;
    *(uint64_u *)((void *)a1 + 8) = 0x141c3c300;
    *(uint64_u *)((void *)a1 + 48) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 56) = 0;
    a1->f0x40_64 = 0xffffffffffffffff;
    a1->f0x48_8 = 0;
    a1->f0x58_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 96) = 0;
    return a1;
}
