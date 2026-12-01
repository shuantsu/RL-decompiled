/* sub_140b65570 @ 0x140b65570
 * 65 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b65590 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b65570(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b5cdf0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140b65570_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b65570_0) == 16, "");

// 0x140b65570 sub_140b65570 (65 bytes)
// likely: that there is no result (heuristic)
void sub_140b65570(struct s_140b65570_0 *a1, uint128_t a2)
{
    uint8_t v1;

    v1 = a1->f0x0_8;
    if (v1 == 4 || v1 == 6) {
        sub_14038f780();
        a2 = (uint32_t)a2;
    }
    a1->f0x4_32 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_8 = 5;
    return;
}
