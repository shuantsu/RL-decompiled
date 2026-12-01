/* class_141b5d610::vf0_off96 @ 0x140343090
 * name: class_141b5d610::vf0_off96 (vtable); C name class_141b5d610__vf0_off96
 * 177 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403430bf wcslen (import)
 *   0x1403430ec sub_1402d7bd0
 *   0x14034310a sub_140324c10
 *   0x140343127 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5d610 (slot 0 of its table at +0x60, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 0 of 0x141b5d880 vtable_141b5d880 [code]
 * interface:
 *   signature: void class_141b5d610__vf0_off96(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a68160; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_32, f0x2c_32 */

// 0x140343090 class_141b5d610__vf0_off96 (177 bytes)
// likely: that there is no result (heuristic)
void class_141b5d610__vf0_off96(struct class_141a68160 *this, void *a2)
{
    int32_t v1, v3, v5, v6;
    uint64_t v2, v7, v8;
    bool v4;

    if (*(uint16_u *)a2 == 0) {
        return;
    }
    v1 = this->f0x28_32;
    v2 = wcslen(a2) /* likely */;
    v3 = this->f0x2c_32;
    v4 = v1 == 0;
    v5 = v2 + 1;
    v6 = (v4 ? (uint32_t)v5 : (uint32_t)v2) + v1;
    this->f0x28_32 = v6;
    if (v6 > v3) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v3, 2);
        this->f0x2c_32 = v7;
        v8 = this->f0x20_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            this->f0x20_64 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
        }
    }
    memcpy(this->f0x20_64 + ((int64_t)(v4 ? v1 : v1 - 1) << 1), a2, (int64_t)v5 << 1) /* likely */;
    return;
}
