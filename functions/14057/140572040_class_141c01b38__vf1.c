/* class_141c01b38::vf1 @ 0x140572040
 * name: class_141c01b38::vf1 (vtable); C name class_141c01b38__vf1
 * 637 bytes, 16 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140572078 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140572081 sub_140434250
 *   0x14057228d sub_140556be0
 *   0x140572292 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405722a3 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141c01b38 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c01b38 vtable_141c01b38 [code]
 * interface:
 *   signature: i32@rax class_141c01b38__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c01b38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140572040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[68];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[71];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572040_32) == 232, "");

struct s_140572040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572040_33) == 160, "");

struct s_140572040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572040_34) == 800, "");

// 0x140572040 class_141c01b38__vf1 (637 bytes)
// likely: the result (heuristic)
int32_t class_141c01b38__vf1(struct class_141c01b38 *this)
{
    struct s_140572040_32 *v1;
    uint8_t v2, v11, v12;
    uint32_t v3, v4, v6, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19;
    uint64_t v5, v14;
    struct s_140572040_34 *v20;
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
    v1 = (struct s_140572040_32 *)this->f0x10_64;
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
    *(ptr_u *)local_98 = v1;
    *(uint8_t *)&local_98[8] = 4;
    *(uint8_t *)&local_98[10] = 5;
    *(uint32_u *)&local_98[12] = 0;
    if (v1->f0xe4_32 != 0) {
        *(uint8_t *)&local_28[1] = v1->f0xe0_8;
        *(uint8_t *)&local_28[3] = *(uint8_t *)&local_e8[11];
        *(ptr_u *)&local_38[8] = (void *)v1 + 160;
        *(uint8_t *)local_28 = 0;
        *(uint8_t *)&local_28[2] = 8;
        *(uint32_u *)&local_28[4] = 0;
    }
    *(uint32_u *)local_48 = 0;
    v3 = v1->f0x38_32;
    if (v1->f0x50_32 != 0) {
        if (v3 == 0) {
            v4 = v3;
        } else {
            v5 = 0;
            v6 = 0;
            do {
                *(ptr_u *)local_e8 = v1;
                v7 = (uint32_t)v5 + 1;
                *(uint8_t *)&local_e8[8] = (uint8_t)(v5 + 1) << 3;
                *(uint8_t *)&local_e8[9] = v1->f0x48_8;
                *(uint8_t *)&local_e8[10] = 2;
                *(uint32_u *)&local_e8[12] = 0;
                *(uint128_u *)(&local_68[9] + ((uint64_t)v6 << 4) - 41) = *(uint128_u *)local_e8;
                v8 = *(uint32_u *)local_48 + 1;
                *(uint32_u *)local_48 = v8;
                v9 = v1->f0x38_32;
                v5 = v7;
                v6 = v8;
            } while (v7 < v9);
            v4 = v9;
        }
        v10 = *(uint32_u *)(this->f0x18_64 + 156);
        if ((int32_t)v10 < 0 || v10 >= v4) goto L_b15;
        v11 = v1->f0x48_8;
        *(uint8_t *)&local_38[2] = 2;
        v12 = ((uint8_t)v10 + 1) << 3;
    } else {
        if (v3 == 0) {
            v13 = v3;
        } else {
            v14 = 0;
            v15 = 0;
            do {
                *(ptr_u *)local_e8 = v1;
                v16 = (uint32_t)v14 + 1;
                *(uint8_t *)&local_e8[8] = (uint8_t)(v14 + 2) << 2;
                *(uint8_t *)&local_e8[9] = v1->f0x48_8;
                *(uint8_t *)&local_e8[10] = 11;
                *(uint32_u *)&local_e8[12] = 0;
                *(uint128_u *)(&local_68[9] + ((uint64_t)v15 << 4) - 41) = *(uint128_u *)local_e8;
                v17 = *(uint32_u *)local_48 + 1;
                *(uint32_u *)local_48 = v17;
                v18 = v1->f0x38_32;
                v14 = v16;
                v15 = v17;
            } while (v16 < v18);
            v13 = v18;
        }
        v19 = *(uint32_u *)(this->f0x18_64 + 156);
        if ((int32_t)v19 < 0 || v19 >= v13) goto L_b15;
        v11 = v1->f0x48_8;
        *(uint8_t *)&local_38[2] = 11;
        v12 = ((uint8_t)v19 + 2) << 2;
    }
    *(uint8_t *)&local_38[1] = v11;
    *(uint8_t *)&local_38[3] = *(uint8_t *)&local_e8[11];
    *(uint32_u *)&local_38[4] = 0;
    *(uint8_t *)local_38 = v12;
    *(ptr_u *)&local_48[8] = v1;
L_b15:
    v20 = (struct s_140572040_34 *)this->f0x8_64;
    *(uint128_u *)((void *)v20 + 632) = local_c8;
    *(uint128_u *)((void *)v20 + 648) = *(uint128_u *)local_b8;
    *(uint128_u *)((void *)v20 + 664) = *(uint128_u *)local_a8;
    *(uint128_u *)((void *)v20 + 680) = *(uint128_u *)local_98;
    *(uint128_u *)((void *)v20 + 696) = local_88;
    *(uint128_u *)((void *)v20 + 712) = local_78;
    *(uint128_u *)((void *)v20 + 728) = *(uint128_u *)local_68;
    *(uint128_u *)((void *)v20 + 744) = local_58;
    *(uint128_u *)((void *)v20 + 760) = *(uint128_u *)local_48;
    *(uint128_u *)((void *)v20 + 776) = *(uint128_u *)local_38;
    v20->f0x318_64 = *(uint64_u *)local_28;
    sub_140556be0(v20);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 32;
}
