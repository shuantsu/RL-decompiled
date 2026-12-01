/* class_141ba4490::vf1 @ 0x14049a050
 * name: class_141ba4490::vf1 (vtable); C name class_141ba4490__vf1
 * 264 bytes, 11 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049a067 (indirect)
 *   0x14049a072 (indirect)
 *   0x14049a0ab (indirect)
 *   0x14049a0ca (indirect)
 *   0x14049a0eb (indirect)
 *   0x14049a105 (indirect)
 *   0x14049a126 (indirect)
 *   0x14049a142 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ba4490 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141ba4490 vtable_141ba4490 [code]
 * interface:
 *   signature: void class_141ba4490__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba4490; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_64 */

// 0x14049a050 class_141ba4490__vf1 (264 bytes)
// likely: that there is no result (heuristic)
void class_141ba4490__vf1(struct class_141ba4490 *this)
{
    uint64_t v1, v2, v4, v5, v6, v10, v11;
    void *v3, *v7, *v8, *v9, *v12, *v13;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->vt->vf11_Bytes(this) /* likely */;
    v2 = this->vt->vf10_Bytes(this) /* likely */;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 34)(v3, &shadow_0, (uint32_t)v2, (uint32_t)v1, 1, 1, 88, 0) /* likely */;
    v4 = shadow_0;
    v5 = this->f0x70_64;
    if (v4 == 0) {
        v6 = v4;
    } else {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 199)(v7, v4) /* likely */;
        v6 = shadow_0;
    }
    this->f0x70_64 = v4;
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 225)(v8, v5) /* likely */;
        v6 = shadow_0;
    }
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 225)(v9, v6) /* likely */;
    }
    v10 = this->f0x70_64;
    v11 = this->f0x28_64;
    if (v10 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 200)(v12, v10) /* likely */;
    }
    this->f0x28_64 = v10;
    if (v11 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 226)(v13, v11) /* likely */;
    }
    return;
}
