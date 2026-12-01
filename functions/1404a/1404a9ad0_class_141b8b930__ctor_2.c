/* class_141b8b930::class_141b8b930 (2) @ 0x1404a9ad0
 * name: class_141b8b930::class_141b8b930 (2) (vtable); C name class_141b8b930__ctor_2
 * 88 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a9aea sub_140324820
 *   0x1404a9b14 (indirect)
 * tail calls:
 *   class_141b7b258::~class_141b7b258
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b930 g_141b8b930 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141b8b930 [likely: installs]
 * interface:
 *   signature: void class_141b8b930__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8b930; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1404a9ad0 class_141b8b930__ctor_2 (88 bytes)
// likely: that there is no result (heuristic)
void class_141b8b930__ctor_2(struct class_141b8b930 *this)
{
    void *v1, *v4;
    uint64_t v2, v3;

    *(uint64_u *)((void *)this + 64) = 0;
    v1 = (void *)this + 56;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    this->vt = (void *)&g_141b8b930;
    v3 = this->f0x28_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 229)(v4, v3) /* likely */;
    }
    class_141b7b258__dtor((struct class_141b7b258 *)this); return;
}
