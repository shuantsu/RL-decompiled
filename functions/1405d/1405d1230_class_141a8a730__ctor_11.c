/* class_141a8a730::class_141a8a730 (11) @ 0x1405d1230
 * name: class_141a8a730::class_141a8a730 (11) (vtable); C name class_141a8a730__ctor_11
 * 106 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d1243 sub_1403a8120
 *   0x1405d1256 sub_1403a8120
 *   0x1405d126c sub_140324820
 *   0x1405d1286 sub_1403a8120
 *   0x1405d128e class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141b84018 g_141b84018 stored
 *   0x141c2f4e0 g_141c2f4e0 stored
 * constructor candidate of class_141a8a730 [likely: installs]
 * interface:
 *   signature: void class_141a8a730__ctor_11(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8a730; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64 */

// 0x1405d1230 class_141a8a730__ctor_11 (106 bytes)
// likely: that there is no result (heuristic)
void class_141a8a730__ctor_11(struct class_141a8a730 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141c2f4e0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141b84018;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
