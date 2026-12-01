/* class_141b55360::vf2 @ 0x140315670
 * name: class_141b55360::vf2 (vtable); C name class_141b55360__vf2
 * 240 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140315693 sub_1403a8120
 *   0x14031569f sub_1402d35a0
 *   0x1403156ab sub_1402d35a0
 *   0x1403156d1 sub_140ddc960
 *   0x1403156e3 (indirect)
 *   0x140315706 sub_140ddc960
 *   0x140315718 (indirect)
 *   0x140315722 class_141b72ed8::class_141b72ed8 (3)
 *   0x14031573c sub_1403a6970
 *   0x140315743 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b55360 g_141b55360 stored
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141b55360 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b55360 vtable_141b55360 [code]
 * interface:
 *   signature: i64@rax class_141b55360__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55360; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x80_64, f0x88_64 */

// 0x140315670 class_141b55360__vf2 (240 bytes)
// likely: the result (heuristic)
struct class_141b55360 *class_141b55360__vf2(struct class_141b55360 *this, uint8_t a2)
{
    uint64_t v1, v3;
    void *v2, *v4;

    this->vt = (void *)&g_141b55360;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 168);
    sub_1402d35a0((void *)this + 144);
    this->f0x88_64 = 0;
    v1 = this->f0x80_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1423b8e90;
        if (v2 == NULL) {
            sub_140ddc960();
            v2 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v2, 4)(v2, v1) /* likely */;
        this->f0x80_64 = 0;
    }
    this->f0x68_64 = 0;
    v3 = this->f0x60_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1423b8e90;
        if (v4 == NULL) {
            sub_140ddc960();
            v4 = *(ptr_u *)&g_1423b8e90;
        }
        VCALL(v4, 4)(v4, v3) /* likely */;
        this->f0x60_64 = 0;
    }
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
