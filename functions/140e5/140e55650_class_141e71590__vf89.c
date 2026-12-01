/* class_141e71590::vf89 @ 0x140e55650
 * name: class_141e71590::vf89 (vtable); C name class_141e71590__vf89
 * 51 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e55678 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142512b30 g_142512b30 read 8
 * class: class_141e71590 (slot 89, introduced)
 * vtable slots:
 *   slot 89 of 0x141e71590 vtable_141e71590 [code]
 * interface:
 *   signature: void class_141e71590__vf89(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71590; /* likely: a class, its layout is in types.h */

// 0x140e55650 class_141e71590__vf89 (51 bytes)
// likely: that there is no result (heuristic)
void class_141e71590__vf89(struct class_141e71590 *this)
{
    void *v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_142512b30;
    shadow_0 = (uint64_t)this;
    ((struct class_141e71590_vtbl *)v1)->vf69(this, v2, (void *)this + 1160, &shadow_0, 0) /* likely */;
    return;
}
