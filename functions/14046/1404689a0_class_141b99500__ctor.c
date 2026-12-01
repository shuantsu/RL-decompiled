/* class_141b99500::class_141b99500 @ 0x1404689a0
 * name: class_141b99500::class_141b99500 (vtable); C name class_141b99500__ctor
 * 96 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404689b3 sub_1403a8120
 *   0x1404689cf sub_140324820
 *   0x1404689ec sub_1403a8120
 *   0x1404689f4 class_141b7eaa0::class_141b7eaa0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b99500 g_141b99500 stored
 *   0x141b99b98 g_141b99b98 stored
 * constructor candidate of class_141b99500 [likely: installs]
 * interface:
 *   signature: void class_141b99500__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b99500; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_64 */

// 0x1404689a0 class_141b99500__ctor (96 bytes)
// likely: that there is no result (heuristic)
void class_141b99500__ctor(struct class_141b99500 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141b99b98;
    sub_1403a8120(this);
    this->f0x280_64 = 0;
    v1 = this->f0x278_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x278_64 = 0;
    }
    this->vt = (void *)&g_141b99500;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
