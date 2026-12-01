/* sub_140bdf910 @ 0x140bdf910
 * library candidates (likely; the code of each): ??_G?$_SyncOriginator@W4agent_status@Concurrency@@@details@Concurrency@@UEAAPEAXI@Z, ??_G?$_SyncOriginator@_K@details@Concurrency@@UEAAPEAXI@Z
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdf91f sub_140bdcf70
 *   0x140bdf931 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bdf910(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bdcf70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bdcf70_0; /* likely: accessed elsewhere (types.h) */

// 0x140bdf910 sub_140bdf910 (52 bytes)
// likely: the result (heuristic)
struct s_140bdcf70_0 *sub_140bdf910(struct s_140bdcf70_0 *a1, uint8_t a2)
{
    sub_140bdcf70(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
