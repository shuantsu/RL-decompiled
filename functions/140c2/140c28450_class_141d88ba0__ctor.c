/* class_141d88ba0::class_141d88ba0 @ 0x140c28450
 * name: class_141d88ba0::class_141d88ba0 (vtable); C name class_141d88ba0__ctor
 * 180 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2846b class_141b72ed8::class_141b72ed8 (2)
 *   0x140c28475 class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d88ba0 g_141d88ba0 stored
 *   0x141d88e18 g_141d88e18 stored
 * constructor candidate of class_141d88ba0 [likely: installs]
 * interface:
 *   signature: void class_141d88ba0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88ba0; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x128_32, f0x130_64, f0x148_32, f0x150_64, f0x168_32, f0x170_64, f0x188_32, f0x190_64, f0x1a8_32, f0x1b0_64 */

// 0x140c28450 class_141d88ba0__ctor (180 bytes)
// likely: that there is no result (heuristic)
void class_141d88ba0__ctor(struct class_141d88ba0 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        v1 = (void *)this + 96;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141d88ba0;
        *(ptr_u *)v1 = (void *)&g_141d88e18;
        *(uint128_u *)((void *)this + 200) = 0;
        *(uint128_u *)((void *)this + 216) = 0;
        *(uint128_u *)((void *)this + 232) = 0;
        *(uint128_u *)((void *)this + 248) = 0;
        this->f0x108_64 = 0;
        this->f0x128_32 = 0;
        this->f0x130_64 = 0;
        this->f0x148_32 = 0;
        this->f0x150_64 = 0;
        this->f0x168_32 = 0;
        this->f0x170_64 = 0;
        this->f0x188_32 = 0;
        this->f0x190_64 = 0;
        this->f0x1a8_32 = 0;
        this->f0x1b0_64 = 0;
    }
    return;
}
