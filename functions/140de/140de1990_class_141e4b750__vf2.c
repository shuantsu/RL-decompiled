/* class_141e4b750::vf2 @ 0x140de1990
 * name: class_141e4b750::vf2 (vtable); C name class_141e4b750__vf2
 * 147 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de19fb (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b750 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141e4b750 vtable_141e4b750 [code]
 * interface:
 *   signature: void class_141e4b750__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b750; /* likely: a class, its layout is in types.h */

// 0x140de1990 class_141e4b750__vf2 (147 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void class_141e4b750__vf2(struct class_141e4b750 *this, int32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    void *v3, *v4, *v6;
    int32_t v5, v7;

    v1 = a5;
    v2 = (int64_t)a2 * 96 + (uint64_t)this;
    v3 = (void *)(v2 + 16);
    v4 = (void *)(v2 + 60);
    if ((int32_t)(*(uint32_u *)v3 - *(uint32_u *)v4) >= 1) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(*(uint64_u *)(v2 + 88) + ((int64_t)v5 << 3));
            VCALL(v6, 2)(v6, (uint32_t)a2, a3, a4, v1) /* likely */;
            v7 = v5 + 1;
            v5 = v7;
        } while (v5 < (int32_t)(*(uint32_u *)v3 - *(uint32_u *)v4));
    }
    return;
}
