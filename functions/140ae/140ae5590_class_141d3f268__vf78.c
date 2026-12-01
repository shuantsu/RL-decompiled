/* class_141d3f268::vf78 @ 0x140ae5590
 * name: class_141d3f268::vf78 (vtable); C name class_141d3f268__vf78
 * 340 bytes, 9 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae5696 sub_1402f0880
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d3f268 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d3f268 vtable_141d3f268 [code]
 * interface:
 *   signature: void class_141d3f268__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3f268; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0xa0_8 */

struct s_140ae5590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ae5590_32 * */
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5590_1) == 296, "");

struct s_140ae5590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ae5590_33 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5590_32) == 584, "");

struct s_140ae5590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5590_33) == 184, "");

struct s_140ae5590_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae5590_34) == 12, "");

// 0x140ae5590 class_141d3f268__vf78 (340 bytes)
// likely: that there is no result (heuristic)
void class_141d3f268__vf78(struct class_141d3f268 *this, struct s_140ae5590_1 *a2)
{
    uint64_t v1;
    float v2, v3, v4, v6, v8, v10, v11, v12;
    struct s_140ae5590_32 *v5;
    struct s_140ae5590_33 *v7;
    struct s_140ae5590_34 *v9;
    uint8_t local_48[16];

    if ((this->f0xa0_8 & 1) == 0) {
        return;
    }
    v1 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    if ((this->f0x70_8 & 2) == 0) {
        v2 = 1.0f;
        v3 = 1.0f;
        v4 = 1.0f;
    } else {
        v5 = (struct s_140ae5590_32 *)a2->f0x10_64;
        if (v5 == NULL) {
            v2 = 1.0f;
            v3 = 1.0f;
            v4 = 1.0f;
        } else {
            v6 = v5->f0x238_f32;
            v7 = (struct s_140ae5590_33 *)v5->f0x90_64;
            v2 = v6 * v5->f0x23c_f32;
            v3 = v6 * v5->f0x240_f32;
            v4 = v6 * v5->f0x244_f32;
            if (v7 != NULL && (v5->f0x190_32 & 0x1000000) == 0) {
                v8 = v7->f0xa8_f32;
                v2 = v8 * v7->f0xac_f32 * v2;
                v3 = v8 * v7->f0xb0_f32 * v3;
                v4 = v8 * v7->f0xb4_f32 * v4;
            }
        }
    }
    v9 = (struct s_140ae5590_34 *)sub_1402f0880((void *)this + 120, local_48, *(uint32_u *)(v1 + 12), a2->f0x10_64, 0, 0) /* likely */;
    v10 = v2 * v9->f0x0_f32;
    v11 = v3 * v9->f0x4_f32;
    v12 = v4 * v9->f0x8_f32;
    *(float_u *)(v1 + 48) = v10;
    *(float_u *)(v1 + 52) = v11;
    *(float_u *)(v1 + 56) = v12;
    *(float_u *)(v1 + 32) = v10;
    *(float_u *)(v1 + 36) = v11;
    *(float_u *)(v1 + 40) = v12;
    return;
}
