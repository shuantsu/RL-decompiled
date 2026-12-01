/* class_142097020::vf64 @ 0x141893ff0
 * name: class_142097020::vf64 (vtable); C name class_142097020__vf64
 * 33 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097020 (slot 64, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 64 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: void class_142097020__vf64(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141893ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141893ff0_1) == 24, "");

struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x180_64 */

// 0x141893ff0 class_142097020__vf64 (33 bytes)
// likely: that there is no result (heuristic)
void class_142097020__vf64(struct class_142097020 *this, struct s_141893ff0_1 *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_u *)a2;
    v2 = (void *)(uint64_t)this->vt;
    *(uint128_u *)((void *)this + 368) = v1;
    this->f0x180_64 = a2->f0x10_64;
    ((struct class_142097020_vtbl *)v2)->vf119(this, v1) /* likely */; return;
}
