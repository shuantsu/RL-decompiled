/* sub_140ff7300 @ 0x140ff7300
 * 56 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff731d sub_140ff7060
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140ff7300(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ff6c60_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140ff7300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff7300_0) == 16, "");

// 0x140ff7300 sub_140ff7300 (56 bytes)
// likely: the result (heuristic)
int32_t sub_140ff7300(struct s_140ff7300_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0xc_32;
    if (v1 < 8) {
        v2 = (uint8_t)sub_140ff7060(a1, 8 - v1) != 0 ? (uint32_t)1 : 52;
        return v2;
    }
    return 1;
}
