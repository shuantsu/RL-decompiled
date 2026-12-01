/* sub_14174aa10 @ 0x14174aa10
 * 225 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb390
 * calls:
 *   0x14174aa46 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14174aa6f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14174aa10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14174aa10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[480];
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint8_t _pad_0x248[96];
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174aa10_0) == 704, "");

// 0x14174aa10 sub_14174aa10 (225 bytes)
// likely: the result (heuristic)
struct s_14174aa10_0 *sub_14174aa10(struct s_14174aa10_0 *a1)
{
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_28 = (uint64_t)sub_14174e720;
    eh_vector_constructor_iterator((void *)a1 + 8, 24, 10, sub_1403002c0);
    local_28 = (uint64_t)sub_141746da0;
    eh_vector_constructor_iterator((void *)a1 + 248, 24, 10, sub_1403002c0);
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1f8_64 = 0;
    a1->f0x200_64 = 0;
    a1->f0x208_64 = 0;
    a1->f0x210_64 = 0;
    a1->f0x218_64 = 0;
    a1->f0x220_64 = 0;
    a1->f0x228_64 = 0;
    a1->f0x230_64 = 0;
    a1->f0x238_64 = 0;
    a1->f0x240_64 = 0;
    a1->f0x2a8_64 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x2b8_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x4_32 = 1;
    return a1;
}
