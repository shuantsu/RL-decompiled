/* class_141d868d8::class_141d868d8 (2) @ 0x140bdd6a0
 * name: class_141d868d8::class_141d868d8 (2) (vtable); C name class_141d868d8__ctor_2
 * 192 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdd6b7 sub_1403a8120
 *   0x140bdd6c4 sub_14030ad50
 *   0x140bdd6d1 sub_14030ad50
 *   0x140bdd6de sub_14030ad50
 *   0x140bdd6eb sub_14030ad50
 *   0x140bdd6f8 sub_140bdc290
 *   0x140bdd704 sub_1402d3400
 *   0x140bdd71b sub_140324820
 *   0x140bdd731 sub_1403a8120
 *   0x140bdd743 sub_140324820
 *   0x140bdd74f class_141b72ed8::class_141b72ed8 (3)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d868d8 g_141d868d8 stored
 *   0x141d87ed0 g_141d87ed0 stored
 * constructor candidate of class_141d868d8 [likely: installs]
 * interface:
 *   signature: void class_141d868d8__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d868d8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x78_64, f0x80_64 */

// 0x140bdd6a0 class_141d868d8__ctor_2 (192 bytes)
// likely: that there is no result (heuristic)
void class_141d868d8__ctor_2(struct class_141d868d8 *this)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d87ed0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 272);
    sub_14030ad50((void *)this + 240);
    sub_14030ad50((void *)this + 208);
    sub_14030ad50((void *)this + 176);
    sub_140bdc290((void *)this + 160);
    sub_1402d3400((void *)this + 144);
    this->f0x80_64 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x78_64 = 0;
    }
    this->vt = (void *)&g_141d868d8;
    sub_1403a8120(this);
    this->f0x68_64 = 0;
    v2 = this->f0x60_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    return;
}
