/* class_141d26e00::vf30 @ 0x140a653c0
 * name: class_141d26e00::vf30 (vtable); C name class_141d26e00__vf30
 * 462 bytes, 12 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a65442 sub_140300220
 *   0x140a65473 sub_1403029c0
 *   0x140a6548a sub_140300220
 *   0x140a654b8 sub_140300650
 *   0x140a654e4 sub_140300650
 *   0x140a65535 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a65563 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27f78 g_141d27f78 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 30, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 30 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x6070_64, f0x6078_32, f0x607c_32, f0x6080_32, f0x6084_32 */

struct s_140a653c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a653c0_2) == 16, "");

struct s_140a653c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a653c0_32) == 24, "");

struct s_140a653c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1950 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a653c0_33) == 16, "");

struct class_141d27f78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a653c0 class_141d26e00__vf30 (462 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf30(struct class_141d26e00 *this, uint64_t a2, struct s_140a653c0_2 *a3, float a4)
{
    float v1, v2, v3, v4;
    struct s_140a653c0_32 *v5;
    uint32_t v6;
    struct class_141d27f78 *v7;
    uint8_t local_a8[16];
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0xc_f32;
    v2 = v1 * a3->f0x8_f32;
    v3 = v1 * a3->f0x4_f32;
    v4 = v1 * a3->f0x0_f32;
    *(float_u *)local_a8 = v4;
    *(float_u *)&local_a8[4] = v3;
    *(float_u *)&local_a8[8] = v2;
    *(float_u *)&local_a8[12] = a4;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_78 = (uint64_t)&g_141d27f78;
        local_70 = (uint64_t)this;
        local_68 = a2;
        local_58 = as_u32(v4);
        local_54 = as_u32(v3);
        local_50 = as_u32(v2);
        local_4c = as_u32(a4);
        shadow_3 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        this->f0x6070_64 = a2;
        this->f0x6078_f32 = v4;
        this->f0x607c_f32 = v3;
        this->f0x6080_f32 = v2;
        this->f0x6084_32 = as_u32(a4);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_98, &g_1424f6f60, 48);
        v5 = (struct s_140a653c0_32 *)local_90;
        v6 = local_88 - (uint32_t)(uint64_t)v5;
        if (v6 > 47) {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141d27f78;
                v5->f0x8_64 = (uint64_t)this;
                v5->f0x10_64 = a2;
                *(uint128_u *)((void *)v5 + 32) = *(uint128_u *)local_a8;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(local_98);
            v7 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 48) + 8);
            if (v7 != NULL) {
                v7->vt = (void *)&g_141d27f78;
                v7->f0x8_64 = (uint64_t)this;
                v7->f0x10_64 = a2;
                *(uint128_u *)((void *)v7 + 32) = *(uint128_u *)local_a8;
            }
            sub_140300650(&local_78);
        }
        sub_140300650(local_98);
    }
    return;
}
