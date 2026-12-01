/* class_141ca7270::vf86 @ 0x14082aff0
 * name: class_141ca7270::vf86 (vtable); C name class_141ca7270__vf86
 * 51 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082b018 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fbba0 g_1424fbba0 read 8
 * class: class_141ca7270 (slot 86, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 86 of 0x141ca7270 vtable_141ca7270 [code]
 *   slot 86 of 0x141e67ef8 vtable_141e67ef8 [code]
 *   slot 86 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: void class_141ca7270__vf86(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ca7270::vf84 at 0x14082c9d1, through class_141ca7270::vf86
 */
struct class_141ca7270; /* likely: a class, its layout is in types.h */

// 0x14082aff0 class_141ca7270__vf86 (51 bytes)
// likely: that there is no result (heuristic)
void class_141ca7270__vf86(struct class_141ca7270 *this)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_1424fbba0;
    shadow_0 = (uint64_t)this;
    ((struct class_141ca7270_vtbl *)v1)->vf69(this, v2, (void *)this + 648, &shadow_0, 0) /* likely */;
    return;
}
