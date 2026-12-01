/* class_1420a0d28::class_1420a0d28 @ 0x1418ec610
 * name: class_1420a0d28::class_1420a0d28 (vtable); C name class_1420a0d28__ctor
 * 216 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a00f60, unwind sub_141a00f6c, unwind sub_141a00f7c
 * calls:
 *   0x1418ec62b class_1420a0bf0::class_1420a0bf0
 *   0x1418ec6a6 sub_14177b770
 *   0x1418ec6b8 sub_14177bdd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072ae0 g_142072ae0 stored
 *   0x1420a0d28 g_1420a0d28 stored
 * constructor candidate of class_1420a0d28 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a0d28__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x44_64, f0x4c_32, f0x50_64, f0x58_64, f0x7c_64, f0x84_32, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_32, f0xb0_64, f0xb8_32, f0xf0_32, … (19 in all) */

// 0x1418ec610 class_1420a0d28__ctor (216 bytes)
// likely: the result (heuristic)
struct class_1420a0d28 *class_1420a0d28__ctor(struct class_1420a0d28 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_1420a0bf0__ctor((struct class_1420a0bf0 *)this);
    this->vt = (void *)&g_1420a0d28;
    this->f0x40_32 = 1;
    this->f0x44_64 = 0x7fffffff;
    this->f0x4c_32 = 0xffffffff;
    this->f0x50_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x58_64 = 0;
    this->f0x84_32 = 0;
    this->f0x38_64 = (uint64_t)&g_142072ae0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_32 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_32 = 0;
    sub_14177b770((void *)this + 192);
    sub_14177bdd0((void *)this + 216);
    this->f0xf0_32 = 0;
    this->f0xf4_16 = 0;
    this->f0xf8_32 = 100;
    this->f0x100_32 = 0;
    return this;
}
