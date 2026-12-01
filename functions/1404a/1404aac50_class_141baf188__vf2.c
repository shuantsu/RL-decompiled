/* class_141baf188::vf2 @ 0x1404aac50
 * name: class_141baf188::vf2 (vtable); C name class_141baf188__vf2
 * 261 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404aac73 sub_1403a8120
 *   0x1404aac8d sub_140324820
 *   0x1404aacac sub_140324820
 *   0x1404aaccb sub_140324820
 *   0x1404aace9 sub_140324820
 *   0x1404aacfc sub_1404a9730
 *   0x1404aad0f sub_1403a8120
 *   0x1404aad17 class_141b7eaa0::class_141b7eaa0
 *   0x1404aad31 sub_1403a6970
 *   0x1404aad38 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141baeaf0 g_141baeaf0 stored
 *   0x141baf188 g_141baf188 stored
 * class: class_141baf188 (slot 2, overrides class_141baeaf0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141baf188 vtable_141baf188 [code]
 * interface:
 *   signature: i64@rax class_141baf188__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141baf188; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_64, f0x2d8_32, f0x2f0_64, f0x2f8_64, f0x300_64, f0x308_64, f0x3a8_64, f0x3b0_64 */

// 0x1404aac50 class_141baf188__vf2 (261 bytes)
// likely: the result (heuristic)
struct class_141baf188 *class_141baf188__vf2(struct class_141baf188 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141baf188;
    sub_1403a8120(this);
    this->f0x3b0_64 = 0;
    v1 = this->f0x3a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x3a8_64 = 0;
    }
    this->f0x308_64 = 0;
    v2 = this->f0x300_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x300_64 = 0;
    }
    this->f0x2f8_64 = 0;
    v3 = this->f0x2f0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2f0_64 = 0;
    }
    this->f0x2d8_32 = 0;
    v4 = this->f0x2d0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x2d0_64 = 0;
    }
    sub_1404a9730((void *)this + 656);
    this->vt = (void *)&g_141baeaf0;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
