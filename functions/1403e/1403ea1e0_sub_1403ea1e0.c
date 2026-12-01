/* sub_1403ea1e0 @ 0x1403ea1e0
 * 44 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ea1f3 wcslen (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403ea1e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ea1e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ea1e0_0) == 20, "");

// 0x1403ea1e0 sub_1403ea1e0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1403ea1e0(struct s_1403ea1e0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = wcslen(a2) /* likely */;
    if ((uint32_t)v1 == a1->f0x10_32) {
        a1->f0x8_64 = a3;
    }
    return;
}
