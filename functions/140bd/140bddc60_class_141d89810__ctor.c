/* class_141d89810::class_141d89810 @ 0x140bddc60
 * name: class_141d89810::class_141d89810 (vtable); C name class_141d89810__ctor
 * 445 bytes, 3 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bddc73 sub_1403a8120
 *   0x140bddc80 sub_14030ad50
 *   0x140bddc8d sub_14030ad50
 *   0x140bddc9a sub_14030ad50
 *   0x140bddca7 sub_14030ad50
 *   0x140bddcb4 sub_14030ad50
 *   0x140bddcc1 sub_14030ad50
 *   0x140bddcce sub_14030ad50
 *   0x140bddcdb sub_14030ad50
 *   0x140bddce8 sub_14030ad50
 *   0x140bddcf5 sub_14030ad50
 *   0x140bddd02 sub_14030ad50
 *   0x140bddd0f sub_14030ad50
 *   0x140bddd1c sub_14030ad50
 *   0x140bddd29 sub_14030ad50
 *   0x140bddd46 sub_140324820
 *   0x140bddd5d sub_140bdbd20
 *   0x140bddd69 sub_140bdbc00
 *   0x140bddd75 sub_1403ed520
 *   0x140bddd81 sub_1403ed520
 *   0x140bddd8d sub_1403ed520
 *   0x140bddd99 sub_1403ed520
 *   0x140bddda5 sub_1403ed520
 *   0x140bdddb1 sub_1403ed520
 *   0x140bdddbd sub_1403ed520
 *   0x140bdddc9 sub_1403ed520
 *   0x140bdddd5 sub_1403ed520
 *   0x140bddde1 sub_1403ed520
 *   0x140bddded sub_1403ed520
 *   0x140bdddf9 sub_1403ed520
 *   0x140bdde02 sub_1403ed520
 *   0x140bdde0b sub_1403ed520
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d89810 g_141d89810 stored
 * constructor candidate of class_141d89810 [likely: installs]
 * interface:
 *   signature: void class_141d89810__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89810; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64 */

// 0x140bddc60 class_141d89810__ctor (445 bytes)
// likely: that there is no result (heuristic)
void class_141d89810__ctor(struct class_141d89810 *this)
{
    uint64_t v1;

    this->vt = (void *)&g_141d89810;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 784);
    sub_14030ad50((void *)this + 752);
    sub_14030ad50((void *)this + 720);
    sub_14030ad50((void *)this + 688);
    sub_14030ad50((void *)this + 656);
    sub_14030ad50((void *)this + 624);
    sub_14030ad50((void *)this + 592);
    sub_14030ad50((void *)this + 560);
    sub_14030ad50((void *)this + 528);
    sub_14030ad50((void *)this + 496);
    sub_14030ad50((void *)this + 464);
    sub_14030ad50((void *)this + 432);
    sub_14030ad50((void *)this + 400);
    sub_14030ad50((void *)this + 368);
    this->f0x168_64 = 0;
    v1 = this->f0x160_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x160_64 = 0;
    }
    sub_140bdbd20((void *)this + 336);
    sub_140bdbc00((void *)this + 320);
    sub_1403ed520((void *)this + 304);
    sub_1403ed520((void *)this + 288);
    sub_1403ed520((void *)this + 272);
    sub_1403ed520((void *)this + 256);
    sub_1403ed520((void *)this + 240);
    sub_1403ed520((void *)this + 224);
    sub_1403ed520((void *)this + 208);
    sub_1403ed520((void *)this + 192);
    sub_1403ed520((void *)this + 176);
    sub_1403ed520((void *)this + 160);
    sub_1403ed520((void *)this + 144);
    sub_1403ed520((void *)this + 128);
    sub_1403ed520((void *)this + 112);
    sub_1403ed520((void *)this + 96);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
