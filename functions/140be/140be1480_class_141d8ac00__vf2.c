/* class_141d8ac00::vf2 @ 0x140be1480
 * name: class_141d8ac00::vf2 (vtable); C name class_141d8ac00__vf2
 * 310 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be14ae sub_1403a8120
 *   0x140be14bb sub_14030ad50
 *   0x140be14c8 sub_14030ad50
 *   0x140be14d5 sub_14030ad50
 *   0x140be14e2 sub_14030ad50
 *   0x140be14ef sub_14030ad50
 *   0x140be150a sub_140324820
 *   0x140be151d sub_140bdc6c0
 *   0x140be1535 sub_140324820
 *   0x140be1559 sub_1403a8120
 *   0x140be1566 sub_14030ad50
 *   0x140be1570 class_141c070c0::~class_141c070c0
 *   0x140be1578 class_141b72ed8::class_141b72ed8 (3)
 *   0x140be1592 sub_1403a6970
 *   0x140be1599 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8a7d0 g_141d8a7d0 stored
 *   0x141d8aa50 g_141d8aa50 stored
 *   0x141d8ac00 g_141d8ac00 stored
 *   0x141d8aea0 g_141d8aea0 stored
 * class: class_141d8ac00 (slot 2, overrides class_141d8a7d0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8ac00 vtable_141d8ac00 [code]
 * interface:
 *   signature: i64@rax class_141d8ac00__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8ac00; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_64, f0x130_64, f0x138_64 */

// 0x140be1480 class_141d8ac00__vf2 (310 bytes)
// likely: the result (heuristic)
struct class_141d8ac00 *class_141d8ac00__vf2(struct class_141d8ac00 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141d8ac00;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d8aea0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 464);
    sub_14030ad50((void *)this + 432);
    sub_14030ad50((void *)this + 400);
    sub_14030ad50((void *)this + 368);
    sub_14030ad50((void *)this + 336);
    this->f0x138_64 = 0;
    v2 = this->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x130_64 = 0;
    }
    sub_140bdc6c0((void *)this + 272);
    this->f0x100_64 = 0;
    v3 = this->f0xf8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->vt = (void *)&g_141d8a7d0;
    *(ptr_u *)v1 = (void *)&g_141d8aa50;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 144);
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
