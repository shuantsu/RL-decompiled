/* class_141e3f218::vf5 @ 0x140dbd3f0
 * name: class_141e3f218::vf5 (vtable); C name class_141e3f218__vf5
 * 85 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbd425 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f218 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141e3f218 vtable_141e3f218 [code]
 * interface:
 *   signature: void class_141e3f218__vf5(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f218; /* likely: a class, its layout is in types.h */

// 0x140dbd3f0 class_141e3f218__vf5 (85 bytes)
// likely: that there is no result (heuristic)
void class_141e3f218__vf5(struct class_141e3f218 *this)
{
    void *v1, *v4;
    uint64_t v2, v3;

    v1 = (void *)this + 40;
    v2 = 1024;
    do {
        v3 = *(uint64_u *)v1;
        *(uint64_u *)v1 = 0;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 230)(v4, v3) /* likely */;
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
