/* class_141d88e48::class_141d88e48 (2) @ 0x140bdd900
 * name: class_141d88e48::class_141d88e48 (2) (vtable); C name class_141d88e48__ctor_2
 * 442 bytes, 1 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdd91e sub_1403a8120
 *   0x140bdd92b sub_14030ad50
 *   0x140bdd938 sub_14030ad50
 *   0x140bdd945 sub_14030ad50
 *   0x140bdd952 sub_14030ad50
 *   0x140bdd95f sub_14030ad50
 *   0x140bdd96c sub_14030ad50
 *   0x140bdd979 sub_14030ad50
 *   0x140bdd986 sub_14030ad50
 *   0x140bdd993 sub_14030ad50
 *   0x140bdd9a0 sub_14030ad50
 *   0x140bdd9ad sub_14030ad50
 *   0x140bdd9ba sub_14030ad50
 *   0x140bdd9c7 sub_14030ad50
 *   0x140bdd9d4 sub_1403ed520
 *   0x140bdd9e0 sub_1403ed520
 *   0x140bdd9ec sub_1403ed520
 *   0x140bdd9f8 sub_1403ed520
 *   0x140bdda04 sub_1403ed520
 *   0x140bdda10 sub_1403ed520
 *   0x140bdda1c sub_1403ed520
 *   0x140bdda28 sub_1403ed520
 *   0x140bdda34 sub_1403ed520
 *   0x140bdda40 sub_1403ed520
 *   0x140bdda4c sub_1403ed520
 *   0x140bdda58 sub_140bdcb70
 *   0x140bdda64 sub_140bdcb70
 *   0x140bdda70 sub_140bdcb70
 *   0x140bdda7c sub_140bdcb70
 *   0x140bdda88 sub_140bdcb70
 *   0x140bdda94 sub_140bdcb70
 *   0x140bdda9d sub_140bdbc90
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a60ac0 g_141a60ac0 stored
 *   0x141d88e48 g_141d88e48 stored
 *   0x141d89140 g_141d89140 stored
 * constructor candidate of class_141d88e48 [likely: installs]
 * interface:
 *   signature: void class_141d88e48__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88e48; /* likely: a class, its layout is in types.h */

// 0x140bdd900 class_141d88e48__ctor_2 (442 bytes)
// likely: that there is no result (heuristic)
void class_141d88e48__ctor_2(struct class_141d88e48 *this)
{
    void *v1;

    this->vt = (void *)&g_141d88e48;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d89140;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1040);
    sub_14030ad50((void *)this + 1008);
    sub_14030ad50((void *)this + 976);
    sub_14030ad50((void *)this + 944);
    sub_14030ad50((void *)this + 912);
    sub_14030ad50((void *)this + 880);
    sub_14030ad50((void *)this + 848);
    sub_14030ad50((void *)this + 816);
    sub_14030ad50((void *)this + 784);
    sub_14030ad50((void *)this + 752);
    sub_14030ad50((void *)this + 720);
    sub_14030ad50((void *)this + 688);
    sub_14030ad50((void *)this + 656);
    sub_1403ed520((void *)this + 640);
    sub_1403ed520((void *)this + 624);
    sub_1403ed520((void *)this + 608);
    sub_1403ed520((void *)this + 592);
    sub_1403ed520((void *)this + 576);
    sub_1403ed520((void *)this + 560);
    sub_1403ed520((void *)this + 544);
    sub_1403ed520((void *)this + 528);
    sub_1403ed520((void *)this + 512);
    sub_1403ed520((void *)this + 496);
    sub_1403ed520((void *)this + 480);
    sub_140bdcb70((void *)this + 424);
    sub_140bdcb70((void *)this + 368);
    sub_140bdcb70((void *)this + 312);
    sub_140bdcb70((void *)this + 256);
    sub_140bdcb70((void *)this + 200);
    sub_140bdcb70((void *)this + 144);
    sub_140bdbc90((void *)this + 104);
    *(ptr_u *)v1 = (void *)&g_141a60ac0;
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
