/* class_141a8a730::class_141a8a730 (12) @ 0x1406098e0
 * name: class_141a8a730::class_141a8a730 (12) (vtable); C name class_141a8a730__ctor_12
 * 99 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406098fe sub_1403a8120
 *   0x14060991c sub_1403a8120
 *   0x14060992f sub_1403a8120
 *   0x140609937 class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141a8a9a8 g_141a8a9a8 stored
 *   0x141a8ac48 g_141a8ac48 stored
 *   0x141c40e00 g_141c40e00 stored
 *   0x141c410a0 g_141c410a0 stored
 * constructor candidate of class_141a8a730 [likely: installs]
 * interface:
 *   signature: void class_141a8a730__ctor_12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a730; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x1406098e0 class_141a8a730__ctor_12 (99 bytes)
// likely: that there is no result (heuristic)
void class_141a8a730__ctor_12(struct class_141a8a730 *this)
{
    this->vt = (void *)&g_141c40e00;
    this->f0x70_64 = (uint64_t)&g_141c410a0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141a8a9a8;
    this->f0x70_64 = (uint64_t)&g_141a8ac48;
    sub_1403a8120(this);
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
