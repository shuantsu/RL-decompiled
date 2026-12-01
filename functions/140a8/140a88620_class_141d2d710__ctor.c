/* class_141d2d710::class_141d2d710 @ 0x140a88620
 * name: class_141d2d710::class_141d2d710 (vtable); C name class_141d2d710__ctor
 * 185 bytes, 3 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a88689 class_141b90da8::class_141b90da8 (82)
 *   0x140a886ab (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2d710 g_141d2d710 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141d2d710 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d2d710__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d710; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x88_64, f0x90_32, f0x98_64 */

// 0x140a88620 class_141d2d710__ctor (185 bytes)
// likely: the result (heuristic)
struct class_141d2d710 *class_141d2d710__ctor(struct class_141d2d710 *this, struct class_141d2d710 *a2)
{
    uint64_t v1;
    void *v2;

    this->vt = (void *)&g_141d2d710;
    this->f0x8_64 = 0;
    this->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    a2->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x18_64 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    a2->f0x20_64 = 0;
    class_141b90da8__ctor_82((struct class_141b90da8 *)((uint64_t)this + 40), (void *)a2 + 40);
    v1 = a2->f0x88_64;
    this->f0x88_64 = v1;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 204)(v2, v1) /* likely */;
    }
    this->f0x90_32 = a2->f0x90_32;
    this->f0x98_64 = a2->f0x98_64;
    return this;
}
