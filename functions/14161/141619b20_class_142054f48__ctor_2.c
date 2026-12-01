/* class_142054f48::class_142054f48 (2) @ 0x141619b20
 * name: class_142054f48::class_142054f48 (2) (vtable); C name class_142054f48__ctor_2
 * 48 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141619b3e sub_14162c3c0
 * tail calls:
 *   class_1420251b0::class_1420251b0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142054f48 g_142054f48 stored
 * constructor candidate of class_142054f48 [likely: installs]
 * interface:
 *   signature: void class_142054f48__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054f48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x141619b20 class_142054f48__ctor_2 (48 bytes)
// likely: that there is no result (heuristic)
void class_142054f48__ctor_2(struct class_142054f48 *this)
{
    this->vt = (void *)&g_142054f48;
    sub_14162c3c0(this->f0x28_64 & 0xfffffffffffffffe, this);
    class_1420251b0__ctor_2((struct class_1420251b0 *)this); return;
}
