/* sub_1413f6590 @ 0x1413f6590
 * 48 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f65a2 sub_1413950a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413f6590(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413bccb0_1 (likely: the first parameter of 6 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1413f6590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f6590_0) == 80, "");

// 0x1413f6590 sub_1413f6590 (48 bytes)
// likely: the result (heuristic)
struct s_1413f6590_0 *sub_1413f6590(struct s_1413f6590_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = a2;
    sub_1413950a0((void *)a1 + 24, 0) /* likely */;
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x40_8 = 0;
    a1->f0x48_64 = 0;
    return a1;
}
