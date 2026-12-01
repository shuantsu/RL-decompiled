/* class_141c737a8::class_141c737a8 (2) @ 0x140e10da0
 * name: class_141c737a8::class_141c737a8 (2) (vtable); C name class_141c737a8__ctor_2
 * 239 bytes, 5 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e10db7 sub_1403a8120
 *   0x140e10dc4 sub_14030ad50
 *   0x140e10dd1 sub_14030ad50
 *   0x140e10dde sub_14030ad50
 *   0x140e10deb sub_14030ad50
 *   0x140e10df8 sub_14030ad50
 *   0x140e10e05 sub_14030ad50
 *   0x140e10e12 sub_14030ad50
 *   0x140e10e1f sub_14030ad50
 *   0x140e10e2c sub_14030ad50
 *   0x140e10e47 sub_140324820
 *   0x140e10e60 sub_140324820
 *   0x140e10e76 sub_1403a8120
 *   0x140e10e7e class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c737a8 g_141c737a8 stored
 *   0x141e63a78 g_141e63a78 stored
 * constructor candidate of class_141c737a8 [likely: installs]
 * interface:
 *   signature: void class_141c737a8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c737a8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x88_64 */

// 0x140e10da0 class_141c737a8__ctor_2 (239 bytes)
// likely: that there is no result (heuristic)
void class_141c737a8__ctor_2(struct class_141c737a8 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e63a78;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 408);
    sub_14030ad50((void *)this + 376);
    sub_14030ad50((void *)this + 344);
    sub_14030ad50((void *)this + 312);
    sub_14030ad50((void *)this + 280);
    sub_14030ad50((void *)this + 248);
    sub_14030ad50((void *)this + 216);
    sub_14030ad50((void *)this + 184);
    sub_14030ad50((void *)this + 152);
    this->f0x88_64 = 0;
    v1 = this->f0x80_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    v2 = this->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141c737a8;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
