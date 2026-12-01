/* class_142089fa8::class_142089fa8 @ 0x141838aa0
 * name: class_142089fa8::class_142089fa8 (vtable); C name class_142089fa8__ctor
 * 76 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fefe0
 * calls:
 *   0x141838ab6 class_142076bf0::class_142076bf0
 *   0x141838add class_142089fa8::vf3
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142089fa8 g_142089fa8 stored
 * constructor candidate of class_142089fa8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142089fa8__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142089fa8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x141838aa0 class_142089fa8__ctor (76 bytes)
// likely: the result (heuristic)
struct class_142089fa8 *class_142089fa8__ctor(struct class_142089fa8 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142076bf0__ctor((struct class_142076bf0 *)this);
    this->vt = (void *)&g_142089fa8;
    this->f0x20_64 = 0;
    this->f0x18_64 = 0;
    class_142089fa8__vf3(this, 1, 1, 0) /* likely */;
    return this;
}
