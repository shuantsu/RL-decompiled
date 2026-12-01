/* class_141d26e00::vf24 @ 0x140a51650
 * name: class_141d26e00::vf24 (vtable); C name class_141d26e00__vf24
 * 551 bytes, 23 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8910, unwind sub_1419d8930
 * calls:
 *   0x140a5167e sub_14038f5c0
 *   0x140a516c1 sub_14048e640
 *   0x140a516d7 sub_14038f5c0
 *   0x140a516ef sub_140586810
 *   0x140a5171e sub_140300220
 *   0x140a5174f sub_1403029c0
 *   0x140a51766 sub_140300220
 *   0x140a51797 sub_140300650
 *   0x140a517c6 sub_140300650
 *   0x140a51812 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a51829 sub_1405897f0
 *   0x140a5184f sub_140301160
 *   0x140a51854 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27de8 g_141d27de8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 24, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 24 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140586810_1; /* likely: accessed elsewhere (types.h) */

struct s_14048e640_1; /* likely: accessed elsewhere (types.h) */

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_14048e640_0; /* likely: accessed elsewhere (types.h) */

struct s_140586810_0; /* likely: accessed elsewhere (types.h) */

struct s_140a51650_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_14048e640_1 * */
            uint64_t f0x18_64; /* struct s_14048e640_0 * */
            uint64_t f0x20_64; /* struct s_140586810_1 * */
            uint64_t f0x28_64; /* struct s_140586810_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51650_32) == 48, "");

struct s_140a51650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1944 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51650_33) == 16, "");

struct class_141d27de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

// 0x140a51650 class_141d26e00__vf24 (551 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf24(struct class_141d26e00 *this, struct s_14048e640_1 *a2, struct s_140586810_1 *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    struct s_14048e640_0 *v1;
    struct s_14048e640_0 *v2;
    struct s_140586810_0 *v3;
    struct s_140586810_0 *v4;
    struct s_140a51650_32 *v5;
    uint32_t v6;
    struct class_141d27de8 *v7;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_14048e640_0 *)sub_14038f5c0(96) /* likely */;
    *(ptr_u *)shadow_1 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14048e640_0 *)sub_14048e640(v1, a2, a3, a4, a5, a6, a7);
    }
    if (a3 == NULL) {
        v3 = NULL;
    } else {
        v4 = (struct s_140586810_0 *)sub_14038f5c0(392) /* likely */;
        *(ptr_u *)shadow_1 = v4;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_140586810_0 *)sub_140586810(v4, a3);
        }
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_60 = (uint64_t)&g_141d27de8;
        local_58 = (uint64_t)this;
        local_50 = (uint64_t)a2;
        local_48 = (uint64_t)v2;
        local_40 = (uint64_t)a3;
        local_38 = (uint64_t)v3;
        *(uint32_u *)shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v3 != NULL) {
            sub_1405897f0((void *)this + 0x5f90, a3, v3);
        }
        local_78 = (uint64_t)a2;
        local_70 = (uint64_t)v2;
        sub_140301160((void *)this + 0x5ef0, shadow_1, &local_78, 0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_78, &g_1424f6f60, 48);
        v5 = (struct s_140a51650_32 *)local_70;
        v6 = local_68 - (uint32_t)(uint64_t)v5;
        if (v6 > 47) {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141d27de8;
                v5->f0x8_64 = (uint64_t)this;
                v5->f0x10_64 = (uint64_t)a2;
                v5->f0x18_64 = (uint64_t)v2;
                v5->f0x20_64 = (uint64_t)a3;
                v5->f0x28_64 = (uint64_t)v3;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(&local_78);
            v7 = *(ptr_u *)(sub_140300220(&local_60, &g_1424f6f60, 48) + 8);
            if (v7 != NULL) {
                v7->vt = (void *)&g_141d27de8;
                v7->f0x8_64 = (uint64_t)this;
                v7->f0x10_64 = (uint64_t)a2;
                v7->f0x18_64 = (uint64_t)v2;
                v7->f0x20_64 = (uint64_t)a3;
                v7->f0x28_64 = (uint64_t)v3;
            }
            sub_140300650(&local_60);
        }
        sub_140300650(&local_78);
    }
    return;
}
