/* class_141e19518::vf10 @ 0x140d46ad0
 * name: class_141e19518::vf10 (vtable); C name class_141e19518__vf10
 * 184 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d46b15 (indirect)
 *   0x140d46b47 (indirect)
 *   0x140d46b7a (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd28 g_14250dd28 read 8
 * class: class_141e19518 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x141e19518 vtable_141e19518 [code]
 * interface:
 *   signature: void class_141e19518__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19518; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_64, f0x30_32 */

// 0x140d46ad0 class_141e19518__vf10 (184 bytes)
// likely: that there is no result (heuristic)
void class_141e19518__vf10(struct class_141e19518 *this)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_28[12];
    uint32_t local_1c;
    uint8_t local_18[4];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)local_18 = *(uint32_u *)local_18 & 0xff0fffff;
    *(uint8_t *)&local_18[3] = 0;
    *(uint32_u *)local_18 = *(uint32_u *)local_18 & 0xfff00000;
    v1 = *(ptr_u *)&g_14250dd28;
    local_1c = 0;
    shadow_1 = 0;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 11)(v1, this->f0x28_64, &shadow_1) /* likely */ == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14250dd28;
    if ((uint8_t)VCALL(v2, 13)(v2, this->f0x28_64, local_28, 24, 1101, &shadow_1) /* likely */ == 0 || shadow_1 != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    this->f0x30_32 = v3;
    this->f0x20_32 = 1;
    this->f0x24_32 = v3 ^ 1;
    this->vt->vf11(this, local_28, v3) /* likely */;
    return;
}
