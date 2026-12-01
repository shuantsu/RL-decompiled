/* class_141b51a90::vf1 @ 0x14030e4b0
 * name: class_141b51a90::vf1 (vtable); C name class_141b51a90__vf1
 * 222 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e517 memcpy (import)
 *   0x14030e52d (indirect)
 *   0x14030e574 memcpy (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b51a90 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141b51a90 vtable_141b51a90 [code]
 * interface:
 *   signature: void class_141b51a90__vf1(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac0f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac2d, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 8 more (xrefs --function)
 */
struct class_141b51a90; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0xb8_64, f0xc0_32 */

// 0x14030e4b0 class_141b51a90__vf1 (222 bytes)
// likely: that there is no result (heuristic)
void class_141b51a90__vf1(struct class_141b51a90 *this, uint64_t a2, int32_t a3)
{
    int32_t v1, v3, v4, v5, v7, v8;
    uint64_t v2, v9, v10;
    void *v6;

    v1 = this->f0xc0_32;
    v2 = a3;
    this->f0xb8_64 = this->f0xb8_64 + v2;
    if (v2 <= (uint64_t)(4096 - (int64_t)v1)) {
        v3 = v1;
    } else {
        v4 = v1;
        for (;;) {
            if (this->f0x3c_32 != 0) {
                v3 = v4;
                break;
            }
            v5 = 4096 - v4;
            memcpy((void *)this + ((int64_t)v4 + 196), a2, (int64_t)v5) /* likely */;
            v6 = (void *)(uint64_t)this->vt;
            this->f0xc0_32 = this->f0xc0_32 + v5;
            v7 = (uint32_t)v2 - v5;
            a2 = a2 + v5;
            ((struct class_141b51a90_vtbl *)v6)->vf21_DumpTempAllocsToFile(this) /* likely */;
            v8 = this->f0xc0_32;
            if ((uint64_t)v7 <= (uint64_t)(4096 - (int64_t)v8)) {
                v2 = (uint32_t)v7;
                v3 = v8;
                break;
            }
            v4 = v8;
            v2 = (uint32_t)v7;
        }
    }
    if ((uint32_t)v2 != 0) {
        v9 = v3;
        v10 = (int32_t)v2;
        if (v10 <= 4096 - v9) {
            memcpy((void *)this + 196 + v9, a2, v10) /* likely */;
            this->f0xc0_32 = this->f0xc0_32 + (uint32_t)v2;
        }
    }
    return;
}
