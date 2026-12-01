/* class_141d61338::vf4 @ 0x140b963b0
 * name: class_141d61338::vf4 (vtable); C name class_141d61338__vf4
 * 165 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b963c3 sub_140b8df10
 *   0x140b963f7 (indirect)
 *   0x140b96407 sub_140548830
 *   0x140b96421 (indirect)
 *   0x140b96431 sub_140b8e220
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d61338 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d61338 vtable_141d61338 [code]
 * interface:
 *   signature: void class_141d61338__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61338; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_32, f0x54_32, f0x60_32 */

// 0x140b963b0 class_141d61338__vf4 (165 bytes)
// likely: that there is no result (heuristic)
void class_141d61338__vf4(struct class_141d61338 *this)
{
    int32_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (this->f0x60_32 == 1) {
        return;
    }
    sub_140b8df10(this);
    v1 = this->f0x4c_32;
    if (v1 < 1) {
        this->f0x48_32 = 0;
    } else {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 23)(v2, &shadow_0, 2, (uint32_t)v1, 0, 129) /* likely */;
        sub_140548830((void *)this + 40, &shadow_0);
        v3 = shadow_0;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 229)(v4, v3) /* likely */;
        }
        if (this->f0x54_32 == 0) {
            this->f0x48_32 = (uint32_t)sub_140b8e220(this);
            this->vt->vf10(this) /* likely */; return;
        }
    }
    return;
}
