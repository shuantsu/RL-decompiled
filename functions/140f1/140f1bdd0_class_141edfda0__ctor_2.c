/* class_141edfda0::class_141edfda0 (2) @ 0x140f1bdd0
 * name: class_141edfda0::class_141edfda0 (2) (vtable); C name class_141edfda0__ctor_2
 * 192 bytes, 3 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1bdeb class_141b72ed8::class_141b72ed8 (2)
 *   0x140f1bdf5 class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edfda0 g_141edfda0 stored
 *   0x141ee0010 g_141ee0010 stored
 * constructor candidate of class_141edfda0 [likely: installs]
 * interface:
 *   signature: void class_141edfda0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfda0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xf0_64, f0xf8_64, f0x110_32, f0x118_64, f0x130_32, f0x138_64, f0x150_32, f0x158_64, … (18 in all) */

// 0x140f1bdd0 class_141edfda0__ctor_2 (192 bytes)
// likely: that there is no result (heuristic)
void class_141edfda0__ctor_2(struct class_141edfda0 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        v1 = (void *)this + 96;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141edfda0;
        *(ptr_u *)v1 = (void *)&g_141ee0010;
        this->f0x68_64 = 0;
        this->f0x70_64 = 0;
        this->f0x88_64 = 0;
        this->f0x90_64 = 0;
        this->f0x98_64 = 0;
        this->f0xa0_64 = 0;
        this->f0xa8_64 = 0;
        this->f0xb0_64 = 0;
        this->f0xf0_64 = 0;
        this->f0xf8_64 = 0;
        this->f0x110_32 = 0;
        this->f0x118_64 = 0;
        this->f0x130_32 = 0;
        this->f0x138_64 = 0;
        this->f0x150_32 = 0;
        this->f0x158_64 = 0;
        this->f0x170_32 = 0;
        this->f0x178_64 = 0;
    }
    return;
}
