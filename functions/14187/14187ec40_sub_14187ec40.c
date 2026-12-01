/* sub_14187ec40 @ 0x14187ec40
 * 27 bytes, 3 blocks, 9 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1418feb20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14187ec40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418feb20_1; /* likely: accessed elsewhere (types.h) */

// 0x14187ec40 sub_14187ec40 (27 bytes)
// likely: that there is no result (heuristic)
void sub_14187ec40(uint64_t a1, void *a2, struct s_1418feb20_1 *a3)
{
    void *v1;

    v1 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 40);
    if (v1 == NULL) {
        return;
    }
    sub_1418feb20(v1, a3); return;
}
