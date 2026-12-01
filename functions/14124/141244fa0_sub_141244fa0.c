/* sub_141244fa0 @ 0x141244fa0
 * 64 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141244fa5 __chkstk
 * tail calls:
 *   sub_141215000
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141244fa0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141244fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141244fa0_0) == 16, "");

// 0x141244fa0 sub_141244fa0 (64 bytes)
// likely: the result (heuristic)
struct s_141244fa0_0 *sub_141244fa0(struct s_141244fa0_0 *a1, uint64_t a2)
{
    int32_t v1;

    __chkstk();
    if ((int32_t)a2 >= 2147483585) {
        return NULL;
    }
    v1 = (int32_t)(a2 + 63) / 64;
    if (v1 > (int32_t)a1->f0xc_32) {
        return sub_141215000(a1, (uint32_t)v1);
    }
    return a1;
}
