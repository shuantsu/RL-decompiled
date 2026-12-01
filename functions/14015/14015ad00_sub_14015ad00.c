/* sub_14015ad00 @ 0x14015ad00
 * 160 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015ada0, unwind sub_14015aee0
 * calls:
 *   0x14015ad1e sub_14015b5f0
 *   0x14015ad2d sub_1400857c0
 *   0x14015ad8f sub_1400d1e90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142007c20 g_142007c20 stored
 * interface:
 *   signature: i64@rax sub_14015ad00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400d1e90_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14015ad00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015ad00_0) == 112, "");

// 0x14015ad00 sub_14015ad00 (160 bytes)
// likely: the result (heuristic)
struct s_14015ad00_0 *sub_14015ad00(struct s_14015ad00_0 *a1)
{
    void *v1;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    v1 = (void *)a1 + 120;
    sub_14015b5f0(v1);
    sub_1400857c0((void *)a1 + 8, 1);
    a1->f0x20_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x48_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    *(uint64_u *)a1 = 0x142007b00;
    *(uint64_u *)((void *)a1 + 8) = 0x142007ba0;
    a1->f0x38_64 = (uint64_t)&g_142007c20;
    a1->f0x10_64 = (uint64_t)v1;
    sub_1400d1e90(a1);
    return a1;
}
