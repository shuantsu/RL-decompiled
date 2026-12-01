/* class_141ce1a28::vf4 @ 0x140904590
 * name: class_141ce1a28::vf4 (vtable); C name class_141ce1a28__vf4
 * 209 bytes, 8 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409045a9 (indirect)
 *   0x1409045b5 (indirect)
 *   0x1409045ca (indirect)
 *   0x1409045f0 (indirect)
 *   0x14090460f (indirect)
 *   0x140904630 (indirect)
 *   0x14090464a (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ce1a28 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141ce1a28 vtable_141ce1a28 [code]
 * interface:
 *   signature: void class_141ce1a28__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce1a28; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64 */

// 0x140904590 class_141ce1a28__vf4 (209 bytes)
// likely: that there is no result (heuristic)
void class_141ce1a28__vf4(struct class_141ce1a28 *this)
{
    void *v1, *v2, *v4, *v8, *v9, *v10;
    uint64_t v3, v5, v6, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x48_64;
    v2 = (void *)VCALL(v1, 5)(v1) /* likely */;
    if ((uint32_t)VCALL(v2, 1)(v2) /* likely */ == 0) {
        return;
    }
    v3 = VCALL(v2, 1)(v2) /* likely */;
    v4 = *(ptr_u *)&g_1424f43b0;
    VCALL(v4, 28)(v4, &shadow_0, (uint32_t)v3, v2, 1) /* likely */;
    v5 = shadow_0;
    v6 = this->f0x28_64;
    if (v5 == 0) {
        v7 = v5;
    } else {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 202)(v8, v5) /* likely */;
        v7 = shadow_0;
    }
    this->f0x28_64 = v5;
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 228)(v9, v6) /* likely */;
        v7 = shadow_0;
    }
    if (v7 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 228)(v10, v7) /* likely */;
    }
    return;
}
