/* sub_14144f7c0 @ 0x14144f7c0
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144f7db sub_1414551f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14144f7c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14144f7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144f7c0_0) == 70, "");

// 0x14144f7c0 sub_14144f7c0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14144f7c0(struct s_14144f7c0_0 *a1)
{
    void *v1;

    a1->f0x8_64 = 0;
    v1 = (void *)a1 + 32;
    sub_1414551f0(v1, v1, 0);
    a1->f0x44_16 = a1->f0x44_16 + 1;
    return;
}
