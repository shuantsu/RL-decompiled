/* class_141d888f8::class_141d888f8 @ 0x140c28390
 * name: class_141d888f8::class_141d888f8 (vtable); C name class_141d888f8__ctor
 * 180 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c283ab class_141b72ed8::class_141b72ed8 (2)
 *   0x140c283b5 class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d888f8 g_141d888f8 stored
 *   0x141d88b70 g_141d88b70 stored
 * constructor candidate of class_141d888f8 [likely: installs]
 * interface:
 *   signature: void class_141d888f8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d888f8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x180_32, f0x188_64, f0x1a0_32, f0x1a8_64, f0x1c0_32, f0x1c8_64, f0x1e0_32, f0x1e8_64, f0x200_32, f0x208_64 */

// 0x140c28390 class_141d888f8__ctor (180 bytes)
// likely: that there is no result (heuristic)
void class_141d888f8__ctor(struct class_141d888f8 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        v1 = (void *)this + 96;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141d888f8;
        *(ptr_u *)v1 = (void *)&g_141d88b70;
        *(uint128_u *)((void *)this + 184) = 0;
        *(uint128_u *)((void *)this + 200) = 0;
        *(uint128_u *)((void *)this + 216) = 0;
        *(uint128_u *)((void *)this + 232) = 0;
        this->f0xf8_64 = 0;
        this->f0x180_32 = 0;
        this->f0x188_64 = 0;
        this->f0x1a0_32 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1c0_32 = 0;
        this->f0x1c8_64 = 0;
        this->f0x1e0_32 = 0;
        this->f0x1e8_64 = 0;
        this->f0x200_32 = 0;
        this->f0x208_64 = 0;
    }
    return;
}
