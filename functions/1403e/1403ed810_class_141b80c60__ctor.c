/* class_141b80c60::class_141b80c60 @ 0x1403ed810
 * name: class_141b80c60::class_141b80c60 (vtable); C name class_141b80c60__ctor
 * 114 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ed823 sub_1403a8120
 *   0x1403ed83f sub_140324820
 *   0x1403ed85c sub_1403a8120
 *   0x1403ed865 sub_140300700
 *   0x1403ed86e sub_1403ed4b0
 *   0x1403ed876 class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b80c60 g_141b80c60 stored
 *   0x141b80ed0 g_141b80ed0 stored
 * constructor candidate of class_141b80c60 [likely: installs]
 * interface:
 *   signature: void class_141b80c60__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b80c60; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64 */

// 0x1403ed810 class_141b80c60__ctor (114 bytes)
// likely: that there is no result (heuristic)
void class_141b80c60__ctor(struct class_141b80c60 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141b80ed0;
    sub_1403a8120(this);
    this->f0xa0_64 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x98_64 = 0;
    }
    this->vt = (void *)&g_141b80c60;
    sub_1403a8120(this);
    sub_140300700((void *)this + 112);
    sub_1403ed4b0((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
