/* sub_14185fbe0 @ 0x14185fbe0
 * 61 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185fbef memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14185fbe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185fbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185fbe0_0) == 120, "");

// 0x14185fbe0 sub_14185fbe0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_14185fbe0(struct s_14185fbe0_0 *a1)
{
    memset(a1, 0, 120) /* likely */;
    a1->f0x64_32 = 0x7f7fffff;
    a1->f0x60_32 = 0x7f7fffff;
    a1->f0x74_32 = 0x7f7fffff;
    a1->f0x1c_32 = 0x3f800000;
    a1->f0x70_32 = 4;
    return;
}
