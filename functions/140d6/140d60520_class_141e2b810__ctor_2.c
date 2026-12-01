/* class_141e2b810::class_141e2b810 (2) @ 0x140d60520
 * name: class_141e2b810::class_141e2b810 (2) (vtable); C name class_141e2b810__ctor_2
 * 993 bytes, 7 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d60537 sub_1403a8120
 *   0x140d60544 sub_14030ad50
 *   0x140d60551 sub_14030ad50
 *   0x140d6055e sub_14030ad50
 *   0x140d6056b sub_14030ad50
 *   0x140d60578 sub_14030ad50
 *   0x140d60585 sub_14030ad50
 *   0x140d60592 sub_14030ad50
 *   0x140d6059f sub_14030ad50
 *   0x140d605ac sub_14030ad50
 *   0x140d605b9 sub_14030ad50
 *   0x140d605c6 sub_14030ad50
 *   0x140d605d3 sub_14030ad50
 *   0x140d605e0 sub_14030ad50
 *   0x140d605ed sub_14030ad50
 *   0x140d605fa sub_14030ad50
 *   0x140d60607 sub_14030ad50
 *   0x140d60614 sub_14030ad50
 *   0x140d60621 sub_14030ad50
 *   0x140d6062e sub_14030ad50
 *   0x140d6063b sub_14030ad50
 *   0x140d60648 sub_14030ad50
 *   0x140d60655 sub_14030ad50
 *   0x140d60662 sub_14030ad50
 *   0x140d6066f sub_14030ad50
 *   0x140d6067c sub_14030ad50
 *   0x140d60689 sub_14030ad50
 *   0x140d60696 sub_14030ad50
 *   0x140d606a3 sub_14030ad50
 *   0x140d606b0 sub_14030ad50
 *   0x140d606bd sub_14030ad50
 *   0x140d606ca sub_14030ad50
 *   0x140d606d7 sub_14030ad50
 *   0x140d606e4 sub_14030ad50
 *   0x140d606f1 sub_14030ad50
 *   0x140d606fe sub_14030ad50
 *   0x140d6070b sub_14030ad50
 *   0x140d60718 sub_14030ad50
 *   0x140d60725 sub_14030ad50
 *   0x140d60732 sub_14030ad50
 *   0x140d6073f sub_14030ad50
 *   0x140d6074c sub_14030ad50
 *   0x140d60759 sub_14030ad50
 *   0x140d60766 sub_14030ad50
 *   0x140d60773 sub_14030ad50
 *   0x140d60780 sub_14030ad50
 *   0x140d6078d sub_14030ad50
 *   0x140d6079a sub_14030ad50
 *   0x140d607a7 sub_1403ed520
 *   0x140d607b3 sub_1403ed520
 *   0x140d607bf sub_1403ed520
 *   0x140d607cb sub_1403ed520
 *   0x140d607d7 sub_1403ed520
 *   0x140d607e3 sub_1403ed520
 *   0x140d607ef sub_1403ed520
 *   0x140d607fb sub_1403ed520
 *   0x140d60807 sub_1409c7990
 *   0x140d60813 sub_1403ed520
 *   0x140d6082d sub_140324820
 *   0x140d60840 sub_14032ba40
 *   0x140d6084c sub_1403ed520
 *   0x140d60858 sub_1403ed520
 *   0x140d60864 sub_1403ed520
 *   0x140d60870 sub_1403ed520
 *   0x140d6087c sub_1403ed520
 *   0x140d60888 sub_1403ed520
 *   0x140d60894 sub_140b5c7f0
 *   0x140d608a0 sub_1403ed520
 *   0x140d608ac sub_1403ed520
 *   0x140d608c4 sub_140324820
 *   0x140d608e3 sub_140324820
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2b810 g_141e2b810 stored
 * constructor candidate of class_141e2b810 [likely: installs]
 * interface:
 *   signature: void class_141e2b810__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2b810; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, f0x190_64, f0x198_64 */

// 0x140d60520 class_141e2b810__ctor_2 (993 bytes)
// likely: that there is no result (heuristic)
void class_141e2b810__ctor_2(struct class_141e2b810 *this)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e2b810;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2056);
    sub_14030ad50((void *)this + 2024);
    sub_14030ad50((void *)this + 1992);
    sub_14030ad50((void *)this + 1960);
    sub_14030ad50((void *)this + 1928);
    sub_14030ad50((void *)this + 1896);
    sub_14030ad50((void *)this + 1864);
    sub_14030ad50((void *)this + 1832);
    sub_14030ad50((void *)this + 1800);
    sub_14030ad50((void *)this + 1768);
    sub_14030ad50((void *)this + 1736);
    sub_14030ad50((void *)this + 1704);
    sub_14030ad50((void *)this + 1672);
    sub_14030ad50((void *)this + 1640);
    sub_14030ad50((void *)this + 1608);
    sub_14030ad50((void *)this + 1576);
    sub_14030ad50((void *)this + 1544);
    sub_14030ad50((void *)this + 1512);
    sub_14030ad50((void *)this + 1480);
    sub_14030ad50((void *)this + 1448);
    sub_14030ad50((void *)this + 1416);
    sub_14030ad50((void *)this + 1384);
    sub_14030ad50((void *)this + 1352);
    sub_14030ad50((void *)this + 1320);
    sub_14030ad50((void *)this + 1288);
    sub_14030ad50((void *)this + 1256);
    sub_14030ad50((void *)this + 1224);
    sub_14030ad50((void *)this + 1192);
    sub_14030ad50((void *)this + 1160);
    sub_14030ad50((void *)this + 1128);
    sub_14030ad50((void *)this + 1096);
    sub_14030ad50((void *)this + 1064);
    sub_14030ad50((void *)this + 1032);
    sub_14030ad50((void *)this + 1000);
    sub_14030ad50((void *)this + 968);
    sub_14030ad50((void *)this + 936);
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
    sub_1403ed520((void *)this + 568);
    sub_1403ed520((void *)this + 552);
    sub_1403ed520((void *)this + 536);
    sub_1403ed520((void *)this + 520);
    sub_1403ed520((void *)this + 504);
    sub_1403ed520((void *)this + 480);
    sub_1403ed520((void *)this + 464);
    sub_1403ed520((void *)this + 448);
    sub_1409c7990((void *)this + 432);
    sub_1403ed520((void *)this + 416);
    this->f0x198_64 = 0;
    v1 = this->f0x190_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x190_64 = 0;
    }
    sub_14032ba40((void *)this + 384);
    sub_1403ed520((void *)this + 368);
    sub_1403ed520((void *)this + 352);
    sub_1403ed520((void *)this + 336);
    sub_1403ed520((void *)this + 320);
    sub_1403ed520((void *)this + 304);
    sub_1403ed520((void *)this + 280);
    sub_140b5c7f0((void *)this + 264);
    sub_1403ed520((void *)this + 240);
    sub_1403ed520((void *)this + 224);
    this->f0xd8_64 = 0;
    v2 = this->f0xd0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xc8_64 = 0;
    v3 = this->f0xc0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xc0_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
