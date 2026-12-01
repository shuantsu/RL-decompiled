/* class_141d4d7a0::vf79 @ 0x140b40bd0
 * name: class_141d4d7a0::vf79 (vtable); C name class_141d4d7a0__vf79
 * 792 bytes, 33 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b40bfd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b40c4f sub_1406caf40
 *   0x140b40c83 sub_140afae90
 *   0x140b40dad (indirect)
 *   0x140b40e08 (indirect)
 *   0x140b40e16 (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d4d7a0 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141d4d7a0 vtable_141d4d7a0 [code]
 *   slot 79 of 0x141d4db00 vtable_141d4db00 [code]
 * interface:
 *   signature: void class_141d4d7a0__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d4d7a0; /* likely: a class, its layout is in types.h */

struct s_140b40bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140afae90_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140b40bd0_32 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40bd0_1) == 296, "");

struct s_140b40bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140b40bd0_33 * */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* struct s_140b40bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40bd0_32) == 136, "");

struct s_140b40bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[123];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[92];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[4];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40bd0_33) == 240, "");

struct s_140b40bd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140b40bd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40bd0_34) == 88, "");

struct s_140b40bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b40bd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40bd0_35) == 136, "");

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

// 0x140b40bd0 class_141d4d7a0__vf79 (792 bytes)
// likely: that there is no result (heuristic)
void class_141d4d7a0__vf79(struct class_141d4d7a0 *this, struct s_140b40bd0_1 *a2, uint32_t a3, float a4)
{
    struct s_140b40bd0_32 *v1;
    struct s_140b40bd0_33 *v2, *v10, *v25;
    uint8_t v3, v11;
    struct s_140b40bd0_34 *v4;
    uint32_t v5, v12, v17, v20, v29, v30;
    uint64_t v6, v8, v9, v24;
    struct s_140b40bd0_35 *v7;
    float v13, v14;
    void *v15, *v18, *v21, *v22, *v23;
    int32_t v16, v26, v27, v28;
    int64_t v19;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = (uint64_t)this;
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v1 = (struct s_140b40bd0_32 *)a2->f0x20_64;
    v2 = (struct s_140b40bd0_33 *)v1->f0x68_64;
    v3 = v2->f0x7b_8;
    if (v3 == 0) {
        return;
    }
    if (a2->f0x30_32 == 0) {
        return;
    }
    if ((uint8_t)(v3 - 3) <= 1 && v2->f0xec_32 == 0) {
        return;
    }
    v4 = (struct s_140b40bd0_34 *)v1->f0x80_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = sub_1406caf40();
        if (v6 != 0) {
            v7 = (struct s_140b40bd0_35 *)v4->f0x50_64;
            if (v7 == NULL) {
                v5 = 0;
                goto L_b12;
            }
            while ((uint64_t)v7 != v6) {
                v7 = (struct s_140b40bd0_35 *)v7->f0x80_64;
                if (v7 == NULL) {
                    v5 = 0;
                    goto L_b12;
                }
            }
        }
        v8 = VCALL(v4, 112)(v4) /* likely */;
        v5 = (uint32_t)VCALL(v4, 113)(v4) /* likely */;
        if ((uint32_t)v8 != 1) {
            return;
        }
    }
L_b12:
    sub_140afae90(a2->f0x8_64, 0);
    v9 = v1->f0x68_64 + 128;
    *(uint32_u *)v9 = *(uint32_u *)v9 & 0xffffbfff;
    v10 = (struct s_140b40bd0_33 *)v1->f0x68_64;
    v11 = v10->f0x7b_8;
    local_84 = v11;
    if (v11 != 0) {
        v12 = a2->f0x30_32;
        if (v12 == 0) {
            return;
        }
        if (v5 != 1) {
            v13 = 1.0f;
            v14 = 1.0f;
        } else {
            v13 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v10->f0xe4_32));
            v14 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v10->f0xe0_32));
        }
        v15 = (void *)a2->f0x58_64;
        v16 = a2->f0x124_32 - 1;
        v17 = a2->f0x120_32;
        v18 = (void *)a2->f0x60_64;
        if (v16 < 0) {
            return;
        }
        v19 = v16;
        v20 = v11;
        do {
            v21 = v15 + *(uint16_u *)(v18 + (v19 << 1)) * v17;
            if ((*(uint8_t *)(v21 + 92) & 1) != 0) goto continue_b28;
            if (*(float_u *)(v21 + 12) > 1.0f) goto continue_b28;
            v22 = (void *)shadow_0;
            v23 = v21 + v12;
            v24 = VCALL(v22, 107)(v22, a2, shadow_2, v21, v20, v23, &shadow_1, &local_88, a4) /* likely */;
            v25 = (struct s_140b40bd0_33 *)v1->f0x68_64;
            v26 = v25->f0xe0_32;
            v27 = (int32_t)shadow_1 % v26;
            v28 = (int32_t)shadow_1 / v26;
            if ((uint32_t)v24 == 0) {
                v29 = v27;
                v30 = v28;
            } else if (v27 != v26 - 1) {
                v29 = v27 + 1;
                v30 = v28;
            } else {
                v30 = (uint32_t)v28 != v25->f0xe4_32 - 1 ? v28 + 1 : 0;
                v29 = 0;
            }
            v20 = local_84;
            *(uint32_u *)(v23 + 12) = local_88;
            *(float_u *)(v23 + 8) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v28)) * v13;
            *(float_u *)(v23 + 4) = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v27)) * v14;
            *(float_u *)(v23 + 20) = as_f32((uint32_t)v_sitof32x4((uint128_t)v30)) * v13;
            *(float_u *)(v23 + 16) = as_f32((uint32_t)v_sitof32x4((uint128_t)v29)) * v14;
        continue_b28:
            v19 = v19 - 1;
        } while (v19 > -1);
    }
    return;
}
