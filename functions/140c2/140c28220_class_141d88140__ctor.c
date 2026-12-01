/* class_141d88140::class_141d88140 @ 0x140c28220
 * name: class_141d88140::class_141d88140 (vtable); C name class_141d88140__ctor
 * 143 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2823b class_141b72ed8::class_141b72ed8 (2)
 *   0x140c28287 class_141c070c0::class_141c070c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d87ed0 g_141d87ed0 stored
 *   0x141d88140 g_141d88140 stored
 *   0x141d883b0 g_141d883b0 addr|stored
 * constructor candidate of class_141d88140 [likely: installs]
 * interface:
 *   signature: void class_141d88140__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88140; /* likely: a class, its layout is in types.h; fields used here: f0xc0_32, f0xc8_64, f0xe0_32, f0xe8_64, f0x100_32, f0x108_64, f0x120_32, f0x128_64 */

// 0x140c28220 class_141d88140__ctor (143 bytes)
// likely: that there is no result (heuristic)
void class_141d88140__ctor(struct class_141d88140 *this)
{
    void *v1;

    if (this != NULL) {
        class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
        this->vt = (void *)&g_141d87ed0;
        this->f0xc0_32 = 0;
        this->f0xc8_64 = 0;
        this->f0xe0_32 = 0;
        this->f0xe8_64 = 0;
        this->f0x100_32 = 0;
        this->f0x108_64 = 0;
        this->f0x120_32 = 0;
        this->f0x128_64 = 0;
        v1 = (void *)this + 304;
        class_141c070c0__ctor((struct class_141c070c0 *)v1);
        this->vt = (void *)&g_141d88140;
        *(ptr_u *)v1 = (void *)&g_141d883b0;
    }
    return;
}
