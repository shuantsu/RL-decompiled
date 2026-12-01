/* sub_140fdd1f0 @ 0x140fdd1f0
 * 83 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdd208 sub_140fdb890
 *   0x140fdd21b sub_140fdca00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fdd1f0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdb890_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdd1f0 sub_140fdd1f0 (83 bytes)
// likely: the result (heuristic)
int32_t sub_140fdd1f0(uint64_t a1, struct s_140fdb890_0 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 != NULL) {
        v1 = sub_140fdb890(a2);
        if (v1 != 0) {
            v2 = (int32_t)-(int32_t)(sub_140fdca00(v1 + 32, a3, a4) != 0) + 2;
            return v2;
        }
    }
    return 2;
}
