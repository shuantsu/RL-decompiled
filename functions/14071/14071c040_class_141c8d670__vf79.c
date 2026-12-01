/* class_141c8d670::vf79 @ 0x14071c040
 * name: class_141c8d670::vf79 (vtable); C name class_141c8d670__vf79
 * 86 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c050 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c8d670 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8d670 vtable_141c8d670 [code]
 * interface:
 *   signature: void class_141c8d670__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8d670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x70_64, f0x78_64, f0x80_32 */

struct s_14071c040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c040_32) == 12, "");

// 0x14071c040 class_141c8d670__vf79 (86 bytes)
// likely: that there is no result (heuristic)
void class_141c8d670__vf79(struct class_141c8d670 *this)
{
    void *v1, *v2;
    struct s_14071c040_32 *v3;

    v1 = (void *)this->f0x40_64;
    v2 = (void *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 != NULL) {
        v3 = (struct s_14071c040_32 *)this->f0x70_64;
        if (v3 != NULL) {
            v3->f0x0_64 = this->f0x78_64;
            v3->f0x8_32 = this->f0x80_32;
            VCALL(v2, 192)(v2, 0, 0) /* likely */; return;
        }
    }
    return;
}
