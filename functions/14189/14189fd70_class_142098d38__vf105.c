/* class_142098d38::vf105 @ 0x14189fd70
 * name: class_142098d38::vf105 (vtable); C name class_142098d38__vf105
 * 63 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 105, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 105 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf105(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189fd70_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189fd70_2) == 16, "");

struct class_142098d38; /* likely: a class, its layout is in types.h */

// 0x14189fd70 class_142098d38__vf105 (63 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf105(struct class_142098d38 *this, uint32_t a2, struct s_14189fd70_2 *a3)
{
    void *v1;

    v1 = (void *)this + ((uint64_t)a2 << 4);
    *(uint32_u *)(v1 + 472) = a3->f0x0_32;
    *(uint32_u *)(v1 + 476) = a3->f0x4_32;
    *(uint32_u *)(v1 + 480) = a3->f0x8_32;
    *(uint32_u *)(v1 + 484) = a3->f0xc_32;
    this->vt->vf119(this) /* likely */; return;
}
