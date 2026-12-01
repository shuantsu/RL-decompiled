/* class_141f23a68::vf13 @ 0x1410a0e70
 * name: class_141f23a68::vf13 (vtable); C name class_141f23a68__vf13
 * 47 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a0e8e (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 13, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 13 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f23a68__vf13(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1410a0e70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410a0e70_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a0e70_32) == 16, "");

// 0x1410a0e70 class_141f23a68__vf13 (47 bytes)
// likely: that there is no result (heuristic)
void class_141f23a68__vf13(struct class_141f23a68 *this)
{
    struct s_1410a0e70_32 *v1;
    void *v2;

    v1 = (struct s_1410a0e70_32 *)this->f0xa0_64;
    for (; v1 != NULL; v1 = v1->f0x0_64) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 13)(v2) /* likely */;
        }
    }
    return;
}
