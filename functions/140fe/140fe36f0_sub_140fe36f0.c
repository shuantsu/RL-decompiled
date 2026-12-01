/* sub_140fe36f0 @ 0x140fe36f0
 * 79 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3724 sub_140fa5080
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fe36f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140fe36f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe36f0_0) == 20, "");

// 0x140fe36f0 sub_140fe36f0 (79 bytes)
// likely: the result (heuristic)
int32_t sub_140fe36f0(struct s_140fe36f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a2 != 0 ? a2 : 255;
    a1->f0x10_32 = v1;
    v2 = a1->f0xc_32;
    if (v1 <= v2) {
        return 1;
    }
    if (v2 == 0) {
        v3 = (uint8_t)sub_140fa5080(a1, v1 - v2) != 0 ? (uint32_t)1 : 52;
        return v3;
    }
    return 31;
}
