/* class_141ea5f08::class_141ea5f08 (2) @ 0x140ea3e20
 * name: class_141ea5f08::class_141ea5f08 (2) (vtable); C name class_141ea5f08__ctor_2
 * 184 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea3e37 sub_1403a8120
 *   0x140ea3e44 sub_14030ad50
 *   0x140ea3e51 sub_14030ad50
 *   0x140ea3e6c sub_140324820
 *   0x140ea3e8b sub_140324820
 *   0x140ea3ea4 sub_1403a8120
 *   0x140ea3eb1 sub_14030ad50
 *   0x140ea3ebe sub_14030ad50
 *   0x140ea3ec7 class_141b7eaa0::class_141b7eaa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea5f08 g_141ea5f08 stored
 *   0x141eaca50 g_141eaca50 stored
 * constructor candidate of class_141ea5f08 [likely: installs]
 * interface:
 *   signature: void class_141ea5f08__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea5f08; /* likely: a class, its layout is in types.h; fields used here: f0x2f8_64, f0x300_64, f0x330_64, f0x338_64 */

// 0x140ea3e20 class_141ea5f08__ctor_2 (184 bytes)
// likely: that there is no result (heuristic)
void class_141ea5f08__ctor_2(struct class_141ea5f08 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141eaca50;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 920);
    sub_14030ad50((void *)this + 888);
    this->f0x338_64 = 0;
    v1 = this->f0x330_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x330_64 = 0;
    }
    this->f0x300_64 = 0;
    v2 = this->f0x2f8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2f8_64 = 0;
    }
    this->vt = (void *)&g_141ea5f08;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 728);
    sub_14030ad50((void *)this + 696);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    return;
}
