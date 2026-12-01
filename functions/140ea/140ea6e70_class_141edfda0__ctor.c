/* class_141edfda0::class_141edfda0 @ 0x140ea6e70
 * name: class_141edfda0::class_141edfda0 (vtable); C name class_141edfda0__ctor
 * 329 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea6e97 sub_1403a8120
 *   0x140ea6ea4 sub_14030ad50
 *   0x140ea6eb1 sub_14030ad50
 *   0x140ea6ebe sub_14030ad50
 *   0x140ea6ecb sub_14030ad50
 *   0x140ea6ee6 sub_140324820
 *   0x140ea6f05 sub_140324820
 *   0x140ea6f18 sub_1403ed520
 *   0x140ea6f30 sub_140324820
 *   0x140ea6f4f sub_140324820
 *   0x140ea6f6e sub_140324820
 *   0x140ea6f7e sub_1403ed520
 *   0x140ea6f90 sub_140324820
 *   0x140ea6f9d class_141c070c0::~class_141c070c0
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfda0 g_141edfda0 stored
 *   0x141ee0010 g_141ee0010 stored
 * constructor candidate of class_141edfda0 [likely: installs]
 * interface:
 *   signature: void class_141edfda0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfda0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xd8_64, f0xe0_64, f0xf0_64, f0xf8_64 */

// 0x140ea6e70 class_141edfda0__ctor (329 bytes)
// likely: that there is no result (heuristic)
void class_141edfda0__ctor(struct class_141edfda0 *this)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141edfda0;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141ee0010;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 352);
    sub_14030ad50((void *)this + 320);
    sub_14030ad50((void *)this + 288);
    sub_14030ad50((void *)this + 256);
    this->f0xf8_64 = 0;
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf0_64 = 0;
    }
    this->f0xe0_64 = 0;
    v3 = this->f0xd8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xd8_64 = 0;
    }
    sub_1403ed520((void *)this + 184);
    this->f0xb0_64 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0xa0_64 = 0;
    v5 = this->f0x98_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x98_64 = 0;
    }
    this->f0x90_64 = 0;
    v6 = this->f0x88_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x88_64 = 0;
    }
    sub_1403ed520((void *)this + 120);
    this->f0x70_64 = 0;
    v7 = this->f0x68_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
