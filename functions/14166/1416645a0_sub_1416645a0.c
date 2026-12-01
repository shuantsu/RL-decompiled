/* sub_1416645a0 @ 0x1416645a0
 * 80 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416645b4 sub_14164e4b0
 *   0x1416645c7 sub_141576ad0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416645a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_1416645a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416645a0_0) == 96, "");

// 0x1416645a0 sub_1416645a0 (80 bytes)
// likely: that there is no result (heuristic)
void sub_1416645a0(struct s_1416645a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_14164e4b0(a1, a2);
    sub_141576ad0((void *)a1 + 56, ((uint64_t)a2 << 5) + a1->f0x58_64);
    v1 = (a1->f0x40_64 << 5) + a1->f0x38_64 - 32;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffeff;
    return;
}
