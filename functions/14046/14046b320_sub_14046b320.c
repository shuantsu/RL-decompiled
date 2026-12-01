/* sub_14046b320 @ 0x14046b320
 * 73 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046b344 class_141b984a0::~class_141b984a0
 *   0x14046b356 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9ce88 g_141b9ce88 stored
 *   0x141b9cf20 g_141b9cf20 stored
 * destructor of class_141b9ce88 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b9ce88 slot 0, class_141b9d010 slot 0
 * vtable slots:
 *   slot 0 of 0x141b9ce88 vtable_141b9ce88 [code]
 *   slot 0 of 0x141b9d010 vtable_141b9d010 [code]
 * interface:
 *   signature: i64@rax sub_14046b320(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9ce88; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14046b320 sub_14046b320 (73 bytes)
// likely: the result (heuristic)
struct class_141b9ce88 *sub_14046b320(struct class_141b9ce88 *a1, uint8_t a2)
{
    a1->vt = (void *)&g_141b9ce88;
    a1->f0x8_64 = (uint64_t)&g_141b9cf20;
    class_141b984a0__dtor((struct class_141b984a0 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
