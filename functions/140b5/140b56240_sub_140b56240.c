/* sub_140b56240 @ 0x140b56240
 * 538 bytes, 13 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5631c sub_140300220
 *   0x140b5634d sub_1403029c0
 *   0x140b56364 sub_140300220
 *   0x140b5639d sub_140300650
 *   0x140b563d4 sub_140300650
 *   0x140b56416 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b5642f sub_140b56080
 *   0x140b56434 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d55838 g_141d55838 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140b56240(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b56240_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[52];
    uint64_t f0x350_64; /* struct s_140b56240_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56240_0) == 856, "");

struct s_140b56240_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56240_1) == 12, "");

struct s_140b56240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56240_32) == 124, "");

struct s_140b56240_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56240_33) == 28, "");

struct s_140b56240_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2229 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56240_34) == 16, "");

struct class_141d55838; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

// 0x140b56240 sub_140b56240 (538 bytes)
// likely: that there is no result (heuristic)
void sub_140b56240(struct s_140b56240_0 *a1, struct s_140b56240_1 *a2)
{
    struct s_140b56240_32 *v1;
    float v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    struct s_140b56240_33 *v9;
    uint32_t v10;
    struct class_141d55838 *v11;
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x310_64 = a2->f0x0_64;
    a1->f0x318_32 = a2->f0x8_32;
    v1 = (struct s_140b56240_32 *)a1->f0x350_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x8_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = v3 * v1->f0x50_f32 + v4 * v1->f0x40_f32 + v2 * v1->f0x60_f32 + v1->f0x70_f32;
    v6 = v4 * v1->f0x44_f32 + v3 * v1->f0x54_f32 + v2 * v1->f0x64_f32 + v1->f0x74_f32;
    v7 = v4 * v1->f0x48_f32 + v3 * v1->f0x58_f32 + v2 * v1->f0x68_f32 + v1->f0x78_f32;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_58 = (uint64_t)&g_141d55838;
        local_50 = (uint64_t)v1;
        v8 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
        local_48 = v8;
        local_40 = as_u32(v7);
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        local_78 = v8;
        *(float_u *)local_70 = v7;
        sub_140b56080(v1, &local_78);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_78, &g_1424f6f60, 32);
        v9 = *(ptr_u *)local_70;
        v10 = local_68 - (uint32_t)(uint64_t)v9;
        if (v10 > 31) {
            if (v9 != NULL) {
                v9->f0x0_64 = (uint64_t)&g_141d55838;
                v9->f0x8_64 = a1->f0x350_64;
                v9->f0x10_64 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
                v9->f0x18_f32 = v7;
            }
        } else {
            if (v9 != NULL) {
                v9->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v9->f0x8_32 = v10;
            }
            sub_1403029c0(&local_78);
            v11 = *(ptr_u *)(sub_140300220(&local_58, &g_1424f6f60, 32) + 8);
            if (v11 != NULL) {
                v11->vt = (void *)&g_141d55838;
                v11->f0x8_64 = a1->f0x350_64;
                v11->f0x10_64 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
                v11->f0x18_f32 = v7;
            }
            sub_140300650(&local_58);
        }
        sub_140300650(&local_78);
    }
    return;
}
