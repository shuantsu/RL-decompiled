/* class_14200e8d8::vf5 @ 0x14139ecd0
 * name: class_14200e8d8::vf5 (vtable); C name class_14200e8d8__vf5
 * 42 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139ecea (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e8d8 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x14200e8d8 vtable_14200e8d8 [code]
 * interface:
 *   signature: void class_14200e8d8__vf5(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139ecd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139ecd0_1) == 32, "");

// 0x14139ecd0 class_14200e8d8__vf5 (42 bytes)
// likely: that there is no result (heuristic)
void class_14200e8d8__vf5(uint64_t a1, struct s_14139ecd0_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        a2->f0x18_64 = 0;
    }
    return;
}
