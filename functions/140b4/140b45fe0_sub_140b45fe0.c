/* sub_140b45fe0 @ 0x140b45fe0
 * 1370 bytes, 40 blocks, 300 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b46122 sub_140b4b7f0
 *   0x140b4624e sub_140434480
 *   0x140b46259 sub_140b4e090
 *   0x140b46263 sub_140438e40
 *   0x140b46288 sub_140b55100
 *   0x140b462ad sub_140b56240
 *   0x140b462d0 sub_140300220
 *   0x140b46302 sub_1403029c0
 *   0x140b46318 sub_140300220
 *   0x140b46377 sub_140300650
 *   0x140b463d4 sub_140300650
 *   0x140b4642a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b46472 sub_1402d7bd0
 *   0x140b46494 sub_140324c10
 *   0x140b464f4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d557a8 g_141d557a8 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x142509230 g_142509230 read 4
 * interface:
 *   signature: void sub_140b45fe0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b45fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140b45fe0_33 * */
    uint8_t _pad_0x98[488];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[68];
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    uint8_t _pad_0x2cc[64];
    union { uint32_t f0x30c_32; float f0x30c_f32; };
    uint64_t f0x310_64;
    uint32_t f0x318_32;
    uint64_t f0x31c_64;
    uint32_t f0x324_32;
    uint8_t _pad_0x328[40];
    uint64_t f0x350_64; /* struct s_140b45fe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45fe0_0) == 856, "");

struct s_140b45fe0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45fe0_1) == 12, "");

struct s_140b45fe0_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x7c[196];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[4320];
    uint32_t f0x1228_32;
    uint8_t _pad_0x122c[4];
    union { uint32_t f0x1230_32; float f0x1230_f32; };
    uint32_t f0x1234_32;
    uint32_t f0x1238_32;
    uint8_t _pad_0x123c[132];
    uint32_t f0x12c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45fe0_32) == 4804, "");

struct s_140b45fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint64_t f0xac_64;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45fe0_33) == 184, "");

struct s_140b45fe0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45fe0_34) == 40, "");

struct s_140b45fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2227 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45fe0_35) == 16, "");

struct class_141d557a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64 */

// 0x140b45fe0 sub_140b45fe0 (1370 bytes)
// likely: that there is no result (heuristic)
void sub_140b45fe0(struct s_140b45fe0_0 *a1, struct s_140b45fe0_1 *a2, float a3, float a4, uint32_t a5)
{
    struct s_140b45fe0_32 *v1, *v17;
    struct s_140b45fe0_33 *v2;
    uint64_t v3, v25, v26, v28;
    float v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v30;
    uint8_t v12;
    void *v16, *v19, *v20, *v23, *v27, *v29;
    uint32_t v18, v32;
    int32_t v21, v22, v24;
    struct s_140b45fe0_34 *v31;
    uint128_t v33, v34, v35, v37, v38, v39;
    struct class_141d557a8 *v36;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = (struct s_140b45fe0_32 *)a1->f0x350_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140b45fe0_33 *)a1->f0x90_64;
    v3 = v2->f0xac_64;
    *(uint64_u *)local_e8 = v3;
    v4 = a4 / ((as_f32((uint32_t)(v3 >> 32)) + as_f32((uint32_t)v3) + v2->f0xb4_f32) / 3.0f * v2->f0xa8_f32);
    v5 = a2->f0x8_f32;
    v6 = a2->f0x4_f32;
    v7 = a2->f0x0_f32;
    v8 = v6 * v1->f0x50_f32 + v7 * v1->f0x40_f32 + v5 * v1->f0x60_f32 + v1->f0x70_f32;
    v9 = v7 * v1->f0x44_f32 + v6 * v1->f0x54_f32 + v5 * v1->f0x64_f32 + v1->f0x74_f32;
    v10 = v7 * v1->f0x48_f32 + v6 * v1->f0x58_f32 + v5 * v1->f0x68_f32 + v1->f0x78_f32;
    v11 = v8 - v4;
    v12 = a1->f0x280_32;
    if ((v12 & 1) != 0) {
        sub_140b4b7f0(v1, &shadow_0, local_e8);
        if (v11 > as_f32(shadow_0)) {
            if (*(float_u *)local_e8 > v8 + v4) {
                if (v9 - v4 > as_f32(shadow_0_4)) {
                    if (*(float_u *)&local_e8[4] > v9 + v4) goto L_b14;
                }
            }
        }
    }
    if ((v12 & 2) == 0) {
        return;
    }
    v13 = v1->f0x1230_f32 * 0.5f;
    if (v1->f0x144_32 == 0) {
        v14 = as_f32(v1->f0x1238_32);
        v15 = as_f32(v1->f0x1234_32);
    } else {
        v16 = (void *)v1 + (int64_t)(int32_t)v1->f0x1228_32 * 12;
        v14 = *(float_u *)(v16 + 4676);
        v15 = *(float_u *)(v16 + 4672);
    }
    if (!(v11 > v15 - v13)) {
        return;
    }
    if (!(v15 + v13 > v8 + v4)) {
        return;
    }
    if (!(v9 - v4 > v14 - v13)) {
        return;
    }
    if (!(v14 + v13 > v9 + v4)) {
        return;
    }
