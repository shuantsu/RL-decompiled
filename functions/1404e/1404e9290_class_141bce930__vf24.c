/* class_141bce930::vf24 @ 0x1404e9290
 * name: class_141bce930::vf24 (vtable); C name class_141bce930__vf24
 * 109 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e92ca sub_1403e2db0
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb0978 u"New expression GUID (TS)"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141bce930 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 24 of 0x141bce930 vtable_141bce930 [code]
 *   slot 24 of 0x141bcec68 vtable_141bcec68 [code]
 *   slot 24 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 24 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 *   slot 24 of 0x141bcf610 vtable_141bcf610 [code]
 *   slot 24 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 24 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 24 of 0x141bcffb8 vtable_141bcffb8 [code]
 *   slot 24 of 0x141bd02f0 vtable_141bd02f0 [code]
 *   slot 24 of 0x141bd0628 vtable_141bd0628 [code]
 *   slot 24 of 0x141bd0960 vtable_141bd0960 [code]
 * interface:
 *   signature: void class_141bce930__vf24(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bce930; /* likely: a class, its layout is in types.h; fields used here: f0x140_32, f0x144_32, f0x148_32, f0x14c_32 */

struct s_1403e2db0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404e9290 class_141bce930__vf24 (109 bytes)
// likely: that there is no result (heuristic)
void class_141bce930__vf24(struct class_141bce930 *this)
{
    struct s_1403e2db0_0 *v1;
    void *v2;
    uint8_t local_18[16];

    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        if ((this->f0x14c_32 | this->f0x148_32 | this->f0x144_32 | this->f0x140_32) == 0) {
            v1 = (struct s_1403e2db0_0 *)sub_1403e2db0(local_18);
            v2 = (void *)(uint64_t)this->vt;
            *(uint128_u *)&this->f0x140_32 = *(uint128_u *)v1;
            ((struct class_141bce930_vtbl *)v2)->vf58(this, 1, u"New expression GUID (TS)") /* likely */; return;
        }
    }
    return;
}
