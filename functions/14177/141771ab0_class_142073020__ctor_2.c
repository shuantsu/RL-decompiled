/* class_142073020::class_142073020 (2) @ 0x141771ab0
 * name: class_142073020::class_142073020 (2) (vtable); C name class_142073020__ctor_2
 * 77 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141771ad3 sub_141747170
 *   0x141771ae3 (indirect)
 * tail calls:
 *   class_1420748e8::class_1420748e8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073020 g_142073020 stored
 * constructor candidate of class_142073020 [likely: installs]
 * interface:
 *   signature: void class_142073020__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073020; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141771ab0 class_142073020__ctor_2 (77 bytes)
// likely: that there is no result (heuristic)
void class_142073020__ctor_2(struct class_142073020 *this)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142073020;
    if (this->f0x10_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, this->f0x10_64) /* likely */;
        this->f0x10_64 = 0;
    }
    class_1420748e8__ctor_2((struct class_1420748e8 *)this); return;
}
