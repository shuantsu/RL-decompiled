/* sub_1415efd00 @ 0x1415efd00
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415efd0d sub_141469980
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415efd00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415efd00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141469980_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415efd00_0) == 104, "");

struct s_141469980_0; /* likely: accessed elsewhere (types.h) */

// 0x1415efd00 sub_1415efd00 (26 bytes)
// likely: that there is no result (heuristic)
void sub_1415efd00(struct s_1415efd00_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_141469980(a1->f0x60_64);
    return;
}
