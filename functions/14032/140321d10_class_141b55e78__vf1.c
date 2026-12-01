/* class_141b55e78::vf1 @ 0x140321d10
 * name: class_141b55e78::vf1 (vtable); C name class_141b55e78__vf1
 * 271 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140321d5c QueryPerformanceCounter (import)
 *   0x140321d73 (indirect)
 *   0x140321d83 Sleep (import)
 *   0x140321d94 (indirect)
 *   0x140321dbf QueryPerformanceCounter (import)
 *   0x140321dcd Sleep (import)
 *   0x140321dfe memcpy (import)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55e78 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141b55e78 vtable_141b55e78 [code]
 * interface:
 *   signature: void class_141b55e78__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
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
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_64, f0xc8_64, f0xd8_64, f0xe8_32 */

// 0x140321d10 class_141b55e78__vf1 (271 bytes)
// likely: that there is no result (heuristic)
void class_141b55e78__vf1(struct class_141b55e78 *this, uint64_t a2, int32_t a3)
{
    uint64_t v1, v3;
    int64_t v2;
    uint32_t v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a3;
    v2 = this->f0xb0_64;
    if (v2 < (int64_t)this->f0xb8_64 || (int64_t)(v2 + v1) > (int64_t)this->f0xc8_64) {
        QueryPerformanceCounter(shadow_0) /* likely */;
        v3 = (uint32_t)a3;
        if ((uint32_t)this->vt->vf17(this, this->f0xb0_64, v3) /* likely */ != 0) {
            v4 = 1;
        } else {
            do {
                Sleep(0.0) /* likely */;
            } while ((uint32_t)this->vt->vf17(this, this->f0xb0_64, v3) /* likely */ == 0);
            v4 = 1;
        }
    } else {
        v4 = 0;
    }
    while (this->f0xe8_32 != 0) {
        if (v4 == 0) {
            QueryPerformanceCounter(shadow_0) /* likely */;
            v4 = 1;
        }
        Sleep(0.0) /* likely */;
    }
    memcpy(a2, this->f0xd8_64 - this->f0xb8_64 + this->f0xb0_64, v1) /* likely */;
    this->f0xb0_64 = this->f0xb0_64 + v1;
    return;
}
