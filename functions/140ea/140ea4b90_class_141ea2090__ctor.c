/* class_141ea2090::class_141ea2090 @ 0x140ea4b90
 * name: class_141ea2090::class_141ea2090 (vtable); C name class_141ea2090__ctor
 * 115 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea4ba3 sub_1403a8120
 *   0x140ea4bbf sub_140324820
 *   0x140ea4bdc sub_1403a8120
 *   0x140ea4bef sub_1403a8120
 *   0x140ea4bf7 class_141ea0920::class_141ea0920 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea2090 g_141ea2090 stored
 *   0x141ea2858 g_141ea2858 stored
 *   0x141ea2af0 g_141ea2af0 stored
 * constructor candidate of class_141ea2090 [likely: installs]
 * interface:
 *   signature: void class_141ea2090__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea2090; /* likely: a class, its layout is in types.h; fields used here: f0x198_64, f0x1a0_64 */

// 0x140ea4b90 class_141ea2090__ctor (115 bytes)
// likely: that there is no result (heuristic)
void class_141ea2090__ctor(struct class_141ea2090 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141ea2af0;
    sub_1403a8120(this);
    this->f0x1a0_64 = 0;
    v1 = this->f0x198_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x198_64 = 0;
    }
    this->vt = (void *)&g_141ea2858;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ea2090;
    sub_1403a8120(this);
    class_141ea0920__ctor_2((struct class_141ea0920 *)this);
    return;
}
