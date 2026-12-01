/* class_141e9e9c0::class_141e9e9c0 @ 0x140ea4db0
 * name: class_141e9e9c0::class_141e9e9c0 (vtable); C name class_141e9e9c0__ctor
 * 111 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea4dc3 sub_1403a8120
 *   0x140ea4dd6 sub_1403a8120
 *   0x140ea4de3 sub_14030ad50
 *   0x140ea4e00 sub_140324820
 *   0x140ea4e13 class_141a8a730::class_141a8a730 (17)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e9e9c0 g_141e9e9c0 stored
 *   0x141e9ecb8 g_141e9ecb8 stored
 * constructor candidate of class_141e9e9c0 [likely: installs]
 * interface:
 *   signature: void class_141e9e9c0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9e9c0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_64 */

// 0x140ea4db0 class_141e9e9c0__ctor (111 bytes)
// likely: that there is no result (heuristic)
void class_141e9e9c0__ctor(struct class_141e9e9c0 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141e9ecb8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141e9e9c0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 248);
    this->f0xb8_64 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    class_141a8a730__ctor_17((struct class_141a8a730 *)this);
    return;
}
