/* sub_140b84870 @ 0x140b84870
 * 1529 bytes, 59 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b84902 memcpy (import)
 *   0x140b8496d sub_1405778a0
 *   0x140b849b7 (indirect)
 *   0x140b849c6 sub_1405778a0
 *   0x140b84a10 (indirect)
 *   0x140b84a4b sub_1405778a0
 *   0x140b84a60 sub_14041a910
 *   0x140b84aac (indirect)
 *   0x140b84b2b sub_1405778a0
 *   0x140b84b6d (indirect)
 *   0x140b84b86 sub_1405778a0
 *   0x140b84bd4 (indirect)
 *   0x140b84bf5 sub_1405778a0
 *   0x140b84c3d (indirect)
 *   0x140b84c56 sub_1405778a0
 *   0x140b84c9e (indirect)
 *   0x140b84cb7 sub_1405778a0
 *   0x140b84cff (indirect)
 *   0x140b84d36 sub_140b75370
 *   0x140b84d4e sub_1405778a0
 *   0x140b84d98 (indirect)
 *   0x140b84e05 sub_1405778a0
 *   0x140b84e49 (indirect)
 * structure: 30 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d5f738 slot 4, class_141d5f8f8 slot 4
 * vtable slots:
 *   slot 4 of 0x141d5f738 vtable_141d5f738 [code]
 *   slot 4 of 0x141d5f8f8 vtable_141d5f8f8 [code]
 * interface:
 *   signature: void sub_140b84870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b84870_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_2) == 200, "");

struct s_140b84870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_1) == 96, "");

struct s_140b84870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_0) == 72, "");

struct s_140b84870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140b84870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_32) == 16, "");

struct s_140b84870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_33) == 684, "");

struct s_140b84870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[64];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[40];
    uint64_t f0x168_64; /* struct s_140b84870_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_34) == 368, "");

struct s_140b84870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140b84870_36 * */
    uint8_t _pad_0x120[56];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[200];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_35) == 556, "");

struct s_140b84870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_36) == 48, "");

struct s_140b84870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84870_37) == 28, "");

struct s_140b75370_1; /* likely: accessed elsewhere (types.h) */

