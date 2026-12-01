/* class_141d89440::class_141d89440 (2) @ 0x140bddac0
 * name: class_141d89440::class_141d89440 (2) (vtable); C name class_141d89440__ctor_2
 * 413 bytes, 1 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bddad3 sub_1403a8120
 *   0x140bddae0 sub_14030ad50
 *   0x140bddaed sub_14030ad50
 *   0x140bddafa sub_14030ad50
 *   0x140bddb07 sub_14030ad50
 *   0x140bddb14 sub_14030ad50
 *   0x140bddb21 sub_14030ad50
 *   0x140bddb2e sub_14030ad50
 *   0x140bddb3b sub_14030ad50
 *   0x140bddb48 sub_14030ad50
 *   0x140bddb55 sub_14030ad50
 *   0x140bddb62 sub_14030ad50
 *   0x140bddb6f sub_14030ad50
 *   0x140bddb7c sub_14030ad50
 *   0x140bddb89 sub_14030ad50
 *   0x140bddb96 sub_14030ad50
 *   0x140bddba3 sub_14030ad50
 *   0x140bddbb0 sub_14030ad50
 *   0x140bddbbd sub_14030ad50
 *   0x140bddbca sub_1403ed520
 *   0x140bddbd6 sub_1403ed520
 *   0x140bddbe2 sub_1403ed520
 *   0x140bddbee sub_1403ed520
 *   0x140bddbfa sub_1403ed520
 *   0x140bddc06 sub_1403ed520
 *   0x140bddc12 sub_1403ed520
 *   0x140bddc1e sub_1403ed520
 *   0x140bddc2a sub_1403ed520
 *   0x140bddc36 sub_1403ed520
 *   0x140bddc42 sub_1403ed520
 *   0x140bddc4b sub_1403ed520
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d89440 g_141d89440 stored
 * constructor candidate of class_141d89440 [likely: installs]
 * interface:
 *   signature: void class_141d89440__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89440; /* likely: a class, its layout is in types.h */

// 0x140bddac0 class_141d89440__ctor_2 (413 bytes)
// likely: that there is no result (heuristic)
void class_141d89440__ctor_2(struct class_141d89440 *this)
{
    this->vt = (void *)&g_141d89440;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 904);
    sub_14030ad50((void *)this + 872);
    sub_14030ad50((void *)this + 840);
    sub_14030ad50((void *)this + 808);
    sub_14030ad50((void *)this + 776);
    sub_14030ad50((void *)this + 744);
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
    sub_14030ad50((void *)this + 392);
    sub_14030ad50((void *)this + 360);
    sub_1403ed520((void *)this + 344);
    sub_1403ed520((void *)this + 280);
    sub_1403ed520((void *)this + 264);
    sub_1403ed520((void *)this + 248);
    sub_1403ed520((void *)this + 232);
    sub_1403ed520((void *)this + 216);
    sub_1403ed520((void *)this + 200);
    sub_1403ed520((void *)this + 184);
    sub_1403ed520((void *)this + 168);
    sub_1403ed520((void *)this + 152);
    sub_1403ed520((void *)this + 136);
    sub_1403ed520((void *)this + 120);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
