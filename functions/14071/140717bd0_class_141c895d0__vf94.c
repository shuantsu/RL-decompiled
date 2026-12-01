/* class_141c895d0::vf94 @ 0x140717bd0
 * name: class_141c895d0::vf94 (vtable); C name class_141c895d0__vf94
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c895d0 (slot 94, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 94 of 0x141c895d0 vtable_141c895d0 [code]
 * interface:
 *   signature: void class_141c895d0__vf94(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140717bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140717bd0_1) == 112, "");

// 0x140717bd0 class_141c895d0__vf94 (20 bytes)
void class_141c895d0__vf94(uint64_t a1, struct s_140717bd0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 93)(v1, a2) /* likely */; return;
}
