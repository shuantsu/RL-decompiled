/* class_141bd65c8::vf133 @ 0x1404fae40
 * name: class_141bd65c8::vf133 (vtable); C name class_141bd65c8__vf133
 * 298 bytes, 15 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fae77 sub_140324c10
 *   0x1404faeab sub_140324c10
 *   0x1404faedf sub_140324c10
 *   0x1404faf13 sub_140324c10
 *   0x1404faf2d (indirect)
 *   0x1404faf36 sub_1404fd070
 *   0x1404faf3e sub_1404fcea0
 *   0x1404faf46 sub_1404fccd0
 *   0x1404faf4e sub_1404fccd0
 * tail calls:
 *   (through a pointer)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f69d4 g_1424f69d4 read 4
 * class: class_141bd65c8 (slot 133, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 133 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 133 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf133(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x328_32, f0x32c_32, f0x330_64, f0x338_32, f0x33c_32, f0x340_64, f0x348_32, f0x34c_32, f0x350_64, f0x358_32, f0x35c_32 */

// 0x1404fae40 class_141bd65c8__vf133 (298 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf133(struct class_141bd65c8 *this)
{
    uint64_t v1, v2, v3, v4;

    this->f0x358_32 = 0;
    if (this->f0x35c_32 != 0) {
        this->f0x35c_32 = 0;
        v1 = this->f0x350_64;
        if (v1 != 0) {
            this->f0x350_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0x338_32 = 0;
    if (this->f0x33c_32 != 0) {
        this->f0x33c_32 = 0;
        v2 = this->f0x330_64;
        if (v2 != 0) {
            this->f0x330_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    this->f0x348_32 = 0;
    if (this->f0x34c_32 != 0) {
        this->f0x34c_32 = 0;
        v3 = this->f0x340_64;
        if (v3 != 0) {
            this->f0x340_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    this->f0x328_32 = 0;
    if (this->f0x32c_32 != 0) {
        this->f0x32c_32 = 0;
        v4 = this->f0x320_64;
        if (v4 != 0) {
            this->f0x320_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    if (*(uint32_u *)&g_1424f69d4 != 0) {
        this->vt->vf137_DumpTempAllocsToFile(this) /* likely */;
    }
    sub_1404fd070(this);
    sub_1404fcea0(this);
    sub_1404fccd0(this);
    sub_1404fccd0(this);
    this->vt->vf134(this) /* likely */; return;
}
