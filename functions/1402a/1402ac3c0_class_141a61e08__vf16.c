/* class_141a61e08::vf16 @ 0x1402ac3c0
 * name: class_141a61e08::vf16 (vtable); C name class_141a61e08__vf16
 * 62 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ac3f5 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a62038 g_141a62038 stored
 * class: class_141a61e08 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x141a61e08 vtable_141a61e08 [code]
 * interface:
 *   signature: void class_141a61e08__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a61e08::vf17 at 0x1402ab8a9, through class_141a61e08::vf16
 */
struct class_141a61e08; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct class_141b861d0; /* likely: a class, its layout is in types.h */

// 0x1402ac3c0 class_141a61e08__vf16 (62 bytes)
// likely: that there is no result (heuristic)
void class_141a61e08__vf16(struct class_141a61e08 *this, uint64_t a2, void *a3, void *a4)
{
    struct class_141b861d0 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    local_38 = (uint64_t)&g_141a62038;
    local_30 = a2;
    local_28 = *(uint128_u *)a3;
    local_18 = *(uint128_u *)a4;
    v1 = (struct class_141b861d0 *)this->f0x40_64;
    v1->vt->vf1(v1, &local_38) /* likely */;
    return;
}
