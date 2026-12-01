/* sub_1404a1360 @ 0x1404a1360
 * 752 bytes, 25 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a13f3 memcpy (import)
 *   0x1404a1464 sub_1405778a0
 *   0x1404a14ac (indirect)
 *   0x1404a15d9 sub_1405778a0
 *   0x1404a161e (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ba44f8 slot 4, class_141ba4628 slot 4
 * vtable slots:
 *   slot 4 of 0x141ba44f8 vtable_141ba44f8 [code]
 *   slot 4 of 0x141ba4628 vtable_141ba4628 [code]
 * interface:
 *   signature: void sub_1404a1360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a1360_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[80];
    uint64_t f0x118_64; /* struct s_1404a1360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1360_2) == 288, "");

struct s_1404a1360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1360_0) == 20, "");

struct s_1404a1360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1360_1) == 96, "");

struct s_1404a1360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[832];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1360_32) == 848, "");

struct s_1404a1360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[524];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[740];
    uint8_t f0x590_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1360_33) == 1425, "");

// 0x1404a1360 sub_1404a1360 (752 bytes)
// likely: that there is no result (heuristic)
void sub_1404a1360(struct s_1404a1360_0 *a1, struct s_1404a1360_1 *a2, struct s_1404a1360_2 *a3, int32_t a4, uint64_t a5)
{
    struct s_1404a1360_32 *v1;
    struct s_1404a1360_33 *v2;
    uint64_t v3, v4;
    void *v5, *v13, *v16, *v17, *v20, *v30;
    uint128_t v6, v7;
    uint8_t v8, v27;
    float v9, v10, v14, v15, v19, v21, v22;
    uint16_t v11, v28;
    uint32_t v12, v18, v23, v24, v25, v26, v29;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_1404a1360_32 *)a3->f0x118_64;
    v2 = (struct s_1404a1360_33 *)a5;
    v3 = a3->f0xc0_64;
    v4 = (int64_t)a4 * 192;
    v5 = (void *)(((v3 == 0 ? (uint64_t)a3 : 0) | v3) + v4);
    if ((uint64_t)&local_b8 > (uint64_t)v5 + 44 || (uint64_t)&local_98[12] < (uint64_t)v5) {
        v6 = *(uint128_u *)(v5 + 16);
        local_b8 = *(uint128_u *)v5;
        v7 = *(uint128_u *)(v5 + 32);
        local_a8 = v6;
        *(uint128_u *)local_98 = v7;
    } else {
        memcpy(&local_b8, v5, 48, v4) /* likely */;
    }
    v8 = a2->f0x20_8 & 1;
    v9 = *(float_u *)(v5 + 52) + v2->f0x2a4_f32;
    local_88 = as_u32(*(float_u *)(v5 + 48) + v2->f0x2a0_f32);
    v10 = *(float_u *)(v5 + 56) + v2->f0x2a8_f32;
    local_84 = as_u32(v9);
    local_80 = as_u32(v10);
    local_7c = *(uint32_u *)(v5 + 60);
    if (v8 == 0) {
        sub_1405778a0(a2);
    }
    v11 = a1->f0xc_16;
    v12 = v11 > 63 ? 64 : (uint32_t)v11;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 131)(v13, a2->f0x58_64, a1->f0x8_16, a1->f0xa_16, v12, &local_b8, 0xffffffff) /* likely */;
    }
    v14 = *(float_u *)(v5 + 24);
    v15 = *(float_u *)(v5 + 4);
    v16 = v5 + 36;
    v17 = v5 + 40;
    v18 = v2->f0x90_32 - 1;
    v19 = *(float_u *)(v5 + 8);
    v20 = v5 + 20;
    v21 = (v15 * v14 - v19 * *(float_u *)v20) * *(float_u *)(v5 + 32);
    v22 = (*(float_u *)v20 * *(float_u *)v17 - v14 * *(float_u *)v16) * *(float_u *)v5 - (v15 * *(float_u *)v17 - v19 * *(float_u *)v16) * *(float_u *)(v5 + 16);
    *(uint128_u *)local_78 = *(uint128_u *)(v5 + 64);
    *(uint128_u *)local_68 = *(uint128_u *)(v5 + 80);
    *(uint128_u *)local_58 = *(uint128_u *)(v5 + 96);
    *(uint128_u *)local_48 = *(uint128_u *)(v5 + 112);
    if (v1->f0x348_32 != v18) {
        if (v1->f0x34c_32 != v18) {
            v23 = 0;
            goto L_b15;
        }
        v24 = v1->f0x344_32;
    } else {
        v24 = v1->f0x340_32;
    }
    if (v24 == -1 || (v2->f0x590_8 & 4) == 0) {
        v23 = 0;
    } else {
        v23 = 1;
    }
L_b15:
    if (!(v22 + v21 >= 0.0f)) {
        v25 = 0xbf800000;
    } else {
        v25 = 0x3f800000;
    }
    *(uint32_u *)&local_78[12] = v25;
    if (v23 != 0) {
        v26 = 0x3f800000;
    } else {
        v26 = 0;
    }
    v27 = a2->f0x20_8 & 1;
    *(uint32_u *)&local_68[12] = v26;
    *(uint32_u *)&local_58[12] = 0;
    *(uint32_u *)&local_48[12] = 0;
    if (v27 == 0) {
        sub_1405778a0(a2);
    }
    v28 = a1->f0x12_16;
    v29 = v28 > 63 ? 64 : (uint32_t)v28;
    if (v29 != 0) {
        v30 = *(ptr_u *)&g_1424f43b0;
        VCALL(v30, 131)(v30, a2->f0x58_64, a1->f0xe_16, a1->f0x10_16, v29, local_78, 0xffffffff) /* likely */;
    }
    return;
}
