/* class_141c36140::vf106 @ 0x1405fec00
 * name: class_141c36140::vf106 (vtable); C name class_141c36140__vf106
 * 192 bytes, 18 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fec74 sub_1405f6ba0
 *   0x1405fecb0 sub_1405d8020
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c36140 (slot 106, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 106 of 0x141c36140 vtable_141c36140 [code]
 *   slot 106 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 106 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 106 of 0x141e79150 vtable_141e79150 [code]
 *   slot 106 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf106(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c36140::vf113 at 0x1405f2ec8, through class_141c36140::vf106 (vf106_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c36140::vf92 at 0x140603b23, through class_141c36140::vf106 (vf106_DumpTempAllocsToFile)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0x13c_8, f0x140_32, f0x144_32, f0x150_64, f0x15c_32 */

struct s_1405fec00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fec00_32) == 160, "");

// 0x1405fec00 class_141c36140__vf106 (192 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf106(struct class_141c36140 *this, uint128_t a2, uint32_t a3)
{
    struct s_1405fec00_32 *v1, *v5;
    float v2, v4;
    uint128_t v3;

    v1 = (struct s_1405fec00_32 *)this->f0x150_64;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = as_f32(v1->f0x98_32);
    }
    if (!(0.0f > as_f32((uint32_t)a2))) {
        v3 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v2 + 0.0001f)), 0, 32);
    } else {
        v3 = 0;
    }
    if (a3 != 0) {
        v4 = as_f32((uint32_t)v3) - this->f0x140_f32;
        if ((f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) && (int8_t)this->f0x13c_8 >= 0) {
            if (this->f0xa8_f32 >= this->f0x15c_f32) {
                sub_1405f6ba0(this, insert128(v3, as_u32(v4), 0, 32));
                this->f0x140_32 = v3;
                goto L_b14;
            }
        }
    }
    this->f0x140_32 = v3;
    if (a3 == 0) {
        this->f0x144_32 = v3;
    }
L_b14:
    v5 = (struct s_1405fec00_32 *)this->f0x150_64;
    if (v5 == NULL || (int32_t)v5->f0x9c_32 >= 2) {
        sub_1405d8020(this);
    }
    return;
}
