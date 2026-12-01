/* class_141d26e00::vf1 @ 0x140a60e40
 * name: class_141d26e00::vf1 (vtable); C name class_141d26e00__vf1
 * 562 bytes, 26 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a60eaa sub_140300220
 *   0x140a60ecd sub_1403029c0
 *   0x140a60ee3 sub_140300220
 *   0x140a60f07 sub_140300650
 *   0x140a60f29 sub_140300650
 *   0x140a60f55 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a60f63 (indirect)
 *   0x140a60f69 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a60f8d sub_140300220
 *   0x140a60fb0 sub_1403029c0
 *   0x140a60fc6 sub_140300220
 *   0x140a60fea sub_140300650
 *   0x140a6100c sub_140300650
 *   0x140a61038 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a61043 sub_140a61080
 *   0x140a61048 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a61053 sub_14083cee0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27a48 g_141d27a48 stored
 *   0x141d27a90 g_141d27a90 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d26e00::vf2 at 0x140a6a3b4, through class_141d26e00::vf1 (vf1__purecall)
 */
struct s_140a60e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140a61080_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60e40_1) == 200, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a61080_1; /* likely: accessed elsewhere (types.h) */

struct s_140a60e40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140a60e40_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60e40_32) == 24, "");

struct s_140a60e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1929 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60e40_33) == 16, "");

struct class_141d27a48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140a60e40_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140a61080_1 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60e40_34) == 24, "");

struct s_140a60e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1930 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a60e40_35) == 16, "");

struct class_141d27a90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140a60e40 class_141d26e00__vf1 (562 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf1(struct class_141d26e00 *this, struct s_140a60e40_1 *a2, uint32_t a3)
{
    struct s_140a61080_1 *v1;
    struct s_140a60e40_32 *v2;
    uint32_t v3, v6;
    struct class_141d27a48 *v4;
    struct s_140a60e40_34 *v5;
    struct class_141d27a90 *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[24];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140a61080_1 *)a2->f0xc0_64;
    if (v1 == NULL) {
        return;
    }
    a2->f0xc0_64 = 0;
    if (a3 == 0) {
        if (*(uint32_u *)&g_1424f68a0 == a3) {
            local_48 = (uint64_t)&g_141d27a48;
            local_40 = (uint64_t)this;
            *(ptr_u *)local_38 = a2;
            shadow_1 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            this->vt->vf46_DumpTempAllocsToFile(this) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_48, &g_1424f6f60, 24);
            v2 = (struct s_140a60e40_32 *)local_40;
            v3 = *(uint32_u *)local_38 - (uint32_t)(uint64_t)v2;
            if (v3 > 23) {
                if (v2 != NULL) {
                    v2->f0x0_64 = (uint64_t)&g_141d27a48;
                    v2->f0x8_64 = (uint64_t)this;
                    v2->f0x10_64 = (uint64_t)a2;
                }
            } else {
                if (v2 != NULL) {
                    v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v2->f0x8_32 = v3;
                }
                sub_1403029c0(&local_48);
                v4 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 24) + 8);
                if (v4 != NULL) {
                    v4->vt = (void *)&g_141d27a48;
                    v4->f0x8_64 = (uint64_t)this;
                    v4->f0x10_64 = (uint64_t)a2;
                }
                sub_140300650(local_30);
            }
            sub_140300650(&local_48);
        }
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_48 = (uint64_t)&g_141d27a90;
        local_40 = (uint64_t)this;
        *(ptr_u *)local_38 = v1;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140a61080(this, v1);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_48, &g_1424f6f60, 24);
        v5 = (struct s_140a60e40_34 *)local_40;
        v6 = *(uint32_u *)local_38 - (uint32_t)(uint64_t)v5;
        if (v6 > 23) {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141d27a90;
                v5->f0x8_64 = (uint64_t)this;
                v5->f0x10_64 = (uint64_t)v1;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(&local_48);
            v7 = *(ptr_u *)(sub_140300220(local_30, &g_1424f6f60, 24) + 8);
            if (v7 != NULL) {
                v7->vt = (void *)&g_141d27a90;
                v7->f0x8_64 = (uint64_t)this;
                v7->f0x10_64 = (uint64_t)v1;
            }
            sub_140300650(local_30);
        }
        sub_140300650(&local_48);
    }
    sub_14083cee0(v1, 0);
    return;
}
