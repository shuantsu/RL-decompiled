/* class_141c8b290::vf78 @ 0x14071c180
 * name: class_141c8b290::vf78 (vtable); C name class_141c8b290__vf78
 * 56 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c190 (indirect)
 *   0x14071c1a8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8b290 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141c8b290 vtable_141c8b290 [code]
 * interface:
 *   signature: void class_141c8b290__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b290; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14071c180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c180_1) == 240, "");

// 0x14071c180 class_141c8b290__vf78 (56 bytes)
// likely: that there is no result (heuristic)
void class_141c8b290__vf78(struct class_141c8b290 *this, struct s_14071c180_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 != NULL) {
        a2->f0xe8_64 = VCALL(v2, 163)(v2) /* likely */;
    }
    return;
}
