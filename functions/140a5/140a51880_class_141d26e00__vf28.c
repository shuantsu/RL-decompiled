/* class_141d26e00::vf28 @ 0x140a51880
 * name: class_141d26e00::vf28 (vtable); C name class_141d26e00__vf28
 * 440 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a518c6 sub_140300220
 *   0x140a518f7 sub_1403029c0
 *   0x140a5190e sub_140300220
 *   0x140a51948 sub_140300650
 *   0x140a51980 sub_140300650
 *   0x140a519d9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a51a0a sub_140a4f290
 *   0x140a51a0f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27eb0 g_141d27eb0 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 28, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 28 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf28(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a51880_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51880_2) == 16, "");

struct class_141d26e00; /* likely: a class, its layout is in types.h */

struct s_140a51880_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51880_32) == 48, "");

struct s_140a51880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1948 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a51880_33) == 16, "");

struct class_141d27eb0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x28_32, f0x2c_32 */

// 0x140a51880 class_141d26e00__vf28 (440 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf28(struct class_141d26e00 *this, uint64_t a2, struct s_140a51880_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5;
    struct s_140a51880_32 *v4;
    struct class_141d27eb0 *v6;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_78 = (uint64_t)&g_141d27eb0;
        local_70 = (uint64_t)this;
        *(uint64_u *)local_68 = a2;
        v1 = a3->f0x0_64;
        local_58 = v1;
        v2 = a3->f0x8_32;
        local_50 = v2;
        v3 = a3->f0xc_32;
        local_4c = v3;
        shadow_3 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        local_48 = a2;
        local_38 = v1;
        local_30 = v2;
        local_2c = v3;
        sub_140a4f290((void *)this + 0x5f40, &shadow_3, &local_48, 0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_78, &g_1424f6f60, 48);
        v4 = (struct s_140a51880_32 *)local_70;
        v5 = *(uint32_u *)local_68 - (uint32_t)(uint64_t)v4;
        if (v5 > 47) {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141d27eb0;
                v4->f0x8_64 = (uint64_t)this;
                v4->f0x10_64 = a2;
                v4->f0x20_64 = a3->f0x0_64;
                v4->f0x28_32 = a3->f0x8_32;
                v4->f0x2c_32 = a3->f0xc_32;
            }
        } else {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v4->f0x8_32 = v5;
            }
            sub_1403029c0(&local_78);
            v6 = *(ptr_u *)(sub_140300220(&local_48, &g_1424f6f60, 48) + 8);
            if (v6 != NULL) {
                v6->vt = (void *)&g_141d27eb0;
                v6->f0x8_64 = (uint64_t)this;
                v6->f0x10_64 = a2;
                v6->f0x20_64 = a3->f0x0_64;
                v6->f0x28_32 = a3->f0x8_32;
                v6->f0x2c_32 = a3->f0xc_32;
            }
            sub_140300650(&local_48);
        }
        sub_140300650(&local_78);
    }
    return;
}
