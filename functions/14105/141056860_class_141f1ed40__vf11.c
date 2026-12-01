/* class_141f1ed40::vf11 @ 0x141056860
 * name: class_141f1ed40::vf11 (vtable); C name class_141f1ed40__vf11
 * 99 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141056896 sub_141083a50
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: ? class_141f1ed40__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

struct s_141056860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141056860_1) == 36, "");

struct s_141083a50_0; /* likely: accessed elsewhere (types.h) */

// 0x141056860 class_141f1ed40__vf11 (99 bytes)
uint64_t class_141f1ed40__vf11(struct class_141f1ed40 *this, struct s_141056860_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x108_64;
    v2 = v1 + ((uint64_t)this->f0x110_32 << 3);
    while (v1 != v2) {
        sub_141083a50(*(uint64_u *)v1, a2->f0x20_32);
        v1 = v1 + 8;
    }
    return AK__TempAlloc__DumpTempAllocsToFile();
}
