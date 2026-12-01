/* class_141bdf670::vf81 @ 0x14052f6e0
 * name: class_141bdf670::vf81 (vtable); C name class_141bdf670__vf81
 * 529 bytes, 15 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052f6fa (indirect)
 *   0x14052f72f sub_140300220
 *   0x14052f760 sub_1403029c0
 *   0x14052f777 sub_140300220
 *   0x14052f7aa sub_140300650
 *   0x14052f7db sub_140300650
 *   0x14052f82c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14052f890 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14052f899 class_141b8be28::vf81
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141be32d8 g_141be32d8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141bdf670 (slot 81, overrides class_141b8be28::vf81; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 81 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 81 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 81 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 81 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: void class_141bdf670__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0x1cc_32, f0x1d8_32, f0x220_64, f0x228_32, f0x240_64 */

struct s_14052f6e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[872];
    union { uint32_t f0x368_32; float f0x368_f32; };
    union { uint32_t f0x36c_32; float f0x36c_f32; };
    uint8_t _pad_0x370[12];
    union { uint32_t f0x37c_32; float f0x37c_f32; };
    union { uint32_t f0x380_32; float f0x380_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f6e0_32) == 900, "");

struct s_14052f6e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14052f6e0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f6e0_33) == 24, "");

struct s_14052f6e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_726 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f6e0_34) == 16, "");

struct class_141be32d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_14052f6e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[60];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f6e0_35) == 620, "");

// 0x14052f6e0 class_141bdf670__vf81 (529 bytes)
// likely: that there is no result (heuristic)
void class_141bdf670__vf81(struct class_141bdf670 *this)
{
    struct s_14052f6e0_32 *v1;
    float v2, v3;
    struct s_14052f6e0_33 *v4;
    uint32_t v5;
    struct class_141be32d8 *v6;
    struct s_14052f6e0_35 *v7, *v8;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf107(this) /* likely */;
    v1 = (struct s_14052f6e0_32 *)this->f0xa0_64;
    if (v1 != NULL) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_58 = (uint64_t)&g_141be32d8;
            local_50 = (uint64_t)v1;
            v2 = this->f0x1cc_f32;
            local_48 = as_u32(v2);
            v3 = this->f0x1d8_f32;
            local_44 = as_u32(v3);
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v1->f0x368_f32 = v2;
            v1->f0x36c_f32 = 1.0f / v2;
            v1->f0x37c_f32 = 1.0f / f32_max_x86(1e-5f, 1.0f - v3 / v2);
            v1->f0x380_f32 = as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))) / (v2 - v3);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_58, &g_1424f6f60, 24);
            v4 = (struct s_14052f6e0_33 *)local_50;
            v5 = local_48 - (uint32_t)(uint64_t)v4;
            if (v5 > 23) {
                if (v4 != NULL) {
                    v4->f0x0_64 = (uint64_t)&g_141be32d8;
                    v4->f0x8_64 = (uint64_t)v1;
                    v4->f0x10_32 = this->f0x1cc_32;
                    v4->f0x14_32 = this->f0x1d8_32;
                }
            } else {
                if (v4 != NULL) {
                    v4->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v4->f0x8_32 = v5;
                }
                sub_1403029c0(&local_58);
                v6 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 24) + 8);
                if (v6 != NULL) {
                    v6->vt = (void *)&g_141be32d8;
                    v6->f0x8_64 = (uint64_t)v1;
                    v6->f0x10_32 = this->f0x1cc_32;
                    v6->f0x14_32 = this->f0x1d8_32;
                }
                sub_140300650(local_40);
            }
            sub_140300650(&local_58);
        }
    }
    class_141b8be28__vf81((struct class_141b8be28 *)this);
    v7 = (struct s_14052f6e0_35 *)this->f0x240_64;
    if (v7 != NULL) {
        v7->f0x268_32 = this->f0x1cc_32;
        v8 = (struct s_14052f6e0_35 *)this->f0x240_64;
        v8->f0x220_64 = this->f0x220_64;
        v8->f0x228_32 = this->f0x228_32;
    }
    return;
}
