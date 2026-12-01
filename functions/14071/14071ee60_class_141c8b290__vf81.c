/* class_141c8b290::vf81 @ 0x14071ee60
 * name: class_141c8b290::vf81 (vtable); C name class_141c8b290__vf81
 * 131 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071ee6d (indirect)
 *   0x14071ee8b sub_14094d270
 *   0x14071eec5 sub_1403a9c70
 *   0x14071eed6 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fc858 g_1424fc858 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c8b290 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8b290 vtable_141c8b290 [code]
 * interface:
 *   signature: void class_141c8b290__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b290; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14071ee60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ee60_32) == 8, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x14071ee60 class_141c8b290__vf81 (131 bytes)
// likely: that there is no result (heuristic)
void class_141c8b290__vf81(struct class_141c8b290 *this)
{
    void *v1;
    struct s_14071ee60_32 *v2;
    uint64_t v3;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_14071ee60_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
            VCALL(v2, 161)(v2) /* likely */; return;
        }
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 536);
    ((fn_t)v3)(v2, sub_1403a9c70(v2, *(uint64_u *)&g_1424fc858, 0), 0, 0) /* likely */;
    return;
}
