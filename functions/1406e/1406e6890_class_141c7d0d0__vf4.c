/* class_141c7d0d0::vf4 @ 0x1406e6890
 * name: class_141c7d0d0::vf4 (vtable); C name class_141c7d0d0__vf4
 * 234 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e68c2 (indirect)
 *   0x1406e68e4 (indirect)
 *   0x1406e6905 (indirect)
 *   0x1406e691f (indirect)
 *   0x1406e694a (indirect)
 *   0x1406e6964 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141c7d0d0 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141c7d0d0 vtable_141c7d0d0 [code]
 * interface:
 *   signature: void class_141c7d0d0__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7d0d0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1406e6890 class_141c7d0d0__vf4 (234 bytes)
// likely: that there is no result (heuristic)
void class_141c7d0d0__vf4(struct class_141c7d0d0 *this)
{
    void *v1, *v5, *v6, *v7, *v9, *v10;
    uint64_t v2, v3, v4, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 28)(v1, &shadow_0, 4, 0, 1) /* likely */;
    v2 = shadow_0;
    v3 = this->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 202)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    this->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 228)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v4) /* likely */;
    }
    v8 = this->f0x28_64;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        *(uint32_u *)VCALL(v9, 29)(v9, v8, 0, 4, 0) /* likely */ = 255;
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 30)(v10, this->f0x28_64) /* likely */;
    }
    return;
}
