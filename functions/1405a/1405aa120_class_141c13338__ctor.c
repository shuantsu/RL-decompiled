/* class_141c13338::class_141c13338 @ 0x1405aa120
 * name: class_141c13338::class_141c13338 (vtable); C name class_141c13338__ctor
 * 97 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aa133 sub_1403a8120
 *   0x1405aa146 sub_1403a8120
 *   0x1405aa162 sub_140324820
 *   0x1405aa175 class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c13338 g_141c13338 stored
 *   0x141c1d520 g_141c1d520 stored
 * constructor candidate of class_141c13338 [likely: installs]
 * interface:
 *   signature: void class_141c13338__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13338; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_64 */

// 0x1405aa120 class_141c13338__ctor (97 bytes)
// likely: that there is no result (heuristic)
void class_141c13338__ctor(struct class_141c13338 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141c1d520;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c13338;
    sub_1403a8120(this);
    this->f0xb8_64 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
