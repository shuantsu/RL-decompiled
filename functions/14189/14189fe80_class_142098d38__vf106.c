/* class_142098d38::vf106 @ 0x14189fe80
 * name: class_142098d38::vf106 (vtable); C name class_142098d38__vf106
 * 45 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 106, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 106 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf106(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189fe80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189fe80_1) == 16, "");

struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x208_32, f0x20c_32, f0x210_32, f0x214_32 */

// 0x14189fe80 class_142098d38__vf106 (45 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf106(struct class_142098d38 *this, struct s_14189fe80_1 *a2)
{
    this->f0x208_32 = a2->f0x0_32;
    this->f0x20c_32 = a2->f0x4_32;
    this->f0x210_32 = a2->f0x8_32;
    this->f0x214_32 = a2->f0xc_32;
    this->vt->vf119(this) /* likely */; return;
}
