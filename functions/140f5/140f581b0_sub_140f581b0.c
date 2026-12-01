/* sub_140f581b0 @ 0x140f581b0
 * 954 bytes, 21 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f581fe sub_1406306e0
 *   0x140f58208 sub_1406a42e0
 *   0x140f5823b sub_1403a6150
 *   0x140f582c8 sub_140f06c60
 *   0x140f58369 sub_140300220
 *   0x140f583a0 sub_1403029c0
 *   0x140f583b6 sub_140300220
 *   0x140f58432 sub_140300650
 *   0x140f584ad sub_140300650
 *   0x140f5853d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f58546 sub_1406b6ce0
 *   0x140f5854b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141eef5e0 u"RenderThumbnailCommand"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141eef5c8 g_141eef5c8 stored
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb470 g_1424fb470 read 8
 * interface:
 *   signature: void sub_140f581b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f581b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f581b0_34 * */
    uint64_t f0x8_64; /* struct s_140f581b0_33 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_140f581b0_32 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_1) == 40, "");

struct s_140f581b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_32) == 164, "");

struct s_140f581b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140f581b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_33) == 120, "");

struct s_140f581b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_34) == 112, "");

struct s_140f581b0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_35) == 8, "");

struct s_140f581b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_36) == 168, "");

struct s_140f581b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_37) == 28, "");

struct s_140f581b0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_38) == 12, "");

struct s_140f581b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3325 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f581b0_39) == 16, "");

struct class_141eef5c8; /* likely: a class, its layout is in types.h */

