/* class_141e73478::vf84 @ 0x140e67ea0
 * name: class_141e73478::vf84 (vtable); C name class_141e73478__vf84
 * 217 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e67eb6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e67edd sub_140e64290
 *   0x140e67f38 powf (import)
 *   0x140e67f43 sub_1405551e0
 *   0x140e67f64 sub_1405dc920
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e73478 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141e73478 vtable_141e73478 [code]
 * interface:
 *   signature: void class_141e73478__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e73478; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x110_32, f0x114_32 */

struct s_140e67ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e67ea0_33 * */
    uint8_t _pad_0x58[184];
    union { uint32_t f0x110_32; float f0x110_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67ea0_32) == 276, "");

struct s_140e67ea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e67ea0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e67ea0_33) == 136, "");

// 0x140e67ea0 class_141e73478__vf84 (217 bytes)
// likely: that there is no result (heuristic)
void class_141e73478__vf84(struct class_141e73478 *this, float a2)
{
    struct s_140e67ea0_32 *v1, *v2;
    uint64_t v3;
    struct s_140e67ea0_33 *v4;
    float v5, v8;
    uint128_t v6, v7;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (!(this->f0x110_f32 > 0.0f)) {
        return;
    }
    v1 = (struct s_140e67ea0_32 *)this->f0x58_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = sub_140e64290();
        if (v3 == 0) {
            v2 = (struct s_140e67ea0_32 *)this->f0x58_64;
        } else {
            v4 = (struct s_140e67ea0_33 *)v1->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_140e67ea0_33 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        goto L_b7;
                    }
                }
                v2 = (struct s_140e67ea0_32 *)this->f0x58_64;
            }
        }
    }
L_b7:
    v5 = this->f0x110_f32 / v2->f0x110_f32;
    if (!(0.0f > v5)) {
        v6 = (uint128_t)as_u32(f32_min_x86(v5, 1.0f));
    } else {
        v6 = 0;
    }
    v7 = powf(v6, this->f0x114_32) /* likely */;
    sub_1405551e0(this, v7);
    v8 = this->f0x110_f32 - a2;
    this->f0x110_f32 = v8;
    if (0.0f > v8) {
        sub_1405dc920(this);
    }
    return;
}
