/* class_141d8aed0::vf2 @ 0x140be15c0
 * name: class_141d8aed0::vf2 (vtable); C name class_141d8aed0__vf2
 * 240 bytes, 5 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be15e9 sub_1403a8120
 *   0x140be15f6 sub_14030ad50
 *   0x140be1603 sub_14030ad50
 *   0x140be1610 sub_14030ad50
 *   0x140be161d sub_140bdc630
 *   0x140be1629 sub_140bdbd90
 *   0x140be1647 sub_1403a8120
 *   0x140be1654 sub_14030ad50
 *   0x140be165e class_141c070c0::~class_141c070c0
 *   0x140be1666 class_141b72ed8::class_141b72ed8 (3)
 *   0x140be1680 sub_1403a6970
 *   0x140be1698 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d8a7d0 g_141d8a7d0 stored
 *   0x141d8aa50 g_141d8aa50 stored
 *   0x141d8aed0 g_141d8aed0 stored
 *   0x141d8b190 g_141d8b190 stored
 * class: class_141d8aed0 (slot 2, overrides class_141d8a7d0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8aed0 vtable_141d8aed0 [code]
 * interface:
 *   signature: i64@rax class_141d8aed0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8aed0; /* likely: a class, its layout is in types.h */

// 0x140be15c0 class_141d8aed0__vf2 (240 bytes)
// likely: the result (heuristic)
struct class_141d8aed0 *class_141d8aed0__vf2(struct class_141d8aed0 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141d8aed0;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d8b190;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 320);
    sub_14030ad50((void *)this + 288);
    sub_14030ad50((void *)this + 256);
    sub_140bdc630((void *)this + 208);
    sub_140bdbd90((void *)this + 176);
    this->vt = (void *)&g_141d8a7d0;
    *(ptr_u *)v1 = (void *)&g_141d8aa50;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 144);
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
