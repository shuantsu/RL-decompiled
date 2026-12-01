/* class_141d8a4a8::class_141d8a4a8 (4) @ 0x140d60910
 * name: class_141d8a4a8::class_141d8a4a8 (4) (vtable); C name class_141d8a4a8__ctor_4
 * 508 bytes, 3 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6092e sub_1403a8120
 *   0x140d6093b sub_14030ad50
 *   0x140d60948 sub_14030ad50
 *   0x140d60955 sub_14030ad50
 *   0x140d60962 sub_14030ad50
 *   0x140d6096f sub_14030ad50
 *   0x140d6097c sub_14030ad50
 *   0x140d60989 sub_14030ad50
 *   0x140d60996 sub_14030ad50
 *   0x140d609a3 sub_14030ad50
 *   0x140d609b0 sub_14030ad50
 *   0x140d609bd sub_14030ad50
 *   0x140d609ca sub_14030ad50
 *   0x140d609d7 sub_14030ad50
 *   0x140d609e4 sub_14030ad50
 *   0x140d609f1 sub_14030ad50
 *   0x140d609fe sub_14030ad50
 *   0x140d60a0b sub_14030ad50
 *   0x140d60a18 sub_14030ad50
 *   0x140d60a25 sub_14030ad50
 *   0x140d60a32 sub_14030ad50
 *   0x140d60a3f sub_14030ad50
 *   0x140d60a4c sub_14030ad50
 *   0x140d60a59 sub_14030ad50
 *   0x140d60a66 sub_14030ad50
 *   0x140d60a73 sub_14030ad50
 *   0x140d60a80 sub_14030ad50
 *   0x140d60a8d sub_1403ed520
 *   0x140d60a99 sub_1403ed520
 *   0x140d60ab5 sub_140324820
 *   0x140d60acc sub_1403ed520
 *   0x140d60aea sub_1403a8120
 *   0x140d60af7 sub_14030ad50
 *   0x140d60b00 class_141d57908::class_141d57908 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8a4a8 g_141d8a4a8 stored
 *   0x141d8a7a0 g_141d8a7a0 stored
 *   0x141e2bcf0 g_141e2bcf0 stored
 *   0x141e2bfe8 g_141e2bfe8 stored
 * constructor candidate of class_141d8a4a8 [likely: installs]
 * interface:
 *   signature: void class_141d8a4a8__ctor_4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8a4a8; /* likely: a class, its layout is in types.h; fields used here: f0x4b8_64, f0x4c0_64 */

// 0x140d60910 class_141d8a4a8__ctor_4 (508 bytes)
// likely: that there is no result (heuristic)
void class_141d8a4a8__ctor_4(struct class_141d8a4a8 *this)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141e2bcf0;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141e2bfe8;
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
    sub_1403ed520((void *)this + 1240);
    sub_1403ed520((void *)this + 1224);
    this->f0x4c0_64 = 0;
    v2 = this->f0x4b8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x4b8_64 = 0;
    }
    sub_1403ed520((void *)this + 1072);
    this->vt = (void *)&g_141d8a4a8;
    *(ptr_u *)v1 = (void *)&g_141d8a7a0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 968);
    class_141d57908__ctor_2((struct class_141d57908 *)this);
    return;
}
