/* class_141d57908::class_141d57908 (2) @ 0x140b5cbd0
 * name: class_141d57908::class_141d57908 (2) (vtable); C name class_141d57908__ctor_2
 * 427 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5cbf7 sub_1403a8120
 *   0x140b5cc04 sub_14030ad50
 *   0x140b5cc11 sub_14030ad50
 *   0x140b5cc1e sub_14030ad50
 *   0x140b5cc2b sub_14030ad50
 *   0x140b5cc38 sub_14030ad50
 *   0x140b5cc45 sub_14030ad50
 *   0x140b5cc60 sub_140324820
 *   0x140b5cc73 sub_140b5c6c0
 *   0x140b5cc7f sub_14032ba40
 *   0x140b5cc97 sub_140324820
 *   0x140b5ccaa sub_1402d35a0
 *   0x140b5ccb6 sub_1402d34a0
 *   0x140b5ccc2 sub_1402d34a0
 *   0x140b5ccce sub_1402e2270
 *   0x140b5ccda sub_1402d34a0
 *   0x140b5ccf2 sub_140324820
 *   0x140b5cd11 sub_140324820
 *   0x140b5cd30 sub_140324820
 *   0x140b5cd4f sub_140324820
 *   0x140b5cd5f class_141c070c0::~class_141c070c0
 * tail calls:
 *   class_141b72ed8::class_141b72ed8 (3)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d57908 g_141d57908 stored
 *   0x141d57bf8 g_141d57bf8 stored
 * constructor candidate of class_141d57908 [likely: installs]
 * interface:
 *   signature: void class_141d57908__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d57908; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64, f0x1f0_64, f0x1f8_64, f0x200_64, f0x208_64, f0x210_64, f0x220_64, f0x228_64, f0x288_64, f0x290_64, f0x2b8_64, f0x2c0_64 */

// 0x140b5cbd0 class_141d57908__ctor_2 (427 bytes)
// likely: that there is no result (heuristic)
void class_141d57908__ctor_2(struct class_141d57908 *this)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141d57908;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d57bf8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 888);
    sub_14030ad50((void *)this + 856);
    sub_14030ad50((void *)this + 824);
    sub_14030ad50((void *)this + 792);
    sub_14030ad50((void *)this + 760);
    sub_14030ad50((void *)this + 728);
    this->f0x2c0_64 = 0;
    v2 = this->f0x2b8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2b8_64 = 0;
    }
    sub_140b5c6c0((void *)this + 680);
    sub_14032ba40((void *)this + 664);
    this->f0x290_64 = 0;
    v3 = this->f0x288_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x288_64 = 0;
    }
    sub_1402d35a0((void *)this + 632);
    sub_1402d34a0((void *)this + 608);
    sub_1402d34a0((void *)this + 592);
    sub_1402e2270((void *)this + 576);
    sub_1402d34a0((void *)this + 560);
    this->f0x228_64 = 0;
    v4 = this->f0x220_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x220_64 = 0;
    }
    this->f0x210_64 = 0;
    v5 = this->f0x208_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x208_64 = 0;
    }
    this->f0x200_64 = 0;
    v6 = this->f0x1f8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x1f8_64 = 0;
    }
    this->f0x1f0_64 = 0;
    v7 = this->f0x1e8_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x1e8_64 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this); return;
}
