/* sub_140b55100 @ 0x140b55100
 * 672 bytes, 17 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b551de sub_140300220
 *   0x140b5520f sub_1403029c0
 *   0x140b55226 sub_140300220
 *   0x140b5525f sub_140300650
 *   0x140b55296 sub_140300650
 *   0x140b552de void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b55375 sub_140b54ef0
 *   0x140b5537a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d557e8 g_141d557e8 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140b55100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b55100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[796];
    uint64_t f0x31c_64;
    uint32_t f0x324_32;
    uint8_t _pad_0x328[40];
    uint64_t f0x350_64; /* struct s_140b55100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55100_0) == 856, "");

struct s_140b55100_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b55100_1) == 12, "");

struct s_140b55100_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x7c[180];
    uint64_t f0x130_64; /* struct s_140b55100_35 * */
    uint8_t _pad_0x138[12];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[32];
    union { uint32_t f0x168_32; float f0x168_f32; };
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55100_32) == 368, "");

struct s_140b55100_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b55100_33) == 28, "");

struct s_140b55100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2228 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55100_34) == 16, "");

struct class_141d557e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_140b55100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    union { uint32_t f0x2d0_32; float f0x2d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55100_35) == 724, "");

// 0x140b55100 sub_140b55100 (672 bytes)
// likely: that there is no result (heuristic)
void sub_140b55100(struct s_140b55100_0 *a1, struct s_140b55100_1 *a2)
{
    struct s_140b55100_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    struct s_140b55100_33 *v13;
    uint32_t v14;
    struct class_141d557e8 *v15;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x31c_64 = a2->f0x0_64;
    a1->f0x324_32 = a2->f0x8_32;
    v1 = (struct s_140b55100_32 *)a1->f0x350_64;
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
        local_60 = (uint64_t)&g_141d557e8;
        local_58 = (uint64_t)v1;
        local_50 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
        local_48 = as_u32(v7);
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v8 = *(float_u *)(v1->f0x130_64 + 720);
        v9 = v1->f0x168_f32 - v8;
        v10 = as_f32(as_u32(v9) ^ 0x80000000) * 0.5f;
        if (!(v10 > v5)) {
            v10 = f32_min_x86(v5, v9 * 0.5f);
        }
        local_78 = as_u32(v10);
        v11 = v1->f0x16c_f32 - v8;
        v12 = as_f32(as_u32(v11) ^ 0x80000000) * 0.5f;
        if (!(v12 > v6)) {
            v12 = f32_min_x86(v6, v11 * 0.5f);
        }
        local_74 = as_u32(v12);
        *(uint32_u *)local_70 = 0;
        sub_140b54ef0((void *)v1 + 4608, &local_78, v1->f0x144_32) /* likely */;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_78, &g_1424f6f60, 32);
        v13 = *(ptr_u *)local_70;
        v14 = local_68 - (uint32_t)(uint64_t)v13;
        if (v14 > 31) {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141d557e8;
                v13->f0x8_64 = a1->f0x350_64;
                v13->f0x10_64 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
                v13->f0x18_f32 = v7;
            }
        } else {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v13->f0x8_32 = v14;
            }
            sub_1403029c0(&local_78);
            v15 = *(ptr_u *)(sub_140300220(&local_60, &g_1424f6f60, 32) + 8);
            if (v15 != NULL) {
                v15->vt = (void *)&g_141d557e8;
                v15->f0x8_64 = a1->f0x350_64;
                v15->f0x10_64 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
                v15->f0x18_f32 = v7;
            }
            sub_140300650(&local_60);
        }
        sub_140300650(&local_78);
    }
    return;
}
