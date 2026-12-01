/* class_141ecc8e0::class_141ecc8e0 (2) @ 0x140ea3920
 * name: class_141ecc8e0::class_141ecc8e0 (2) (vtable); C name class_141ecc8e0__ctor_2
 * 169 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea3941 sub_1403a8120
 *   0x140ea394e sub_14030ad50
 *   0x140ea395b sub_14030ad50
 *   0x140ea3968 sub_14030ad50
 *   0x140ea3975 sub_14030ad50
 *   0x140ea3982 sub_14030ad50
 *   0x140ea398f sub_14030ad50
 *   0x140ea39ac sub_140324820
 * tail calls:
 *   class_141e70d08::class_141e70d08
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ecc8e0 g_141ecc8e0 stored
 *   0x141ecd118 g_141ecd118 stored
 * constructor candidate of class_141ecc8e0 [likely: installs]
 * interface:
 *   signature: void class_141ecc8e0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecc8e0; /* likely: a class, its layout is in types.h; fields used here: f0x968_64, f0x970_64 */

// 0x140ea3920 class_141ecc8e0__ctor_2 (169 bytes)
// likely: that there is no result (heuristic)
void class_141ecc8e0__ctor_2(struct class_141ecc8e0 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141ecc8e0;
    this->class_141c13cf8_base.vt = (void *)&g_141ecd118;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2584);
    sub_14030ad50((void *)this + 2552);
    sub_14030ad50((void *)this + 2520);
    sub_14030ad50((void *)this + 2488);
    sub_14030ad50((void *)this + 2456);
    sub_14030ad50((void *)this + 2424);
    this->f0x970_64 = 0;
    v1 = this->f0x968_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x968_64 = 0;
    }
    class_141e70d08__ctor((struct class_141e70d08 *)this); return;
}
