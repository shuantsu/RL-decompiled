/* sub_14135b0c0 @ 0x14135b0c0
 * 69 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135b0e0 DeleteCriticalSection (import)
 *   0x14135b0f2 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008018 g_142008018 stored
 * destructor of class_142008130 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142008130 slot 0, class_142009098 slot 0
 * vtable slots:
 *   slot 0 of 0x142008130 vtable_142008130 [code]
 *   slot 0 of 0x142009098 vtable_142009098 [code]
 * interface:
 *   signature: i64@rax sub_14135b0c0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008018; /* likely: a class, its layout is in types.h */

// 0x14135b0c0 sub_14135b0c0 (69 bytes)
// likely: the result (heuristic)
struct class_142008018 *sub_14135b0c0(struct class_142008018 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_142008018;
    DeleteCriticalSection((void *)a1 + 152) /* likely */;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