// 0x140f581b0 sub_140f581b0 (954 bytes)
// likely: that there is no result (heuristic)
void sub_140f581b0(uint64_t a1, struct s_140f581b0_1 *a2)
{
    struct s_140f581b0_32 *v1;
    struct s_140f581b0_33 *v2;
    struct s_140f581b0_34 *v3;
    struct s_140f581b0_35 *v4;
    float v5;
    struct s_140f581b0_37 *v6;
    struct s_140f581b0_36 *v7, *v8;
    struct s_140f581b0_38 *v9;
    uint32_t v10;
    struct class_141eef5c8 *v11;
    uint8_t local_198[8];
    uint64_t local_190;
    uint32_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint128_t local_b0;
    uint128_t local_a0;
    uint128_t local_90;
    uint128_t local_80;
    uint128_t local_70;
    uint128_t local_60;
    uint128_t local_50;
    uint128_t local_40;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint64_u *)&g_1424fb470 != 0) {
        sub_1406306e0(__noarg, &g_1423e7980, 1.0f, 0, 0x41f00000);
    }
    sub_1406a42e0(local_178);
    v1 = (struct s_140f581b0_32 *)a2->f0x18_64;
    v2 = (struct s_140f581b0_33 *)a2->f0x8_64;
    v3 = (struct s_140f581b0_34 *)a2->f0x0_64;
    if (v3->f0x38_32 == -1) {
        v4 = (struct s_140f581b0_35 *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
    } else {
        v4 = (void *)v3 + 72;
    }
    *(uint64_u *)&local_e8[8] = v4->f0x0_64;
    *(uint32_u *)local_178 = a2->f0x20_32;
    *(uint32_u *)&local_178[4] = a2->f0x24_32;
    *(uint64_u *)&local_168[8] = v1->f0x98_64;
    *(uint64_u *)local_168 = v1->f0x90_64;
    *(uint32_u *)&local_178[8] = *(uint32_u *)(v2->f0x70_64 + 124) & 1;
    *(uint64_u *)local_f8 = *(uint64_u *)(v2->f0x70_64 + 160);
    *(uint64_u *)&local_f8[8] = v2->f0x70_64 + 168;
    v5 = v1->f0xa0_f32;
    if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
        *(float_u *)local_158 = v5;
    } else {
        *(uint32_u *)local_158 = *(uint32_u *)(v2->f0x70_64 + 120);
    }
    v6 = (struct s_140f581b0_37 *)sub_140f06c60(v1, local_d8);
    *(uint128_u *)&local_158[4] = *(uint128_u *)v6;
    *(uint64_u *)&local_158[20] = v6->f0x10_64;
    *(uint32_u *)&local_158[28] = v6->f0x18_32;
    *(uint64_u *)local_138 = v1->f0x7c_64;
    *(uint32_u *)&local_138[8] = v1->f0x84_32;
    *(uint64_u *)&local_138[12] = 0;
    *(uint32_u *)&local_138[20] = 0;
    *(uint64_u *)&local_138[24] = v1->f0x70_64;
    *(uint32_u *)local_118 = v1->f0x78_32;
    v7 = (struct s_140f581b0_36 *)v2->f0x70_64;
    *(uint64_u *)local_108 = v7->f0x60_64;
    *(uint32_u *)&local_108[8] = v7->f0x68_32;
    v8 = (struct s_140f581b0_36 *)v2->f0x70_64;
    *(uint64_u *)&local_118[4] = v8->f0x6c_64;
    *(uint32_u *)&local_118[12] = v8->f0x74_32;
    *(uint64_u *)local_e8 = *(uint64_u *)(a2->f0x0_64 + 104);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_b8 = (uint64_t)&g_141eef5c8;
        local_b0 = *(uint128_u *)local_178;
        local_a0 = *(uint128_u *)local_168;
        local_90 = *(uint128_u *)local_158;
        local_80 = *(uint128_u *)&local_158[16];
        local_70 = *(uint128_u *)local_138;
        local_60 = *(uint128_u *)&local_138[16];
        local_50 = *(uint128_u *)local_118;
        local_40 = *(uint128_u *)local_108;
        local_30 = *(uint128_u *)local_f8;
        local_20 = *(uint128_u *)local_e8;
        shadow_1 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1406b6ce0(&local_b0);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_198, &g_1424f6f60, 168);
        v9 = (struct s_140f581b0_38 *)local_190;
        v10 = local_188 - (uint32_t)(uint64_t)v9;
        if (v10 > 167) {
            if (v9 != NULL) {
                v9->f0x0_64 = (uint64_t)&g_141eef5c8;
                *(uint128_u *)&v9->f0x8_32 = *(uint128_u *)local_178;
                *(uint128_u *)((void *)v9 + 24) = *(uint128_u *)local_168;
                *(uint128_u *)((void *)v9 + 40) = *(uint128_u *)local_158;
                *(uint128_u *)((void *)v9 + 56) = *(uint128_u *)&local_158[16];
                *(uint128_u *)((void *)v9 + 72) = *(uint128_u *)local_138;
                *(uint128_u *)((void *)v9 + 88) = *(uint128_u *)&local_138[16];
                *(uint128_u *)((void *)v9 + 104) = *(uint128_u *)local_118;
                *(uint128_u *)((void *)v9 + 120) = *(uint128_u *)local_108;
                *(uint128_u *)((void *)v9 + 136) = *(uint128_u *)local_f8;
                *(uint128_u *)((void *)v9 + 152) = *(uint128_u *)local_e8;
            }
        } else {
            if (v9 != NULL) {
                v9->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v9->f0x8_32 = v10;
            }
            sub_1403029c0(local_198);
            v11 = *(ptr_u *)(sub_140300220(local_d8, &g_1424f6f60, 168) + 8);
            if (v11 != NULL) {
                v11->vt = (void *)&g_141eef5c8;
                *(uint128_u *)((void *)v11 + 8) = *(uint128_u *)local_178;
                *(uint128_u *)((void *)v11 + 24) = *(uint128_u *)local_168;
                *(uint128_u *)((void *)v11 + 40) = *(uint128_u *)local_158;
                *(uint128_u *)((void *)v11 + 56) = *(uint128_u *)&local_158[16];
                *(uint128_u *)((void *)v11 + 72) = *(uint128_u *)local_138;
                *(uint128_u *)((void *)v11 + 88) = *(uint128_u *)&local_138[16];
                *(uint128_u *)((void *)v11 + 104) = *(uint128_u *)local_118;
                *(uint128_u *)((void *)v11 + 120) = *(uint128_u *)local_108;
                *(uint128_u *)((void *)v11 + 136) = *(uint128_u *)local_f8;
                *(uint128_u *)((void *)v11 + 152) = *(uint128_u *)local_e8;
            }
            sub_140300650(local_d8);
        }
        sub_140300650(local_198);
    }
    return;
}
