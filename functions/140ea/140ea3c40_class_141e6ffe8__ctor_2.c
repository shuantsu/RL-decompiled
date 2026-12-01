/* class_141e6ffe8::class_141e6ffe8 (2) @ 0x140ea3c40
 * name: class_141e6ffe8::class_141e6ffe8 (2) (vtable); C name class_141e6ffe8__ctor_2
 * 206 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea3c6f sub_1403a8120
 *   0x140ea3c7c sub_14030ad50
 *   0x140ea3c89 sub_14030ad50
 *   0x140ea3ca6 sub_140324820
 *   0x140ea3cdf sub_1403a8120
 *   0x140ea3cec sub_14030ad50
 *   0x140ea3cf9 sub_14030ad50
 *   0x140ea3d02 class_141c20438::class_141c20438
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6ffe8 g_141e6ffe8 stored
 *   0x141e70810 g_141e70810 stored
 *   0x141eb63f0 g_141eb63f0 stored
 *   0x141ed9a88 g_141ed9a88 stored
 *   0x141eda2b8 g_141eda2b8 stored
 *   0x141eda2d0 g_141eda2d0 stored
 * constructor candidate of class_141e6ffe8 [likely: installs]
 * interface:
 *   signature: void class_141e6ffe8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6ffe8; /* likely: a class, its layout is in types.h; fields used here: f0x568_64, f0x708_64, f0x710_64 */

// 0x140ea3c40 class_141e6ffe8__ctor_2 (206 bytes)
// likely: that there is no result (heuristic)
void class_141e6ffe8__ctor_2(struct class_141e6ffe8 *this)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141ed9a88;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141eda2b8;
    this->f0x568_64 = (uint64_t)&g_141eda2d0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2008);
    sub_14030ad50((void *)this + 1976);
    this->f0x710_64 = 0;
    v2 = this->f0x708_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x708_64 = 0;
    }
    this->f0x568_64 = (uint64_t)&g_141eb63f0;
    this->vt = (void *)&g_141e6ffe8;
    *(ptr_u *)v1 = (void *)&g_141e70810;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1352);
    sub_14030ad50((void *)this + 1320);
    class_141c20438__ctor((struct class_141c20438 *)this);
    return;
}
