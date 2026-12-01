/* ExtensionPerformanceIdentifier::vf3 @ 0x141727cf0
 * name: ExtensionPerformanceIdentifier::vf3 (vtable); C name ExtensionPerformanceIdentifier__vf3
 * 55 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141727d1a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: ExtensionPerformanceIdentifier (slot 3, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14206e548 ExtensionPerformanceIdentifier [msvc]
 * interface:
 *   signature: i8@rax ExtensionPerformanceIdentifier__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionPerformanceIdentifier; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x64_8 */

// 0x141727cf0 ExtensionPerformanceIdentifier__vf3 (55 bytes)
// likely: the result (heuristic)
int8_t ExtensionPerformanceIdentifier__vf3(struct ExtensionPerformanceIdentifier *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;

    if (a4 == 0x2080400) {
        v1 = (void *)this->f0x18_64;
        this->f0x8_64 = a2;
        this->f0x10_64 = a3;
        this->f0x64_8 = (uint8_t)VTCALL(v1, 0)((void *)this + 24) /* likely */;
        return 1;
    }
    return 0;
}