L_b14:
    if (v1->f0x140_32 == 0 && v1->f0x144_32 == 0 && *(uint32_u *)&g_142509230 == 0) {
        if (!(a1->f0x2c8_f32 > a1->f0x30c_f32)) {
            return;
        }
        sub_140434480(local_c8, a1);
        sub_140b4e090(a1, 1);
        sub_140438e40(local_c8);
        *(uint64_u *)local_e8 = a1->f0x31c_64;
        local_e0 = a1->f0x324_32;
        sub_140b55100(a1, local_e8);
        *(uint64_u *)local_e8 = a1->f0x310_64;
        local_e0 = a1->f0x318_32;
        sub_140b56240(a1, local_e8);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_b0 = (uint64_t)&g_141d557a8;
        v17 = (struct s_140b45fe0_32 *)a1->f0x350_64;
        local_a8 = (uint64_t)v17;
        *(float_u *)local_a0 = v8;
        *(float_u *)&local_a0[4] = v9;
        local_98 = as_u32(v10);
        local_94 = as_u32(a3);
        local_90 = as_u32(v4);
        v18 = a5;
        local_8c = v18;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        if (v17->f0x140_32 == 0 && v17->f0x144_32 == 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
            return;
        }
        v19 = (void *)v17 + (((int64_t)(int32_t)(1 - v17->f0x12c0_32) + 26) << 4);
        v20 = v19 + 8;
        v21 = *(uint32_u *)v20;
        v22 = v21 + 1;
        *(uint32_u *)v20 = v22;
        v23 = v19 + 12;
        v24 = *(uint32_u *)v23;
        if (v22 > v24) {
            v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v24, 24);
            *(uint32_u *)v23 = v25;
            v26 = *(uint64_u *)v19;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                *(uint64_u *)v19 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 3, 8) /* likely */;
            }
        }
        v27 = *(ptr_u *)((void *)v17 + (((int64_t)(int32_t)(1 - v17->f0x12c0_32) + 26) << 4));
        v28 = ((uint64_t)as_u32(v9) << 32) | as_u32(v8);
        *(uint64_u *)local_a0 = v28;
        v29 = v27 + (int64_t)v21 * 24;
        *(uint64_u *)v29 = v28;
        *(float_u *)(v29 + 8) = v10;
        if (v18 == 0) {
            v30 = 0.5f;
        } else {
            v30 = 40.0f;
        }
        *(float_u *)(v29 + 12) = a3 * v30;
        *(float_u *)(v29 + 16) = v4;
        *(uint32_u *)(v29 + 20) = v18;
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_c8, &g_1424f6f60, 40);
        v31 = (struct s_140b45fe0_34 *)local_c0;
        v32 = local_b8 - (uint32_t)(uint64_t)v31;
        if (v32 > 39) {
            if (v31 != NULL) {
                *(uint32_u *)&local_d8[4] = a5;
                v31->f0x0_64 = (uint64_t)&g_141d557a8;
                v31->f0x8_64 = a1->f0x350_64;
                v33 = insert128((uint128_t)(((uint64_t)as_u32(v8) << 32) | 0), as_u32(v9), 0, 32);
                v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v10), 0, 32);
                v35 = insert128(v_shuffle32x4(v34, v34, 3, 1, 6, 4), as_u32(a3), 0, 32);
                *(uint128_u *)((void *)v31 + 16) = v_shuffle32x4(v35, v35, 1, 2, 7, 4);
                v31->f0x20_64 = insert128((uint128_t)*(uint64_u *)local_d8, as_u32(v4), 0, 32);
            }
        } else {
            if (v31 != NULL) {
                v31->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v31->f0x8_32 = v32;
            }
            sub_1403029c0(local_c8);
            v36 = *(ptr_u *)(sub_140300220(&local_b0, &g_1424f6f60, 40) + 8);
            if (v36 != NULL) {
                *(uint32_u *)&local_d8[4] = a5;
                v36->vt = (void *)&g_141d557a8;
                v36->f0x8_64 = a1->f0x350_64;
                v37 = insert128((uint128_t)(((uint64_t)as_u32(v8) << 32) | 0), as_u32(v9), 0, 32);
                v38 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), as_u32(v10), 0, 32);
                v39 = insert128(v_shuffle32x4(v38, v38, 3, 1, 6, 4), as_u32(a3), 0, 32);
                *(uint128_u *)((void *)v36 + 16) = v_shuffle32x4(v39, v39, 1, 2, 7, 4);
                v36->f0x20_64 = insert128((uint128_t)*(uint64_u *)local_d8, as_u32(v4), 0, 32);
            }
            sub_140300650(&local_b0);
        }
        sub_140300650(local_c8);
    }
    return;
}
