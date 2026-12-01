/* class_141e7a3a0::vf89 @ 0x140e523d0
 * name: class_141e7a3a0::vf89 (vtable); C name class_141e7a3a0__vf89
 * 51 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e523f8 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142512ca0 g_142512ca0 read 8
 * class: class_141e7a3a0 (slot 89, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 89 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 89 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf89(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf88 at 0x140e51b7d, through class_141e7a3a0::vf89
 * virtual caller (likely): class_141e7a6d0::vf88 at 0x140e51d00, through class_141e7a6d0::vf89
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h */

// 0x140e523d0 class_141e7a3a0__vf89 (51 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf89(struct class_141e7a3a0 *this)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_142512ca0;
    shadow_0 = (uint64_t)this;
    ((struct class_141e7a3a0_vtbl *)v1)->vf69(this, v2, (void *)this + 312, &shadow_0, 0) /* likely */;
    return;
}
