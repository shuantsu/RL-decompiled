/* class_141c076c0::class_141c076c0 (2) @ 0x140587e90
 * name: class_141c076c0::class_141c076c0 (2) (vtable); C name class_141c076c0__ctor_2
 * 136 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140587ea3 sub_1403a8120
 *   0x140587ebf sub_140324820
 *   0x140587ed6 class_141b5f140::~class_141b5f140
 *   0x140587ee2 sub_1405878a0
 *   0x140587eee sub_1405878a0
 *   0x140587efa sub_1405878a0
 *   0x140587f06 sub_1405878a0
 * tail calls:
 *   class_141b8cfe8::class_141b8cfe8 (4)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c076c0 g_141c076c0 stored
 * constructor candidate of class_141c076c0 [likely: installs]
 * interface:
 *   signature: void class_141c076c0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x238_64, f0x240_64 */

// 0x140587e90 class_141c076c0__ctor_2 (136 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__ctor_2(struct class_141c076c0 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141c076c0;
    sub_1403a8120(this);
    this->f0x240_64 = 0;
    v1 = this->f0x238_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x238_64 = 0;
    }
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 408));
    sub_1405878a0((void *)this + 384);
    sub_1405878a0((void *)this + 368);
    sub_1405878a0((void *)this + 352);
    sub_1405878a0((void *)this + 336);
    class_141b8cfe8__ctor_4((struct class_141b8cfe8 *)this); return;
}
