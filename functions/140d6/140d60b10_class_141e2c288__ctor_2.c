/* class_141e2c288::class_141e2c288 (2) @ 0x140d60b10
 * name: class_141e2c288::class_141e2c288 (2) (vtable); C name class_141e2c288__ctor_2
 * 351 bytes, 7 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d60b2c sub_1403a8120
 *   0x140d60b39 sub_14030ad50
 *   0x140d60b46 sub_14030ad50
 *   0x140d60b53 sub_14030ad50
 *   0x140d60b60 sub_14030ad50
 *   0x140d60b6d sub_14030ad50
 *   0x140d60b7a sub_14030ad50
 *   0x140d60b87 sub_14030ad50
 *   0x140d60b94 sub_14030ad50
 *   0x140d60ba1 sub_14030ad50
 *   0x140d60bae sub_14030ad50
 *   0x140d60bc8 sub_140324820
 *   0x140d60bdb sub_140d5f790
 *   0x140d60bf2 sub_140324820
 *   0x140d60c05 sub_140468890
 *   0x140d60c11 sub_1402d35a0
 *   0x140d60c28 sub_140324820
 *   0x140d60c3b sub_1402d3b50
 *   0x140d60c47 sub_1406a4b00
 *   0x140d60c53 sub_1406a4b00
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2c288 g_141e2c288 stored
 * constructor candidate of class_141e2c288 [likely: installs]
 * interface:
 *   signature: void class_141e2c288__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2c288; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0x148_64, f0x150_32, f0x198_64, f0x1a0_32 */

// 0x140d60b10 class_141e2c288__ctor_2 (351 bytes)
// likely: that there is no result (heuristic)
void class_141e2c288__ctor_2(struct class_141e2c288 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e2c288;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 712);
    sub_14030ad50((void *)this + 680);
    sub_14030ad50((void *)this + 648);
    sub_14030ad50((void *)this + 616);
    sub_14030ad50((void *)this + 584);
    sub_14030ad50((void *)this + 552);
    sub_14030ad50((void *)this + 520);
    sub_14030ad50((void *)this + 488);
    sub_14030ad50((void *)this + 456);
    sub_14030ad50((void *)this + 424);
    this->f0x1a0_32 = 0;
    v1 = this->f0x198_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x198_64 = 0;
    }
    sub_140d5f790((void *)this + 344);
    this->f0x150_32 = 0;
    v2 = this->f0x148_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x148_64 = 0;
    }
    sub_140468890((void *)this + 264);
    sub_1402d35a0((void *)this + 248);
    this->f0xf0_32 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xe8_64 = 0;
    }
    sub_1402d3b50((void *)this + 168);
    sub_1406a4b00((void *)this + 152);
    sub_1406a4b00((void *)this + 136);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
