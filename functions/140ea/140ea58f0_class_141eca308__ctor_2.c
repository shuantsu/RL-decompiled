/* class_141eca308::class_141eca308 (2) @ 0x140ea58f0
 * name: class_141eca308::class_141eca308 (2) (vtable); C name class_141eca308__ctor_2
 * 200 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea5907 sub_1403a8120
 *   0x140ea5914 sub_14030ad50
 *   0x140ea5921 sub_14030ad50
 *   0x140ea592e sub_14030ad50
 *   0x140ea593b sub_14030ad50
 *   0x140ea5948 sub_14030ad50
 *   0x140ea5955 sub_14030ad50
 *   0x140ea5962 sub_14030ad50
 *   0x140ea596f sub_14030ad50
 *   0x140ea5987 sub_140324820
 *   0x140ea599d sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eca308 g_141eca308 stored
 * constructor candidate of class_141eca308 [likely: installs]
 * interface:
 *   signature: void class_141eca308__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eca308; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64, f0x80_64 */

// 0x140ea58f0 class_141eca308__ctor_2 (200 bytes)
// likely: that there is no result (heuristic)
void class_141eca308__ctor_2(struct class_141eca308 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141eca308;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 400);
    sub_14030ad50((void *)this + 368);
    sub_14030ad50((void *)this + 336);
    sub_14030ad50((void *)this + 304);
    sub_14030ad50((void *)this + 272);
    sub_14030ad50((void *)this + 240);
    sub_14030ad50((void *)this + 208);
    sub_14030ad50((void *)this + 176);
    this->f0x80_64 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x78_64 = 0;
    }
    this->f0x70_64 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x68_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
