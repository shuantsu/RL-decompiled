/* sub_14062ef30 @ 0x14062ef30
 * library candidates (likely; the code of each): ??_EThreadProxy@details@Concurrency@@UEAAPEAXI@Z
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062ef3f class_141c4b920::class_141c4b920
 *   0x14062ef51 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14062ef30(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b920; /* likely: a class, its layout is in types.h */

// 0x14062ef30 sub_14062ef30 (52 bytes)
// likely: the result (heuristic)
struct class_141c4b920 *sub_14062ef30(struct class_141c4b920 *a1, uint8_t a2)
{
    class_141c4b920__ctor(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
