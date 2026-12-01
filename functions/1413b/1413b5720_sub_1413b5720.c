/* sub_1413b5720 @ 0x1413b5720
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b573d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200fbf8 g_14200fbf8 stored
 * destructor of class_14200fbf8 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200fbf8 slot 0, class_14200fbf8 slot 7, class_1420153b0 slot 1
 * vtable slots:
 *   slot 0 of 0x14200fbf8 vtable_14200fbf8 [code]
 *   slot 7 of 0x14200fbf8 vtable_14200fbf8 [code]
 *   slot 1 of 0x1420153b0 vtable_1420153b0 [code]
 * interface:
 *   signature: i64@rax sub_1413b5720(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fbf8; /* likely: a class, its layout is in types.h */

// 0x1413b5720 sub_1413b5720 (43 bytes)
// likely: the result (heuristic)
struct class_14200fbf8 *sub_1413b5720(struct class_14200fbf8 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_14200fbf8;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
