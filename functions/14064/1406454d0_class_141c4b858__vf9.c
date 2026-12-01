/* class_141c4b858::vf9 @ 0x1406454d0
 * name: class_141c4b858::vf9 (vtable); C name class_141c4b858__vf9
 * 876 bytes, 41 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140645522 sub_140324c10
 *   0x14064552f QueryPerformanceCounter (import)
 *   0x14064555a sub_1405903d0
 *   0x1406455d3 sub_140594270
 *   0x140645601 sub_1405998b0
 *   0x140645635 (indirect)
 *   0x140645662 sub_14058a180
 *   0x140645682 sub_1402d7bd0
 *   0x1406456a6 sub_140324c10
 *   0x140645704 sub_140300220
 *   0x140645732 sub_1403029c0
 *   0x140645748 sub_140300220
 *   0x140645778 sub_140300650
 *   0x1406457a6 sub_140300650
 *   0x1406457da void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406457ea sub_1406434d0
 *   0x1406457ef void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1406457f5 sub_14054d3e0
 *   0x140645814 sub_140324820
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c4f558 g_141c4f558 stored
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c207c g_1422c207c read 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141c4b858 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: i32@rax class_141c4b858__vf9(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_32, f0x230_32 */

struct s_1406454d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1406454d0_33 * */
    uint64_t f0x8_64; /* struct s_1406454d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406454d0_32) == 16, "");

struct s_1406454d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[126];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[53];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[56];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[3];
    union { uint32_t f0x208_32; float f0x208_f32; };
    uint8_t _pad_0x20c[28];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[64];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406454d0_33) == 624, "");

struct s_1406454d0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406454d0_34) == 32, "");

struct s_1406454d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1149 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406454d0_35) == 16, "");

struct class_141c4f558; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64 */

// 0x1406454d0 class_141c4b858__vf9 (876 bytes)
// likely: the result (heuristic)
int32_t class_141c4b858__vf9(struct class_141c4b858 *this, int32_t a2)
{
    int32_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18;
    uint64_t v3, v15, v20, v26;
    struct s_1406454d0_32 *v4;
    struct s_1406454d0_33 *v5;
    uint8_t v13;
    uint32_t v14, v23, v25;
    void *v19, *v21;
    struct s_1406454d0_34 *v22;
    struct class_141c4f558 *v24;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_0 = this;
    v1 = this->f0x230_32;
    v2 = a2 >= v1 ? a2 : v1;
    local_98 = 0;
    *(uint32_u *)local_90 = 0;
    *(uint32_u *)&local_90[4] = 1024;
    local_98 = sub_140324c10(0, 0x6000, 8) /* likely */;
    QueryPerformanceCounter(&shadow_2) /* likely */;
    v3 = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_2 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - *(double_u *)&g_1423d18b0));
    v4 = *(ptr_u *)sub_1405903d0();
    if (v4 != NULL) {
        do {
            v5 = (struct s_1406454d0_33 *)v4->f0x0_64;
            v4 = (struct s_1406454d0_32 *)v4->f0x8_64;
            if (v5->f0xe2_8 == 15) continue;
            v6 = v5->f0x26c_32;
            if (v6 < 0) {
                v7 = 0;
            } else {
                v8 = v5->f0x158_32 - v6;
                v7 = v8 > -1 ? v8 : 0;
            }
            v9 = *(uint32_u *)&g_1422c207c;
            v10 = v7 >= v9 ? v7 : v9;
            if ((v5->f0x204_8 & 2) == 0 || (v5->f0x60_32 & 0x100) != 0) continue;
            if ((int32_t)v5->f0x228_32 <= v10) continue;
            if ((uint32_t)sub_140594270(v5) == 0) continue;
            v11 = v5->f0x158_32 - v5->f0x228_32;
            v12 = v5->f0x26c_32;
            if (v12 >= 0 && v11 >= v12) continue;
            if ((uint32_t)sub_1405998b0(v5) != 0) continue;
            if (v5->f0x208_f32 >= as_f32((uint32_t)v3) || v5->f0x118_64 == 0) continue;
            if ((uint32_t)VCALL(v5, 92)(v5, 0) /* likely */ != 0) continue;
            v13 = v5->f0xe2_8;
            if (v13 == 3 || (uint8_t)(v13 - 4) <= 1) {
                v14 = 1;
            } else {
                v14 = 0;
            }
            v15 = sub_14058a180(v5, v5->f0x228_32);
            v16 = *(uint32_u *)local_90;
            v17 = v16 + 1;
            *(uint32_u *)local_90 = v17;
            v18 = *(uint32_u *)&local_90[4];
            if (v17 <= v18) {
                v19 = (void *)local_98;
            } else {
                v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 24);
                *(uint32_u *)&local_90[4] = v20;
                v19 = (void *)local_98;
                if (v19 != NULL || (int32_t)v20 >= 1) {
                    v19 = (void *)sub_140324c10(v19, (uint32_t)(v20 * 3) << 3, 8) /* likely */;
                    local_98 = (uint64_t)v19;
                }
            }
            v21 = v19 + (int64_t)v16 * 24;
            *(ptr_u *)v21 = v5;
            *(uint32_u *)(v21 + 8) = v15;
            *(uint32_u *)(v21 + 12) = v14;
            *(uint32_u *)(v21 + 16) = 0;
            *(uint32_u *)(v21 + 20) = v10;
        } while (v4 != NULL);
        this = *(ptr_u *)shadow_0;
    }
    shadow_1 = 0;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_70 = (uint64_t)&g_141c4f558;
        local_68 = (uint64_t)&local_98;
        local_60 = v2;
        local_58 = (uint64_t)&shadow_1;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1406434d0(&local_98, (uint32_t)v2, &shadow_1);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_88, &g_1424f6f60, 32);
        v22 = (struct s_1406454d0_34 *)local_80;
        v23 = local_78 - (uint32_t)(uint64_t)v22;
        if (v23 > 31) {
            if (v22 != NULL) {
                v22->f0x0_64 = (uint64_t)&g_141c4f558;
                v22->f0x8_64 = (uint64_t)&local_98;
                v22->f0x10_32 = v2;
                v22->f0x18_64 = (uint64_t)&shadow_1;
            }
        } else {
            if (v22 != NULL) {
                v22->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v22->f0x8_32 = v23;
            }
            sub_1403029c0(local_88);
            v24 = *(ptr_u *)(sub_140300220(&local_70, &g_1424f6f60, 32) + 8);
            if (v24 != NULL) {
                v24->vt = (void *)&g_141c4f558;
                v24->f0x8_64 = (uint64_t)&local_98;
                v24->f0x10_32 = v2;
                v24->f0x18_64 = (uint64_t)&shadow_1;
            }
            sub_140300650(&local_70);
        }
        sub_140300650(local_88);
    }
    sub_14054d3e0();
    this->f0x1b0_32 = 0;
    v25 = shadow_1;
    *(uint64_u *)local_90 = 0;
    v26 = local_98;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
    }
    return v25;
}
