/* class_14209bb60::class_14209bb60 (3) @ 0x1418dd780
 * name: class_14209bb60::class_14209bb60 (3) (vtable); C name class_14209bb60__ctor_3
 * 83 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418dd7ae sub_1417a77e0
 *   0x1418dd7b8 class_142089fa8::class_142089fa8 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14209bb60 g_14209bb60 addr|stored
 *   0x14209d768 g_14209d768 stored
 *   0x14209d8c8 g_14209d8c8 arg|stored
 * constructor candidate of class_14209bb60 [likely: installs]
 * interface:
 *   signature: void class_14209bb60__ctor_3(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209bb60; /* likely: a class, its layout is in types.h */

// 0x1418dd780 class_14209bb60__ctor_3 (83 bytes)
// likely: that there is no result (heuristic)
void class_14209bb60__ctor_3(struct class_14209bb60 *this)
{
    uint64_t r9; // = r9 at entry
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_14209d768;
    v1 = (void *)this + 24;
    *(ptr_u *)v1 = (void *)&g_14209d8c8;
    sub_1417a77e0(this, 0, __noarg, r9) /* likely */;
    class_142089fa8__ctor_2((struct class_142089fa8 *)v1, __noarg, __noarg, __noarg) /* likely */;
    this->vt = (void *)&g_14209bb60;
    return;
}
