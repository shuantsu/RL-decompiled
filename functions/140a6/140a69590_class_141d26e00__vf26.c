/* class_141d26e00::vf26 @ 0x140a69590
 * name: class_141d26e00::vf26 (vtable); C name class_141d26e00__vf26
 * 364 bytes, 14 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8d50
 * calls:
 *   0x140a695aa sub_14038f5c0
 *   0x140a695c2 sub_140586810
 *   0x140a695ed sub_140300220
 *   0x140a6961e sub_1403029c0
 *   0x140a69635 sub_140300220
 *   0x140a6965e sub_140300650
 *   0x140a69685 sub_140300650
 *   0x140a696cf void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a696e1 sub_14059bbd0
 *   0x140a696e6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27e48 g_141d27e48 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 26, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 26 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf26(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140586810_1; /* likely: accessed elsewhere (types.h) */

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140586810_0; /* likely: accessed elsewhere (types.h) */

struct s_140a69590_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140586810_1 * */
            uint64_t f0x18_64; /* struct s_140586810_0 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69590_32) == 32, "");

struct s_140a69590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1946 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69590_33) == 16, "");

struct class_141d27e48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x140a69590 class_141d26e00__vf26 (364 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf26(struct class_141d26e00 *this, struct s_140586810_1 *a2)
{
    struct s_140586810_0 *v1;
    struct s_140586810_0 *v2;
    struct s_140a69590_32 *v3;
    uint32_t v4;
    struct class_141d27e48 *v5;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_140586810_0 *)sub_14038f5c0(392) /* likely */;
    *(ptr_u *)shadow_2 = v1;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_140586810_0 *)sub_140586810(v1, a2);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_30 = (uint64_t)&g_141d27e48;
        local_28 = (uint64_t)this;
        local_20 = (uint64_t)a2;
        local_18 = (uint64_t)v2;
        *(uint32_u *)shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_14059bbd0((void *)this + 0x5f90, a2, v2);
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    sub_140300220(local_48, &g_1424f6f60, 32);
    v3 = (struct s_140a69590_32 *)local_40;
    v4 = local_38 - (uint32_t)(uint64_t)v3;
    if (v4 > 31) {
        if (v3 != NULL) {
            v3->f0x0_64 = (uint64_t)&g_141d27e48;
            v3->f0x8_64 = (uint64_t)this;
            v3->f0x10_64 = (uint64_t)a2;
            v3->f0x18_64 = (uint64_t)v2;
        }
    } else {
        if (v3 != NULL) {
            v3->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v3->f0x8_32 = v4;
        }
        sub_1403029c0(local_48);
        v5 = *(ptr_u *)(sub_140300220(&local_30, &g_1424f6f60, 32) + 8);
        if (v5 != NULL) {
            v5->vt = (void *)&g_141d27e48;
            v5->f0x8_64 = (uint64_t)this;
            v5->f0x10_64 = (uint64_t)a2;
            v5->f0x18_64 = (uint64_t)v2;
        }
        sub_140300650(&local_30);
    }
    sub_140300650(local_48);
    return;
}
