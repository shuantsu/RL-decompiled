/* sub_1413a19a0 @ 0x1413a19a0
 * 73 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a19c5 (indirect)
 *   0x1413a19d6 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ea30 g_14200ea30 stored
 * destructor of class_14200eb88 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200eb88 slot 0, class_14200ee30 slot 0, class_14200f0a0 slot 0
 * vtable slots:
 *   slot 0 of 0x14200eb88 vtable_14200eb88 [code]
 *   slot 0 of 0x14200ee30 vtable_14200ee30 [code]
 *   slot 0 of 0x14200f0a0 vtable_14200f0a0 [code]
 * interface:
 *   signature: i64@rax sub_1413a19a0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ea30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1413a19a0 sub_1413a19a0 (73 bytes)
// likely: the result (heuristic)
struct class_14200ea30 *sub_1413a19a0(struct class_14200ea30 *a1, uint8_t a2)
{
    void *v1;

    a1->vt = (void *)&g_14200ea30;
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
