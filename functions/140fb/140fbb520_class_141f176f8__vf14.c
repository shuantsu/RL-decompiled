/* class_141f176f8::vf14 @ 0x140fbb520
 * name: class_141f176f8::vf14 (vtable); C name class_141f176f8__vf14
 * 200 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbb5a1 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f176f8 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 14 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 14 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 14 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f176f8__vf14(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i8 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f176f8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

// 0x140fbb520 class_141f176f8__vf14 (200 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141f176f8__vf14(struct class_141f176f8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    void *v5, *v6;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a7;
    v5 = (void *)this->f0xd8_64;
    if ((uint64_t)v5 != (uint64_t)v5 + ((uint64_t)this->f0xe0_32 << 3)) {
        do {
            v6 = *(ptr_u *)v5;
            VCALL(v6, 14)(v6, a2, a3, a4, v1, v2, v4, v3) /* likely */;
            v5 = v5 + 8;
        } while ((uint64_t)v5 != this->f0xd8_64 + ((uint64_t)this->f0xe0_32 << 3));
    }
    return;
}