// 0x140b84870 sub_140b84870 (1529 bytes)
// likely: that there is no result (heuristic)
void sub_140b84870(struct s_140b84870_0 *a1, struct s_140b84870_1 *a2, struct s_140b84870_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v4, v19, v20;
    void *v2, *v13, *v16, *v21, *v30, *v33, *v36, *v39, *v42, *v47, *v54;
    struct s_140b84870_32 *v3;
    uint128_t v5, v6;
    uint8_t v7, v18, v27, v49, v50;
    struct s_140b84870_33 *v8;
    float v9, v10, v23, v51;
    uint16_t v11, v14, v28, v31, v34, v37, v40, v45, v52;
    uint32_t v12, v15, v26, v29, v32, v35, v38, v41, v46, v53;
    struct s_140b84870_34 *v17;
    struct s_140b84870_35 *v22;
    int32_t v24, v25, v48;
    struct s_140b84870_37 *v43;
    struct s_140b75370_1 *v44;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0xc0_64;
    v2 = (void *)(((v1 == 0 ? (uint64_t)a3 : 0) | v1) + (int64_t)a4 * 192);
    v3 = *(ptr_u *)(v2 + 160);
    shadow_1 = (uint64_t)v3;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x0_64;
    }
    if ((uint64_t)&local_88 > (uint64_t)v2 + 44 || (uint64_t)&local_68[12] < (uint64_t)v2) {
        v5 = *(uint128_u *)(v2 + 16);
        local_88 = *(uint128_u *)v2;
        v6 = *(uint128_u *)(v2 + 32);
        local_78 = v5;
        *(uint128_u *)local_68 = v6;
    } else {
        memcpy(&local_88, v2, 48) /* likely */;
    }
    v7 = a2->f0x20_8 & 1;
    v8 = (struct s_140b84870_33 *)a5;
    v9 = v8->f0x2a4_f32 + *(float_u *)(v2 + 52);
    local_58 = as_u32(*(float_u *)(v2 + 48) + v8->f0x2a0_f32);
    v10 = v8->f0x2a8_f32 + *(float_u *)(v2 + 56);
    local_54 = as_u32(v9);
    local_50 = as_u32(v10);
    local_4c = *(uint32_u *)(v2 + 60);
    if (v7 == 0) {
        sub_1405778a0(a2);
    }
    v11 = a1->f0x10_16;
    v12 = v11 > 63 ? 64 : (uint32_t)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 131)(v13, a2->f0x58_64, a1->f0xc_16, a1->f0xe_16, v12, &local_88, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v14 = a1->f0x16_16;
    v15 = v14 > 63 ? 64 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 131)(v16, a2->f0x58_64, a1->f0x12_16, a1->f0x14_16, v15, v4 + 192, 0xffffffff) /* likely */;
    }
    v17 = (struct s_140b84870_34 *)v3->f0x8_64;
    if (a1->f0x44_16 != 0) {
        v18 = a2->f0x20_8 & 1;
        shadow_0 = *(uint64_u *)(*(uint64_u *)(v17->f0x168_64 + 280) + 40);
        if (v18 == 0) {
            sub_1405778a0(a2);
        }
        v19 = a2->f0x58_64;
        if (a1->f0x44_16 != 0) {
            v20 = sub_14041a910();
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 106)(v21, v19, a1->f0x42_16, a1->f0x46_16, v20, shadow_0, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    if (a1->f0x40_16 != 0) {
        v22 = (struct s_140b84870_35 *)v17->f0x168_64;
        v23 = v17->f0x13c_f32;
        v24 = v22->f0x228_32;
        v25 = v22->f0x224_32;
        v26 = v22->f0x158_32;
        local_a8 = as_u32(v23);
        v27 = a2->f0x20_8 & 1;
        local_9c = 0;
        local_a4 = as_u32(1.0f / (1.0f - v23));
        local_a0 = v_sitof32x4((uint128_t)(v26 - (v24 <= v25 ? v24 : v25)));
        if (v27 == 0) {
            sub_1405778a0(a2);
        }
        v28 = a1->f0x40_16;
        v29 = v28 > 15 ? 16 : (uint32_t)v28;
        if (v29 != 0) {
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 131)(v30, a2->f0x58_64, a1->f0x3c_16, a1->f0x3e_16, v29, &local_a8, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x22_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v31 = a1->f0x22_16;
        v32 = v31 > 15 ? 16 : (uint32_t)v31;
        if (v32 != 0) {
            v33 = *(ptr_u *)&g_1424f43b0;
            VCALL(v33, 131)(v33, a2->f0x58_64, a1->f0x1e_16, a1->f0x20_16, v32, v4 + 256, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x28_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v34 = a1->f0x28_16;
        v35 = v34 > 15 ? 16 : (uint32_t)v34;
        if (v35 != 0) {
            v36 = *(ptr_u *)&g_1424f43b0;
            VCALL(v36, 131)(v36, a2->f0x58_64, a1->f0x24_16, a1->f0x26_16, v35, v4 + 272, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x1c_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v37 = a1->f0x1c_16;
        v38 = v37 > 15 ? 16 : (uint32_t)v37;
        if (v38 != 0) {
            v39 = *(ptr_u *)&g_1424f43b0;
            VCALL(v39, 131)(v39, a2->f0x58_64, a1->f0x18_16, a1->f0x1a_16, v38, v4 + 288, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x3a_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v40 = a1->f0x3a_16;
        v41 = v40 > 15 ? 16 : (uint32_t)v40;
        if (v41 != 0) {
            v42 = *(ptr_u *)&g_1424f43b0;
            VCALL(v42, 131)(v42, a2->f0x58_64, a1->f0x36_16, a1->f0x38_16, v41, v4 + 304, 0xffffffff) /* likely */;
        }
    }
    v43 = (struct s_140b84870_37 *)shadow_1;
    v44 = (struct s_140b75370_1 *)a5;
    local_98 = u128(0x3f80000000000000, 0x0);
    sub_140b75370(v17, v44, v43->f0x10_32, v43->f0x14_32, &shadow_3, &local_98);
    if (a1->f0x34_16 != 0) {
        if ((a2->f0x20_8 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v45 = a1->f0x34_16;
        v46 = v45 > 15 ? 16 : (uint32_t)v45;
        if (v46 != 0) {
            v47 = *(ptr_u *)&g_1424f43b0;
            VCALL(v47, 131)(v47, a2->f0x58_64, a1->f0x30_16, a1->f0x32_16, v46, &local_98, 0xffffffff) /* likely */;
        }
    }
    if (a1->f0x2e_16 == 0) {
        return;
    }
    v48 = v17->f0xf8_32;
    v49 = v43->f0x18_32;
    local_a8 = shadow_3;
    v50 = a2->f0x20_8 & 1;
    v51 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v48 >> (v49 & 0x1f)) - 1)));
    local_a4 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)v17->f0xf4_32)) / v51);
    local_9c = as_u32(1.0f / v51);
    local_a0 = as_u32(v51);
    if (v50 == 0) {
        sub_1405778a0(a2);
    }
    v52 = a1->f0x2e_16;
    v53 = v52 > 15 ? 16 : (uint32_t)v52;
    if (v53 != 0) {
        v54 = *(ptr_u *)&g_1424f43b0;
        VCALL(v54, 131)(v54, a2->f0x58_64, a1->f0x2a_16, a1->f0x2c_16, v53, &local_a8, 0xffffffff) /* likely */;
    }
    return;
}
