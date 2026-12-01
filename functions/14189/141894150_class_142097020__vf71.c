/* class_142097020::vf71 @ 0x141894150
 * name: class_142097020::vf71 (vtable); C name class_142097020__vf71
 * 31 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097020 (slot 71, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 71 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: void class_142097020__vf71(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141894150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894150_1) == 12, "");

struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x1a0_64, f0x1a8_32 */

// 0x141894150 class_142097020__vf71 (31 bytes)
// likely: that there is no result (heuristic)
void class_142097020__vf71(struct class_142097020 *this, struct s_141894150_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    this->f0x1a0_64 = v1;
    this->f0x1a8_32 = a2->f0x8_32;
    this->vt->vf119(this, v1) /* likely */; return;
}
