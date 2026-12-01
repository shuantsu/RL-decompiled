/* sub_1400fb530 @ 0x1400fb530
 * 147 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fb5d0, unwind sub_1400fb6a0
 * calls:
 *   0x1400fb582 sub_1401382e0
 *   0x1400fb59e sub_1401382e0
 *   0x1400fb5b2 sub_1401382e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002480 g_142002480 stored
 *   0x1420027b0 g_1420027b0 stored
 * interface:
 *   signature: i64@rax sub_1400fb530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006df0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x1400fb530 sub_1400fb530 (147 bytes)
// likely: the result (heuristic)
struct class_142006df0 *sub_1400fb530(struct class_142006df0 *a1, struct class_142006df0 *a2)
{
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    a1->f0x10_64 = (uint64_t)a1;
    *(uint64_u *)a1 = 0x142002550;
    *(ptr_u *)((void *)a1 + 8) = (void *)&g_1420027b0;
    a1->f0x20_64 = (uint64_t)&g_1420027b0;
    a1->f0x28_64 = (uint64_t)&a1->f0x18_64;
    sub_1401382e0((void *)a1 + 48, (void *)a2 + 48);
    a1->f0x18_64 = (uint64_t)&g_142002480;
    sub_1401382e0((void *)a1 + 80, (void *)a2 + 80);
    sub_1401382e0((void *)a1 + 112, (void *)a2 + 112);
    return (struct class_142006df0 *)a1;
}
