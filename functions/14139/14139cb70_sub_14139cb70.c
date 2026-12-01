/* sub_14139cb70 @ 0x14139cb70
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139cb8d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200d698 g_14200d698 stored
 * destructor of class_14200d7f8 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200d7f8 slot 0, class_14200d898 slot 0, class_14200d8d8 slot 0, class_142013bf0 slot 0, class_142016d30 slot 0
 * vtable slots:
 *   slot 0 of 0x14200d7f8 vtable_14200d7f8 [code]
 *   slot 0 of 0x14200d898 vtable_14200d898 [code]
 *   slot 0 of 0x14200d8d8 vtable_14200d8d8 [code]
 *   slot 0 of 0x142013bf0 vtable_142013bf0 [code]
 *   slot 0 of 0x142016d30 vtable_142016d30 [code]
 * interface:
 *   signature: i64@rax sub_14139cb70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d698; /* likely: a class, its layout is in types.h */

// 0x14139cb70 sub_14139cb70 (43 bytes)
// likely: the result (heuristic)
struct class_14200d698 *sub_14139cb70(struct class_14200d698 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_14200d698;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
