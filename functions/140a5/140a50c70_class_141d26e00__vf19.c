/* class_141d26e00::vf19 @ 0x140a50c70
 * name: class_141d26e00::vf19 (vtable); C name class_141d26e00__vf19
 * 636 bytes, 18 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a50ca7 sub_140300220
 *   0x140a50cda sub_1403029c0
 *   0x140a50cf1 sub_140300220
 *   0x140a50d0b sub_140a6cf90
 *   0x140a50d4a sub_140300650
 *   0x140a50d61 sub_140a6cf90
 *   0x140a50da0 sub_140300650
 *   0x140a50db2 sub_140a6cf90
 *   0x140a50e3c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a50e61 sub_1402d7bd0
 *   0x140a50e88 sub_140324c10
 *   0x140a50ed1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d27c90 g_141d27c90 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * class: class_141d26e00 (slot 19, overrides _purecall) [likely]
 * vtable slots:
 *   slot 19 of 0x141d26e00 vtable_141d26e00 [code]
 * interface:
 *   signature: void class_141d26e00__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a6cf90_1; /* likely: accessed elsewhere (types.h) */

struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5e70_64, f0x5e78_32, f0x5e7c_32 */

struct s_140a50c70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_1912 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50c70_32) == 16, "");

struct s_140a50c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1938 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50c70_33) == 16, "");

struct class_141d27c90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140a6cf90_0; /* likely: accessed elsewhere (types.h) */

// 0x140a50c70 class_141d26e00__vf19 (636 bytes)
// likely: that there is no result (heuristic)
void class_141d26e00__vf19(struct class_141d26e00 *this, struct s_140a6cf90_1 *a2)
{
    struct s_140a6cf90_0 *v1;
    uint128_t v2, v3, v4, v5, v6;
    int32_t v7, v8, v9;
    uint64_t v10, v11, v12;
    struct s_140a50c70_32 *v13;
    uint32_t v14;
    struct s_140a6cf90_0 *v15;
    struct class_141d27c90 *v16;
    struct s_140a6cf90_0 *v17;
    uint8_t local_118[16];
    uint32_t local_108;
    uint128_t local_100;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[80];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        v1 = (struct s_140a6cf90_0 *)sub_140a6cf90(local_58, a2);
        local_b8 = (uint64_t)&g_141d27c90;
        local_b0 = (uint64_t)this;
        v2 = *(uint128_u *)v1;
        local_e8 = v2;
        local_a8 = v2;
        v3 = *(uint128_u *)((void *)v1 + 16);
        local_d8 = v3;
        local_98 = v3;
        v4 = *(uint128_u *)((void *)v1 + 32);
        local_c8 = v4;
        local_88 = v4;
        v5 = *(uint128_u *)((void *)v1 + 48);
        local_100 = v5;
        local_78 = v5;
        v6 = *(uint128_u *)((void *)v1 + 64);
        *(uint128_u *)local_118 = v6;
        local_68 = v6;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        v7 = this->f0x5e78_32;
        v8 = v7 + 1;
        this->f0x5e78_32 = v8;
        v9 = this->f0x5e7c_32;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 80);
            this->f0x5e7c_32 = v10;
            v11 = this->f0x5e70_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                this->f0x5e70_64 = sub_140324c10(v11, (uint32_t)(v10 * 5) << 4, 8) /* likely */;
            }
        }
        v12 = (int64_t)v7 * 80 + this->f0x5e70_64;
        if (v12 != 0) {
            *(uint128_u *)v12 = local_e8;
            *(uint128_u *)(v12 + 16) = local_d8;
            *(uint128_u *)(v12 + 32) = local_c8;
            *(uint128_u *)(v12 + 48) = local_100;
            *(uint128_u *)(v12 + 64) = *(uint128_u *)local_118;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_118, &g_1424f6f60, 96);
        v13 = *(ptr_u *)&local_118[8];
        v14 = local_108 - (uint32_t)(uint64_t)v13;
        if (v14 > 95) {
            if (v13 != NULL) {
                v15 = (struct s_140a6cf90_0 *)sub_140a6cf90(local_58, a2);
                v13->f0x0_64 = (uint64_t)&g_141d27c90;
                v13->f0x8_64 = (uint64_t)this;
                *(uint128_u *)((void *)v13 + 16) = *(uint128_u *)v15;
                *(uint128_u *)((void *)v13 + 32) = *(uint128_u *)((void *)v15 + 16);
                *(uint128_u *)((void *)v13 + 48) = *(uint128_u *)((void *)v15 + 32);
                *(uint128_u *)((void *)v13 + 64) = *(uint128_u *)((void *)v15 + 48);
                *(uint128_u *)((void *)v13 + 80) = *(uint128_u *)((void *)v15 + 64);
            }
        } else {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v13->f0x8_32 = v14;
            }
            sub_1403029c0(local_118);
            v16 = *(ptr_u *)(sub_140300220(&local_100, &g_1424f6f60, 96) + 8);
            if (v16 != NULL) {
                v17 = (struct s_140a6cf90_0 *)sub_140a6cf90(local_58, a2);
                v16->vt = (void *)&g_141d27c90;
                v16->f0x8_64 = (uint64_t)this;
                *(uint128_u *)((void *)v16 + 16) = *(uint128_u *)v17;
                *(uint128_u *)((void *)v16 + 32) = *(uint128_u *)((void *)v17 + 16);
                *(uint128_u *)((void *)v16 + 48) = *(uint128_u *)((void *)v17 + 32);
                *(uint128_u *)((void *)v16 + 64) = *(uint128_u *)((void *)v17 + 48);
                *(uint128_u *)((void *)v16 + 80) = *(uint128_u *)((void *)v17 + 64);
            }
            sub_140300650(&local_100);
        }
        sub_140300650(local_118);
    }
    return;
}
