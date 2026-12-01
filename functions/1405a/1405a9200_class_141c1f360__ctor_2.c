/* class_141c1f360::class_141c1f360 (2) @ 0x1405a9200
 * name: class_141c1f360::class_141c1f360 (2) (vtable); C name class_141c1f360__ctor_2
 * 138 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a9225 sub_1403a8120
 *   0x1405a923f sub_140324820
 *   0x1405a925e sub_140324820
 * tail calls:
 *   class_141b7eaa0::class_141b7eaa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c13cf8 g_141c13cf8 stored
 *   0x141c1f360 g_141c1f360 stored
 *   0x141c1fb60 g_141c1fb60 stored
 * constructor candidate of class_141c1f360 [likely: installs]
 * interface:
 *   signature: void class_141c1f360__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x3b0_64, f0x3b8_64, f0x448_64, f0x450_64 */

// 0x1405a9200 class_141c1f360__ctor_2 (138 bytes)
// likely: that there is no result (heuristic)
void class_141c1f360__ctor_2(struct class_141c1f360 *this)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141c1f360;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141c1fb60;
    sub_1403a8120(this);
    this->f0x450_64 = 0;
    v2 = this->f0x448_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x448_64 = 0;
    }
    this->f0x3b8_64 = 0;
    v3 = this->f0x3b0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x3b0_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141c13cf8;
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this); return;
}
