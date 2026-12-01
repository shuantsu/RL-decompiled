/* class_142008320::class_142008320 @ 0x14135c870
 * name: class_142008320::class_142008320 (vtable); C name class_142008320__ctor
 * 92 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c883 class_1420082c8::class_1420082c8
 *   0x14135c8a6 class_142008360::class_142008360
 *   0x14135c8af sub_14135dc00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008320 g_142008320 stored
 *   0x142008338 g_142008338 stored
 * constructor candidate of class_142008320 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142008320__ctor(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008320; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32 */

// 0x14135c870 class_142008320__ctor (92 bytes)
// likely: the result (heuristic)
struct class_142008320 *class_142008320__ctor(struct class_142008320 *this, uint32_t a2, uint8_t a3)
{
    class_1420082c8__ctor((struct class_1420082c8 *)this, a3);
    this->vt = (void *)&g_142008320;
    this->class_141b7b3e0_base.vt = (void *)&g_142008338;
    class_142008360__ctor((struct class_142008360 *)((uint64_t)this + 40), 1, 0);
    sub_14135dc00((void *)this + 80);
    this->f0x20_32 = a2;
    this->f0x24_32 = 0;
    return this;
}
