/* class_141c076c0::vf92 @ 0x14059b890
 * name: class_141c076c0::vf92 (vtable); C name class_141c076c0__vf92
 * 818 bytes, 46 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059b8fa sub_140300220
 *   0x14059b929 sub_1403029c0
 *   0x14059b940 sub_140300220
 *   0x14059b961 sub_140300650
 *   0x14059b980 sub_140300650
 *   0x14059b9b7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14059b9bf sub_1405942c0
 *   0x14059b9c4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14059ba57 sub_140550b60
 *   0x14059ba63 sub_14058db50
 *   0x14059ba94 sub_140300220
 *   0x14059bac3 sub_1403029c0
 *   0x14059bada sub_140300220
 *   0x14059bafb sub_140300650
 *   0x14059bb1a sub_140300650
 *   0x14059bb51 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14059bb59 sub_14058db50
 *   0x14059bb5e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c097f0 g_141c097f0 stored
 *   0x141c09808 g_141c09808 stored
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fef44 g_1424fef44 read 4
 * class: class_141c076c0 (slot 92, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 92 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 92 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 92 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 92 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 92 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i32@rax class_141c076c0__vf92(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c076c0::vf9 at 0x140589caf, through class_141c076c0::vf92 (vf92_Bytes)
 * virtual caller (likely): class_141c07340::vf9 at 0x140589d36, through class_141c07340::vf92 (vf92_Bytes)
 * virtual caller (likely): class_141c079d0::vf9 at 0x140589dd3, through class_141c079d0::vf92 (vf92_Bytes)
 * virtual caller (likely): class_141c07340::vf10 at 0x14059415e, through class_141c07340::vf92 (vf92_Bytes)
 * virtual caller (likely): class_141c076c0::vf82 at 0x14059b727, through class_141c076c0::vf92 (vf92_Bytes)
 * virtual caller (likely): class_141c076c0::vf82 at 0x14059b742, through class_141c076c0::vf92 (vf92_Bytes)
 * virtual caller (likely): class_141c076c0::vf91 at 0x14059c741, through class_141c076c0::vf92 (vf92_Bytes)
 * virtual caller (likely): class_141c076c0::vf91 at 0x14059c760, through class_141c076c0::vf92 (vf92_Bytes)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0xe2_8, f0x118_64, f0x204_8, f0x204_32, f0x224_32, f0x228_32, f0x230_32 */

struct s_14059b890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* struct s_14059b890_33 * */
    uint8_t _pad_0x70[284];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b890_32) == 400, "");

struct s_14059b890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b890_33) == 564, "");

struct s_14059b890_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14059b890_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b890_34) == 16, "");

struct s_14059b890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_894 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b890_35) == 16, "");

struct class_141c097f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14059b890_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_14059b890_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b890_36) == 16, "");

struct s_14059b890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_895 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059b890_37) == 16, "");

struct class_141c09808; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14059b890 class_141c076c0__vf92 (818 bytes)
// likely: the result (heuristic)
int32_t class_141c076c0__vf92(struct class_141c076c0 *this, uint32_t a2)
{
    uint32_t v1, v6, v9, v13, v15;
    int32_t v2, v3;
    struct s_14059b890_32 *v4;
    struct s_14059b890_34 *v5;
    struct class_141c097f0 *v7;
    uint8_t v8;
    float v10;
    uint64_t v11;
    struct s_14059b890_36 *v12;
    struct class_141c09808 *v14;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t local_20[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x230_32;
    v2 = this->f0x224_32;
    v3 = this->f0x228_32;
    if (v3 == v2) {
        return 0;
    }
    v4 = (struct s_14059b890_32 *)this->f0x118_64;
    if (v1 == 100) {
        *(uint32_u *)(v4->f0x68_64 + 560) = 3;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_38 = (uint64_t)&g_141c097f0;
            local_30 = (uint64_t)v4;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_1405942c0(v4);
            AK__TempAlloc__DumpTempAllocsToFile();
            return 1;
        }
        sub_140300220(&local_38, &g_1424f6f60, 16);
        v5 = (struct s_14059b890_34 *)local_30;
        v6 = local_28 - (uint32_t)(uint64_t)v5;
        if (v6 > 15) {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141c097f0;
                v5->f0x8_64 = (uint64_t)v4;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(&local_38);
            v7 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
            if (v7 != NULL) {
                v7->vt = (void *)&g_141c097f0;
                v7->f0x8_64 = (uint64_t)v4;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return 1;
    }
    if (v1 == 2) {
        v8 = this->f0xe2_8;
        if (v8 == 17 || v8 == 22) {
            v9 = 1;
        } else {
            v9 = 0;
        }
        if (a2 != 0 && v2 < v3 && v9 == 1) {
            v10 = (*(float_u *)&g_1424fef44 - v4->f0x48_f32) * v4->f0x4c_f32;
            if (as_f32((uint32_t)((uint128_t)v4->f0x44_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1e-8f) {
                if (1.0f > v10 && *(uint32_u *)&g_1423b8e64 == 0 && (this->f0x204_8 & 4) == 0) {
                    return 1;
                }
            }
        }
        v11 = v4->f0x68_64 + 560;
        *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
        if ((uint32_t)sub_140550b60() != 0) {
            sub_14058db50(v4);
            return 1;
        }
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_38 = (uint64_t)&g_141c09808;
            local_30 = (uint64_t)v4;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_14058db50(v4);
            AK__TempAlloc__DumpTempAllocsToFile();
            return 1;
        }
        sub_140300220(&local_38, &g_1424f6f60, 16);
        v12 = (struct s_14059b890_36 *)local_30;
        v13 = local_28 - (uint32_t)(uint64_t)v12;
        if (v13 > 15) {
            if (v12 != NULL) {
                v12->f0x0_64 = (uint64_t)&g_141c09808;
                v12->f0x8_64 = (uint64_t)v4;
            }
        } else {
            if (v12 != NULL) {
                v12->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v12->f0x8_32 = v13;
            }
            sub_1403029c0(&local_38);
            v14 = *(ptr_u *)(sub_140300220(local_20, &g_1424f6f60, 16) + 8);
            if (v14 != NULL) {
                v14->vt = (void *)&g_141c09808;
                v14->f0x8_64 = (uint64_t)v4;
            }
            sub_140300650(local_20);
        }
        sub_140300650(&local_38);
        return 1;
    }
    if (v1 != 0) {
        return 1;
    }
    v15 = this->f0x204_32;
    if (((uint8_t)v15 & 4) == 0) {
        if (v4 == NULL || (int32_t)v4->f0x18c_32 <= 0) {
            this->f0x228_32 = v2;
            return 0;
        }
    }
    this->f0x224_32 = v3;
    this->f0x204_32 = v15 & 0xfffffffb;
    return 0;
}
