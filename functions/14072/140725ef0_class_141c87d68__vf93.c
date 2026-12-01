/* class_141c87d68::vf93 @ 0x140725ef0
 * name: class_141c87d68::vf93 (vtable); C name class_141c87d68__vf93
 * 247 bytes, 16 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140725fa5 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c87d68 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c87d68 vtable_141c87d68 [code]
 * interface:
 *   signature: void class_141c87d68__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c87d68; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xe8_64, f0xf0_32 */

struct s_140725ef0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140725ef0_32 * */
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ef0_2) == 100, "");

struct s_140725ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140725ef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ef0_32) == 72, "");

struct s_140725ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725ef0_33) == 552, "");

// 0x140725ef0 class_141c87d68__vf93 (247 bytes)
// likely: that there is no result (heuristic)
void class_141c87d68__vf93(struct class_141c87d68 *this, float a2, struct s_140725ef0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    float v2, v3, v7;
    uint64_t v4, v6;
    int32_t v5, v9;
    void *v8;

    if (this->f0xc8_64 == 0) {
        return;
    }
    if ((uint8_t)(*(uint32_u *)(*(uint64_u *)(a3->f0x40_64 + 64) + 548) & 0x81) != 129) {
        v1 = 0;
        v2 = a3->f0x60_f32;
        v3 = a2;
    } else {
        v1 = 1;
        v2 = a2;
        v3 = a3->f0x60_f32;
    }
    if (a4 != 0 || v1 != 0) {
        a3->f0x60_f32 = a2;
        return;
    }
    if ((int32_t)this->f0xf0_32 < 1) {
        a3->f0x60_f32 = a2;
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = this->f0xe8_64 + v4;
        v7 = *(float_u *)v6;
        if (v7 >= v2 && v3 >= v7) {
            v8 = *(ptr_u *)(v6 + 8);
            VCALL(v8, 78)(v8, this->f0xc8_64) /* likely */;
        }
        v9 = v5 + 1;
        v4 = v4 + 16;
        v5 = v9;
    } while (v5 < (int32_t)this->f0xf0_32);
    a3->f0x60_f32 = a2;
    return;
}
