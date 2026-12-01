/* class_14200e700::vf8 @ 0x14141c280
 * name: class_14200e700::vf8 (vtable); C name class_14200e700__vf8
 * 102 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141c2cd (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x14200e700 vtable_14200e700 [code]
 *   slot 8 of 0x14200e768 vtable_14200e768 [code]
 *   slot 8 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: void class_14200e700__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x52_16, f0x78_64 */

struct s_14141c280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14141c280_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141c280_32) == 32, "");

// 0x14141c280 class_14200e700__vf8 (102 bytes)
// likely: that there is no result (heuristic)
void class_14200e700__vf8(struct class_14200e700 *this, uint32_t a2)
{
    uint32_t v1;
    struct s_14141c280_32 *v2;

    v1 = (uint32_t)this->f0x52_16 & 0x200;
    if (a2 == 512 && v1 != 0) {
        return;
    }
    v2 = (struct s_14141c280_32 *)this->f0x78_64;
    while ((uint64_t)v2 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)this + 96)) {
        VCALL(v2, 8)(v2, a2 | v1) /* likely */;
        v2 = (struct s_14141c280_32 *)v2->f0x18_64;
    }
    return;
}
