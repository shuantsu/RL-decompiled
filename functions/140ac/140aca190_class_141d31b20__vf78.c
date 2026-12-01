/* class_141d31b20::vf78 @ 0x140aca190
 * name: class_141d31b20::vf78 (vtable); C name class_141d31b20__vf78
 * 370 bytes, 16 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aca1c7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aca2aa sub_1402f0540
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d31b20 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141d31b20 vtable_141d31b20 [code]
 * interface:
 *   signature: void class_141d31b20__vf78(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aca190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aca190_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140aca190_32 * */
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca190_1) == 296, "");

struct class_141d31b20; /* likely: a class, its layout is in types.h; fields used here: f0x9c_8 */

struct s_140aca190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140aca190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca190_32) == 112, "");

struct s_140aca190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca190_33) == 129, "");

struct s_140aca190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140aca190_35 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca190_34) == 584, "");

struct s_140aca190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aca190_35) == 184, "");

// 0x140aca190 class_141d31b20__vf78 (370 bytes)
// likely: that there is no result (heuristic)
void class_141d31b20__vf78(struct class_141d31b20 *this, struct s_140aca190_1 *a2, uint32_t a3)
{
    float v1, v3, v5, v6, v7, v8, v9, v10, v16, v18, v19;
    struct s_140aca190_34 *v2;
    struct s_140aca190_35 *v4;
    uint32_t v11;
    uint64_t v12, v13, v17, v20;
    uint128_t v14;
    uint8_t v15;

    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
        v1 = 1.0f;
    } else if (a2 == NULL) {
        v1 = 1.0f;
    } else {
        v2 = (struct s_140aca190_34 *)a2->f0x10_64;
        if (v2 == NULL) {
            v1 = 1.0f;
        } else {
            v3 = v2->f0x238_f32;
            v4 = (struct s_140aca190_35 *)v2->f0x90_64;
            v5 = v3 * v2->f0x23c_f32;
            v6 = v3 * v2->f0x240_f32;
            v7 = v3 * v2->f0x244_f32;
            if (v4 == NULL || (v2->f0x190_32 & 0x1000000) != 0) {
                v8 = v6;
                v9 = v7;
            } else {
                v10 = v4->f0xa8_f32;
                v5 = v10 * v4->f0xac_f32 * v5;
                v8 = v10 * v4->f0xb0_f32 * v6;
                v9 = v10 * v4->f0xb4_f32 * v7;
            }
            v1 = f32_max_x86(f32_max_x86(v5, v8), v9);
        }
    }
    v11 = a2->f0x3c_32;
    v12 = *(uint16_u *)(a2->f0x60_64 + ((int64_t)(int32_t)a2->f0x124_32 << 1)) * a2->f0x120_32 + a2->f0x58_64;
    v13 = v11 != 0 ? v11 : a3;
    v14 = sub_1402f0540((void *)this + 112, *(uint32_u *)(v12 + 12), a2->f0x10_64, 0);
    v15 = this->f0x9c_8;
    v16 = as_f32((uint32_t)v14) * v1;
    if (v15 != 0) {
        v17 = v13 + v12 + 4;
        v18 = *(float_u *)v17;
        if (v15 != 1) {
            v19 = v18 * v16;
        } else {
            v19 = v18 + v16;
        }
        *(float_u *)v17 = v19;
    } else {
        v20 = v13 + v12;
        *(float_u *)v20 = v16;
        *(float_u *)(v20 + 4) = v16;
    }
    return;
}
