/* sub_1419dbe50 @ 0x1419dbe50
 * 41 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140af81d0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419dbe6e sub_140af22d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1419dbe50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419dbe50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[180];
    uint64_t f0xd8_64; /* struct s_140af22d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419dbe50_1) == 224, "");

struct s_140af22d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1419dbe50 sub_1419dbe50 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1419dbe50(uint64_t a1, struct s_1419dbe50_1 *a2)
{
    if ((a2->f0x20_32 & 1) != 0) {
        a2->f0x20_32 = a2->f0x20_32 & 0xfffffffe;
        sub_140af22d0(a2->f0xd8_64);
    }
    return;
}
