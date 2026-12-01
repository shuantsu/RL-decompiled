/* sub_1414782d0 @ 0x1414782d0
 * 46 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414782e3 sub_141479cd0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414782d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1414782d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[56];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414782d0_0) == 69, "");

// 0x1414782d0 sub_1414782d0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1414782d0(struct s_1414782d0_0 *a1)
{
    void *v1;

    a1->f0x44_8 = a1->f0x44_8 | 1;
    sub_141479cd0(a1, 0, a1->f0x8_32);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x0_64) /* likely */; return;
}
