/* class_141e72aa0::vf78 @ 0x140e68c80
 * name: class_141e72aa0::vf78 (vtable); C name class_141e72aa0__vf78
 * 28 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e72aa0 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141e72aa0 vtable_141e72aa0 [code]
 * interface:
 *   signature: void class_141e72aa0__vf78(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e72aa0; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_140e68c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68c80_32) == 104, "");

// 0x140e68c80 class_141e72aa0__vf78 (28 bytes)
void class_141e72aa0__vf78(struct class_141e72aa0 *this)
{
    struct s_140e68c80_32 *v1;

    v1 = (struct s_140e68c80_32 *)this->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(&v1->f0x60_64, 1)((void *)v1 + 96, 0.0) /* likely */; return;
}
