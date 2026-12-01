/* sub_141711130 @ 0x141711130
 * 99 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141711162 sub_141711360
 *   0x14171116f sub_1417117f0
 *   0x14171117f __security_check_cookie
 *   0x14171118d sub_1417111a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141711130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141711130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711130_0) == 348, "");

// 0x141711130 sub_141711130 (99 bytes)
// likely: that there is no result (heuristic)
void sub_141711130(struct s_141711130_0 *a1, void *a2)
{
    uint8_t local_78[96];

    if ((a1->f0x158_32 & 0x800000) == 0) {
        sub_1417111a0(a1, a2);
        __trap("bp");
    }
    sub_141711360(a1, local_78, a2);
    sub_1417117f0(a1, local_78);
    return;
}
