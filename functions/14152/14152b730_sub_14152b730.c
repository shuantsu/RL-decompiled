/* sub_14152b730 @ 0x14152b730
 * 65 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152b746 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152b730(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414f8f20_3 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14152b730_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b730_0) == 16, "");

// 0x14152b730 sub_14152b730 (65 bytes)
void sub_14152b730(struct s_14152b730_0 *a1, double a2)
{
    if (a1->f0x0_8 < 5) {
        a1->f0x8_64 = as_u64(a2);
        a1->f0x0_8 = 3;
        return;
    }
    sub_1414e77a0(a1);
    a1->f0x8_64 = as_u64(a2);
    a1->f0x0_8 = 3;
    return;
}
