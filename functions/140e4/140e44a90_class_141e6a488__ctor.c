/* class_141e6a488::class_141e6a488 @ 0x140e44a90
 * name: class_141e6a488::class_141e6a488 (vtable); C name class_141e6a488__ctor
 * 120 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e44aa7 class_141b72ed8::class_141b72ed8 (2)
 *   0x140e44ab1 class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6a488 g_141e6a488 stored
 *   0x141e6a6f8 g_141e6a6f8 stored
 * constructor candidate of class_141e6a488 [likely: installs]
 * interface:
 *   signature: void class_141e6a488__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6a488; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x88_64, f0x90_64, f0xc8_32, f0xd0_64, f0xe8_32, f0xf0_64 */

// 0x140e44a90 class_141e6a488__ctor (120 bytes)
// likely: that there is no result (heuristic)
void class_141e6a488__ctor(struct class_141e6a488 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        v1 = (void *)this + 96;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141e6a488;
        *(ptr_u *)v1 = (void *)&g_141e6a6f8;
        this->f0x68_64 = 0;
        this->f0x70_64 = 0;
        this->f0x88_64 = 0;
        this->f0x90_64 = 0;
        this->f0xc8_32 = 0;
        this->f0xd0_64 = 0;
        this->f0xe8_32 = 0;
        this->f0xf0_64 = 0;
    }
    return;
}
