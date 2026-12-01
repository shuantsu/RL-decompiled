/* class_1420984b0::vf47 @ 0x141899d10
 * name: class_1420984b0::vf47 (vtable); C name class_1420984b0__vf47
 * 48 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420984b0 (slot 47, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 47 of 0x1420984b0 vtable_1420984b0 [code]
 * interface:
 *   signature: void class_1420984b0__vf47(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141899d10_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141899d10_2) == 12, "");

struct class_1420984b0; /* likely: a class, its layout is in types.h */

// 0x141899d10 class_1420984b0__vf47 (48 bytes)
// likely: that there is no result (heuristic)
void class_1420984b0__vf47(struct class_1420984b0 *this, uint32_t a2, struct s_141899d10_2 *a3)
{
    uint64_t v1;
    void *v2;

    v1 = a2;
    v2 = (void *)this + v1 * 12;
    *(uint32_u *)(v2 + 368) = a3->f0x0_32;
    *(uint32_u *)(v2 + 372) = a3->f0x4_32;
    *(uint32_u *)(v2 + 376) = a3->f0x8_32;
    this->vt->vf119(this, v1 * 3) /* likely */; return;
}
