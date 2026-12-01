/* class_141e60690::vf84 @ 0x140e65f50
 * name: class_141e60690::vf84 (vtable); C name class_141e60690__vf84
 * 136 bytes, 8 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e65f65 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140e65f90 sub_140e6db10
 *   0x140e65fbb sub_140e55730
 *   0x140e65fc3 sub_1405dc920
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e60690 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141e60690 vtable_141e60690 [code]
 * interface:
 *   signature: void class_141e60690__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e60690; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xd0_8, f0xd4_32, f0xd8_32 */

struct s_140e65f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_140e55730_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e65f50_32) == 728, "");

struct s_140e55730_0; /* likely: accessed elsewhere (types.h) */

// 0x140e65f50 class_141e60690__vf84 (136 bytes)
// likely: that there is no result (heuristic)
void class_141e60690__vf84(struct class_141e60690 *this, uint128_t a2)
{
    float v1;
    struct s_140e65f50_32 *v2;
    struct s_140e55730_0 *v3, *v4;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = as_f32((uint32_t)a2) + this->f0xd4_f32;
    v2 = (struct s_140e65f50_32 *)this->f0x40_64;
    this->f0xd4_f32 = v1;
    v3 = (struct s_140e55730_0 *)v2->f0x2d0_64;
    if (v3 != NULL) {
        sub_140e6db10(this, v3, insert128(a2, as_u32(v1), 0, 32));
    }
    if (!(this->f0xd4_f32 >= this->f0xd8_f32)) {
        return;
    }
    if ((this->f0xd0_8 & 1) != 0) {
        v4 = (struct s_140e55730_0 *)v2->f0x2d0_64;
        if (v4 != NULL) {
            sub_140e55730(v4);
        }
    }
    sub_1405dc920(this);
    return;
}
