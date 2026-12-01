/* class_141eb5a50::vf96 @ 0x140f243b0
 * name: class_141eb5a50::vf96 (vtable); C name class_141eb5a50__vf96
 * 127 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f24400 (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eb5a50 (slot 96, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 96 of 0x141eb5a50 vtable_141eb5a50 [code]
 * interface:
 *   signature: void class_141eb5a50__vf96(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141eb4b28::vf84 at 0x140f5ba8d, through class_141eb4b28::vf96 (vf96_DumpTempAllocsToFile)
 */
struct class_141eb5a50; /* likely: a class, its layout is in types.h; fields used here: f0x170_64, f0x178_32 */

struct s_140f243b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f243b0_32) == 20, "");

// 0x140f243b0 class_141eb5a50__vf96 (127 bytes)
// likely: that there is no result (heuristic)
void class_141eb5a50__vf96(struct class_141eb5a50 *this)
{
    struct s_140f243b0_32 *v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4;
    int32_t v6;

    v1 = (struct s_140f243b0_32 *)this->f0x170_64;
    v2 = (void *)v1 + (int64_t)(int32_t)this->f0x178_32 * 24;
    if (v1 == v2) {
        return;
    }
    do {
        if ((int32_t)v1->f0x10_32 < 1) goto continue_b5;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)v1->f0x0_64;
            VCALL(v5, 170)(v5, v3, *(uint64_u *)(v4 + v1->f0x8_64)) /* likely */;
            v6 = v3 + 1;
            v3 = v6;
            v4 = v4 + 8;
        } while ((int32_t)v3 < (int32_t)v1->f0x10_32);
    continue_b5:
        v1 = (void *)v1 + 24;
    } while (v1 != v2);
    return;
}
