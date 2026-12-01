/* class_141d888f8::vf2 @ 0x140be08e0
 * name: class_141d888f8::vf2 (vtable); C name class_141d888f8__vf2
 * 315 bytes, 11 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be090e sub_1403a8120
 *   0x140be091b sub_14030ad50
 *   0x140be0928 sub_14030ad50
 *   0x140be0935 sub_14030ad50
 *   0x140be0942 sub_14030ad50
 *   0x140be094f sub_14030ad50
 *   0x140be096a sub_140324820
 *   0x140be0989 sub_140324820
 *   0x140be09a8 sub_140324820
 *   0x140be09cc sub_1403a8120
 *   0x140be09d5 class_141c070c0::~class_141c070c0
 *   0x140be09dd class_141b72ed8::class_141b72ed8 (3)
 *   0x140be09f7 sub_1403a6970
 *   0x140be09fe void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d88650 g_141d88650 stored
 *   0x141d888c8 g_141d888c8 stored
 *   0x141d888f8 g_141d888f8 stored
 *   0x141d88b70 g_141d88b70 stored
 * class: class_141d888f8 (slot 2, overrides class_141d88650::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d888f8 vtable_141d888f8 [code]
 * interface:
 *   signature: i64@rax class_141d888f8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d888f8; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0x110_64, f0x118_64, f0x148_64, f0x150_64 */

// 0x140be08e0 class_141d888f8__vf2 (315 bytes)
// likely: the result (heuristic)
struct class_141d888f8 *class_141d888f8__vf2(struct class_141d888f8 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    this->vt = (void *)&g_141d888f8;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d88b70;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 496);
    sub_14030ad50((void *)this + 464);
    sub_14030ad50((void *)this + 432);
    sub_14030ad50((void *)this + 400);
    sub_14030ad50((void *)this + 368);
    this->f0x150_64 = 0;
    v2 = this->f0x148_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x148_64 = 0;
    }
    this->f0x118_64 = 0;
    v3 = this->f0x110_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0xf0_64 = 0;
    v4 = this->f0xe8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->vt = (void *)&g_141d88650;
    *(ptr_u *)v1 = (void *)&g_141d888c8;
    sub_1403a8120(this);
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
