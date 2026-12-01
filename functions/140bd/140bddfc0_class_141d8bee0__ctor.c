/* class_141d8bee0::class_141d8bee0 @ 0x140bddfc0
 * name: class_141d8bee0::class_141d8bee0 (vtable); C name class_141d8bee0__ctor
 * 118 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bddfed sub_1403a8120
 *   0x140bde008 sub_140324820
 *   0x140bde01f sub_1402d3ad0
 * tail calls:
 *   class_141b5d100::class_141b5d100 (4)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8bee0 g_141d8bee0 stored
 *   0x141d8c200 g_141d8c200 stored
 *   0x141d8c208 g_141d8c208 stored
 * constructor candidate of class_141d8bee0 [likely: installs]
 * interface:
 *   signature: void class_141d8bee0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8bee0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x2e0_64, f0x2e8_32 */

// 0x140bddfc0 class_141d8bee0__ctor (118 bytes)
// likely: that there is no result (heuristic)
void class_141d8bee0__ctor(struct class_141d8bee0 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141d8bee0;
    this->f0x60_64 = (uint64_t)&g_141d8c200;
    this->f0x68_64 = (uint64_t)&g_141d8c208;
    sub_1403a8120(this);
    this->f0x2e8_32 = 0;
    v1 = this->f0x2e0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2e0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 672);
    class_141b5d100__ctor_4((struct class_141b5d100 *)this); return;
}
