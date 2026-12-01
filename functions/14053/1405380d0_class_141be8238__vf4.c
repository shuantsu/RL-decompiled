/* class_141be8238::vf4 @ 0x1405380d0
 * name: class_141be8238::vf4 (vtable); C name class_141be8238__vf4
 * 156 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140538106 sub_1402d2d90
 *   0x140538141 sub_140842010
 *   0x140538156 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be8238 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141be8238 vtable_141be8238 [code]
 * interface:
 *   signature: void class_141be8238__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be8238; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0xf8_32, f0xfc_32, f0x100_32 */

// 0x1405380d0 class_141be8238__vf4 (156 bytes)
// likely: that there is no result (heuristic)
void class_141be8238__vf4(struct class_141be8238 *this, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((this->f0x90_8 & 0x40) != 0) {
        local_18 = 0;
        local_10 = 0;
        v1 = *(uint32_u *)sub_1402d2d90(shadow_0, (void *)this + 232);
        sub_140842010(a2, (void *)this + 32, this->f0xfc_32, this->f0x100_32, this->f0xf8_32, v1, 1, &local_18);
        local_10 = 0;
        v2 = local_18;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
    }
    return;
}
