/* class_141c90c58::vf84 @ 0x14073ef70
 * name: class_141c90c58::vf84 (vtable); C name class_141c90c58__vf84
 * 285 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073f005 memmove (import)
 *   0x14073f022 sub_1402d7bd0
 *   0x14073f04e sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c90c58 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141c90c58 vtable_141c90c58 [code]
 * interface:
 *   signature: void class_141c90c58__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c90c58; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x268_64, f0x270_32, f0x274_32 */

// 0x14073ef70 class_141c90c58__vf84 (285 bytes)
// likely: that there is no result (heuristic)
void class_141c90c58__vf84(struct class_141c90c58 *this, float a2)
{
    int32_t v1, v6, v8, v10;
    uint64_t v2, v3, v7, v9;
    float v4, v5;

    if ((int32_t)this->f0x270_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v2 + this->f0x268_64 + 44;
        v4 = *(float_u *)v3;
        if (!(v4 > 0.0f)) goto continue_b11;
        v5 = v4 - a2;
        *(float_u *)v3 = v5;
        if (!(0.0f >= v5)) goto continue_b11;
        v6 = this->f0x270_32 + ~v1;
        if (v6 != 0) {
            v7 = this->f0x268_64;
            memmove(v7 + v2, (int64_t)(v1 + 1) * 52 + v7, (int64_t)v6 * 52, v7) /* likely */;
        }
        this->f0x270_32 = this->f0x270_32 - 1;
        v8 = (uint32_t)sub_1402d7bd0(this->f0x270_32, this->f0x274_32, 52);
        if ((uint32_t)v8 != this->f0x274_32) {
            this->f0x274_32 = v8;
            v9 = this->f0x268_64;
            if (v9 != 0 || v8 >= 1) {
                this->f0x268_64 = sub_140324c10(v9, (uint32_t)(v8 * 52), 8) /* likely */;
            }
        }
        this->f0x98_32 = this->f0x98_32 | 4;
        v1 = v1 - 1;
        v2 = v2 - 52;
    continue_b11:
        v10 = v1 + 1;
        v1 = v10;
        v2 = v2 + 52;
    } while (v1 < (int32_t)this->f0x270_32);
    return;
}
