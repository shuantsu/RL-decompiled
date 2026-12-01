/* class_141d858f8::vf2 @ 0x140be0500
 * name: class_141d858f8::vf2 (vtable); C name class_141d858f8__vf2
 * 152 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be0529 sub_1403a8120
 *   0x140be0533 sub_14030ad50
 *   0x140be053d sub_140bdbf70
 *   0x140be0546 class_141c070c0::~class_141c070c0
 *   0x140be054e class_141b72ed8::class_141b72ed8 (3)
 *   0x140be0568 sub_1403a6970
 *   0x140be0580 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d858f8 g_141d858f8 stored
 *   0x141d85b68 g_141d85b68 stored
 * class: class_141d858f8 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d858f8 vtable_141d858f8 [code]
 * interface:
 *   signature: i64@rax class_141d858f8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d858f8; /* likely: a class, its layout is in types.h */

// 0x140be0500 class_141d858f8__vf2 (152 bytes)
// likely: the result (heuristic)
struct class_141d858f8 *class_141d858f8__vf2(struct class_141d858f8 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141d858f8;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d85b68;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 120);
    sub_140bdbf70((void *)this + 104);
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
