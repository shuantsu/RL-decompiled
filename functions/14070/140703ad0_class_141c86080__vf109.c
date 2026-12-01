/* class_141c86080::vf109 @ 0x140703ad0
 * name: class_141c86080::vf109 (vtable); C name class_141c86080__vf109
 * 30 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140703ae3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c86080 (slot 109, introduced)
 * vtable slots:
 *   slot 109 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf109(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h */

// 0x140703ad0 class_141c86080__vf109 (30 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf109(struct class_141c86080 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    this->vt->vf108(this, rdx, &shadow_0) /* likely */;
    return;
}
