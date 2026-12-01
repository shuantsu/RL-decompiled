/* class_1420a0d28::class_1420a0d28 (2) @ 0x1418ec6f0
 * name: class_1420a0d28::class_1420a0d28 (2) (vtable); C name class_1420a0d28__ctor_2
 * 84 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ec70c sub_1418ed430
 *   0x1418ec719 sub_14177bdf0
 *   0x1418ec726 sub_14177b830
 * tail calls:
 *   class_1420a0bf0::class_1420a0bf0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072ab0 g_142072ab0 stored
 *   0x1420a0d28 g_1420a0d28 stored
 * constructor candidate of class_1420a0d28 [likely: installs]
 * interface:
 *   signature: void class_1420a0d28__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x1418ec6f0 class_1420a0d28__ctor_2 (84 bytes)
// likely: that there is no result (heuristic)
void class_1420a0d28__ctor_2(struct class_1420a0d28 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a0d28;
    sub_1418ed430(this);
    sub_14177bdf0((void *)this + 216);
    sub_14177b830((void *)this + 192);
    this->f0x38_64 = (uint64_t)&g_142072ab0;
    class_1420a0bf0__ctor_2((struct class_1420a0bf0 *)this); return;
}
