/* class_141d8c390::class_141d8c390 @ 0x140c28020
 * name: class_141d8c390::class_141d8c390 (vtable); C name class_141d8c390__ctor
 * 131 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419def00
 * calls:
 *   0x140c28037 class_141b72ed8::class_141b72ed8 (2)
 *   0x140c2805c sub_140944470
 *   0x140c2806a class_141b558d8::class_141b558d8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8c390 g_141d8c390 stored
 * constructor candidate of class_141d8c390 [likely: installs]
 * interface:
 *   signature: void class_141d8c390__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c390; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xaa8_32, f0xac8_32, f0xb38_64 */

// 0x140c28020 class_141d8c390__ctor (131 bytes)
// likely: that there is no result (heuristic)
void class_141d8c390__ctor(struct class_141d8c390 *this)
{
    float v1;

    if (this == NULL) {
        return;
    }
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->vt = (void *)&g_141d8c390;
    sub_140944470((void *)this + 2776, 0);
    class_141b558d8__ctor((struct class_141b558d8 *)((uint64_t)this + 2880), 0);
    this->f0xaa8_32 = 0;
    this->f0xb38_64 = 0;
    v1 = this->f0xac8_f32;
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        this->f0xac8_32 = 0x41f00000;
    }
    return;
}
