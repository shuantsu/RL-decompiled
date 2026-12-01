/* class_141e4b750::vf8 @ 0x140de1ab0
 * name: class_141e4b750::vf8 (vtable); C name class_141e4b750__vf8
 * 119 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de1b03 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b750 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x141e4b750 vtable_141e4b750 [code]
 * interface:
 *   signature: void class_141e4b750__vf8(i64 a0@rcx, i32 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b750; /* likely: a class, its layout is in types.h */

// 0x140de1ab0 class_141e4b750__vf8 (119 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141e4b750__vf8(struct class_141e4b750 *this, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    int32_t v4, v6;

    v1 = (int64_t)a2 * 96 + (uint64_t)this;
    v2 = (void *)(v1 + 16);
    v3 = (void *)(v1 + 60);
    if ((int32_t)(*(uint32_u *)v2 - *(uint32_u *)v3) >= 1) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)(v1 + 88) + ((int64_t)v4 << 3));
            VCALL(v5, 8)(v5, (uint32_t)a2, a3) /* likely */;
            v6 = v4 + 1;
            v4 = v6;
        } while (v4 < (int32_t)(*(uint32_u *)v2 - *(uint32_u *)v3));
    }
    return;
}
