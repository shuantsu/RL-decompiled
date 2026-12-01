/* class_141d8ac00::class_141d8ac00 @ 0x140c28aa0
 * name: class_141d8ac00::class_141d8ac00 (vtable); C name class_141d8ac00__ctor
 * 194 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c28abb class_141b72ed8::class_141b72ed8 (2)
 *   0x140c28ac5 class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8ac00 g_141d8ac00 stored
 *   0x141d8aea0 g_141d8aea0 stored
 * constructor candidate of class_141d8ac00 [likely: installs]
 * interface:
 *   signature: void class_141d8ac00__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8ac00; /* likely: a class, its layout is in types.h; fields used here: f0xa0_32, f0xa8_64, f0x108_64, f0x160_32, f0x168_64, f0x180_32, f0x188_64, f0x1a0_32, f0x1a8_64, f0x1c0_32, f0x1c8_64, f0x1e0_32, f0x1e8_64 */

// 0x140c28aa0 class_141d8ac00__ctor (194 bytes)
// likely: that there is no result (heuristic)
void class_141d8ac00__ctor(struct class_141d8ac00 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        v1 = (void *)this + 96;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->f0xa0_32 = 0;
        this->f0xa8_64 = 0;
        this->vt = (void *)&g_141d8ac00;
        *(ptr_u *)v1 = (void *)&g_141d8aea0;
        *(uint128_u *)((void *)this + 200) = 0;
        *(uint128_u *)((void *)this + 216) = 0;
        *(uint128_u *)((void *)this + 232) = 0;
        *(uint128_u *)((void *)this + 248) = 0;
        this->f0x108_64 = 0;
        this->f0x160_32 = 0;
        this->f0x168_64 = 0;
        this->f0x180_32 = 0;
        this->f0x188_64 = 0;
        this->f0x1a0_32 = 0;
        this->f0x1a8_64 = 0;
        this->f0x1c0_32 = 0;
        this->f0x1c8_64 = 0;
        this->f0x1e0_32 = 0;
        this->f0x1e8_64 = 0;
    }
    return;
}
