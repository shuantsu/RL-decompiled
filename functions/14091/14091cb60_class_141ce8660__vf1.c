/* class_141ce8660::vf1 @ 0x14091cb60
 * name: class_141ce8660::vf1 (vtable); C name class_141ce8660__vf1
 * 653 bytes, 16 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091cb98 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091cba1 sub_140434250
 *   0x14091cdbd sub_140556be0
 *   0x14091cdc2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14091cdd3 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141ce8660 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ce8660 vtable_141ce8660 [code]
 * interface:
 *   signature: i32@rax class_141ce8660__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8660; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

struct s_14091cb60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[68];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091cb60_32) == 153, "");

struct s_14091cb60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091cb60_33) == 72, "");

struct s_14091cb60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091cb60_34) == 160, "");

struct s_14091cb60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091cb60_35) == 800, "");

// 0x14091cb60 class_141ce8660__vf1 (653 bytes)
// likely: the result (heuristic)
int32_t class_141ce8660__vf1(struct class_141ce8660 *this)
{
    struct s_14091cb60_32 *v1;
    uint8_t v2, v13, v14;
    struct s_14091cb60_33 *v3, *v4;
    uint32_t v5, v6, v8, v9, v10, v11, v12, v15, v17, v18, v19, v20, v21;
    uint64_t v7, v16;
    struct s_14091cb60_35 *v22;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[8];

    local_d8 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140434250(&local_c8);
    v1 = (struct s_14091cb60_32 *)this->f0x10_64;
    v2 = v1->f0x98_8;
    *(ptr_u *)local_b8 = (void *)v1 + 88;
    *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_e8[11];
    *(uint8_t *)&local_b8[9] = v2;
    *(uint8_t *)&local_b8[8] = 0;
    *(uint8_t *)&local_b8[10] = 3;
    *(uint32_u *)&local_b8[12] = 0;
    *(uint8_t *)&local_a8[9] = v1->f0x48_8;
    *(uint8_t *)&local_a8[11] = *(uint8_t *)&local_e8[11];
    *(ptr_u *)local_a8 = v1;
    *(uint8_t *)&local_a8[8] = 0;
    *(uint8_t *)&local_a8[10] = 5;
    *(uint32_u *)&local_a8[12] = 0;
    *(uint8_t *)&local_98[9] = v1->f0x48_8;
    *(uint8_t *)&local_98[11] = *(uint8_t *)&local_e8[11];
    v3 = (struct s_14091cb60_33 *)this->f0x18_64;
    *(ptr_u *)local_98 = v1;
    *(uint8_t *)&local_98[8] = 4;
    v4 = (struct s_14091cb60_33 *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)v1 + 160);
    *(uint8_t *)&local_98[10] = 5;
    *(uint32_u *)&local_98[12] = 0;
    if (v4->f0x44_32 != 0) {
        *(uint8_t *)&local_28[1] = v4->f0x40_8;
        *(uint8_t *)&local_28[3] = *(uint8_t *)&local_e8[11];
        *(ptr_u *)&local_38[8] = v4;
        *(uint8_t *)local_28 = 0;
        *(uint8_t *)&local_28[2] = 8;
        *(uint32_u *)&local_28[4] = 0;
    }
    *(uint32_u *)local_48 = 0;
    v5 = v1->f0x38_32;
    if (v1->f0x50_32 != 0) {
        if (v5 == 0) {
            v6 = v5;
        } else {
            v7 = 0;
            v8 = 0;
            do {
                *(ptr_u *)local_e8 = v1;
                v9 = (uint32_t)v7 + 1;
                *(uint8_t *)&local_e8[8] = (uint8_t)(v7 + 1) << 3;
                *(uint8_t *)&local_e8[9] = v1->f0x48_8;
                *(uint8_t *)&local_e8[10] = 2;
                *(uint32_u *)&local_e8[12] = 0;
                *(uint128_u *)(&local_68[9] + ((uint64_t)v8 << 4) - 41) = *(uint128_u *)local_e8;
                v10 = *(uint32_u *)local_48 + 1;
                *(uint32_u *)local_48 = v10;
                v11 = v1->f0x38_32;
                v7 = v9;
                v8 = v10;
            } while (v9 < v11);
            v6 = v11;
        }
        v12 = *(uint32_u *)(this->f0x20_64 + 156);
        if ((int32_t)v12 < 0 || v12 >= v6) goto L_b15;
        v13 = v1->f0x48_8;
        *(uint8_t *)&local_38[2] = 2;
        v14 = ((uint8_t)v12 + 1) << 3;
    } else {
        if (v5 == 0) {
            v15 = v5;
        } else {
            v16 = 0;
            v17 = 0;
            do {
                *(ptr_u *)local_e8 = v1;
                v18 = (uint32_t)v16 + 1;
                *(uint8_t *)&local_e8[8] = (uint8_t)(v16 + 2) << 2;
                *(uint8_t *)&local_e8[9] = v1->f0x48_8;
                *(uint8_t *)&local_e8[10] = 11;
                *(uint32_u *)&local_e8[12] = 0;
                *(uint128_u *)(&local_68[9] + ((uint64_t)v17 << 4) - 41) = *(uint128_u *)local_e8;
                v19 = *(uint32_u *)local_48 + 1;
                *(uint32_u *)local_48 = v19;
                v20 = v1->f0x38_32;
                v16 = v18;
                v17 = v19;
            } while (v18 < v20);
            v15 = v20;
        }
        v21 = *(uint32_u *)(this->f0x20_64 + 156);
        if ((int32_t)v21 < 0 || v21 >= v15) goto L_b15;
        v13 = v1->f0x48_8;
        *(uint8_t *)&local_38[2] = 11;
        v14 = ((uint8_t)v21 + 2) << 2;
    }
    *(uint8_t *)&local_38[1] = v13;
    *(uint8_t *)&local_38[3] = *(uint8_t *)&local_e8[11];
    *(uint32_u *)&local_38[4] = 0;
    *(uint8_t *)local_38 = v14;
    *(ptr_u *)&local_48[8] = v1;
L_b15:
    v22 = (struct s_14091cb60_35 *)this->f0x8_64;
    *(uint128_u *)((void *)v22 + 632) = local_c8;
    *(uint128_u *)((void *)v22 + 648) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v22 + 664) = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)v22 + 680) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v22 + 696) = local_88;
    *(uint128_u *)((void *)v22 + 712) = local_78;
    *(uint128_u *)((void *)v22 + 728) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v22 + 744) = local_58;
    *(uint128_u *)((void *)v22 + 760) = *(uint128_u *)local_48;
    *(uint128_u *)((void *)v22 + 776) = *(uint128_u *)local_38;
    v22->f0x318_64 = *(uint64_u *)local_28;
    sub_140556be0(v22);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 40;
}
