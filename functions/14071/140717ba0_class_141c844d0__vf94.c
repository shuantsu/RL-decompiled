/* class_141c844d0::vf94 @ 0x140717ba0
 * name: class_141c844d0::vf94 (vtable); C name class_141c844d0__vf94
 * 47 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140717bab (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c844d0 (slot 94, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 94 of 0x141c844d0 vtable_141c844d0 [code]
 * interface:
 *   signature: void class_141c844d0__vf94(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140717ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140717ba0_1) == 72, "");

// 0x140717ba0 class_141c844d0__vf94 (47 bytes)
// likely: that there is no result (heuristic)
void class_141c844d0__vf94(uint64_t a1, struct s_140717ba0_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 161)(v2) /* likely */; return;
}
