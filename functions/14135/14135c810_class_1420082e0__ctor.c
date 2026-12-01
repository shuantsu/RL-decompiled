/* class_1420082e0::class_1420082e0 @ 0x14135c810
 * name: class_1420082e0::class_1420082e0 (vtable); C name class_1420082e0__ctor
 * 90 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c824 class_1420082c8::class_1420082c8
 *   0x14135c847 class_142008360::class_142008360
 *   0x14135c850 sub_14135dc00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420082e0 g_1420082e0 stored
 *   0x1420082f8 g_1420082f8 stored
 * constructor candidate of class_1420082e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420082e0__ctor(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420082e0; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x21_8 */

// 0x14135c810 class_1420082e0__ctor (90 bytes)
// likely: the result (heuristic)
struct class_1420082e0 *class_1420082e0__ctor(struct class_1420082e0 *this, uint8_t a2, uint8_t a3)
{
    class_1420082c8__ctor((struct class_1420082c8 *)this, a3);
    this->vt = (void *)&g_1420082e0;
    this->class_141b7b3e0_base.vt = (void *)&g_1420082f8;
    class_142008360__ctor((struct class_142008360 *)((uint64_t)this + 40), 1, 0);
    sub_14135dc00((void *)this + 80);
    this->f0x20_8 = a2;
    this->f0x21_8 = 0;
    return this;
}
