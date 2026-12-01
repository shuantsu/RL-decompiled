/* sub_1404ee270 @ 0x1404ee270
 * 695 bytes, 23 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ee2ef memcpy (import)
 *   0x1404ee35e sub_1405778a0
 *   0x1404ee3a6 (indirect)
 *   0x1404ee469 sub_1405778a0
 *   0x1404ee4b1 (indirect)
 *   0x1404ee4c0 sub_1405778a0
 *   0x1404ee50c (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bad408 slot 4, class_141bb02b8 slot 4, class_141d55cd0 slot 4, class_141d6d298 slot 4, class_141d6d2c0 slot 4
 * vtable slots:
 *   slot 4 of 0x141bad408 vtable_141bad408 [code]
 *   slot 4 of 0x141bb02b8 vtable_141bb02b8 [code]
 *   slot 4 of 0x141d55cd0 vtable_141d55cd0 [code]
 *   slot 4 of 0x141d6d298 vtable_141d6d298 [code]
 *   slot 4 of 0x141d6d2c0 vtable_141d6d2c0 [code]
 * interface:
 *   signature: void sub_1404ee270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ee270_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee270_2) == 200, "");

struct s_1404ee270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee270_0) == 26, "");

struct s_1404ee270_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[55];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee270_1) == 96, "");

struct s_1404ee270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ee270_32) == 684, "");

// 0x1404ee270 sub_1404ee270 (695 bytes)
// likely: that there is no result (heuristic)
void sub_1404ee270(struct s_1404ee270_0 *a1, struct s_1404ee270_1 *a2, struct s_1404ee270_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1404ee270_32 *v2;
    void *v3, *v12, *v15, *v17, *v18, *v22, *v25;
    uint128_t v4, v5;
    float v6, v8, v13, v14, v16;
    uint32_t v7, v11, v19, v21, v24;
    uint8_t v9;
    uint16_t v10, v20, v23;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0xc0_64;
    v2 = (struct s_1404ee270_32 *)a5;
    v3 = (void *)(((v1 == 0 ? (uint64_t)a3 : 0) | v1) + (int64_t)a4 * 192);
    if ((uint64_t)&local_68 > (uint64_t)v3 + 44 || (uint64_t)&local_48[12] < (uint64_t)v3) {
        v4 = *(uint128_u *)(v3 + 16);
        local_68 = *(uint128_u *)v3;
        v5 = *(uint128_u *)(v3 + 32);
        local_58 = v4;
        *(uint128_u *)local_48 = v5;
    } else {
        memcpy(&local_68, v3, 48) /* likely */;
    }
    v6 = *(float_u *)(v3 + 52) + v2->f0x2a4_f32;
    v7 = a2->f0x20_32;
    local_38 = as_u32(*(float_u *)(v3 + 48) + v2->f0x2a0_f32);
    v8 = *(float_u *)(v3 + 56);
    local_34 = as_u32(v6);
    local_30 = as_u32(v8 + v2->f0x2a8_f32);
    local_2c = *(uint32_u *)(v3 + 60);
    if (((uint8_t)v7 & 1) != 0) {
        v9 = v7;
    } else {
        sub_1405778a0(a2);
        v9 = a2->f0x20_32;
    }
    v10 = a1->f0xc_16;
    v11 = v10 > 63 ? 64 : (uint32_t)v10;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 131)(v12, a2->f0x58_64, a1->f0x8_16, a1->f0xa_16, v11, &local_68, 0xffffffff) /* likely */;
        v9 = a2->f0x20_32;
    }
    if (a1->f0x12_16 != 0) {
        v13 = *(float_u *)(v3 + 24);
        v14 = *(float_u *)(v3 + 8);
        v15 = v3 + 36;
        v16 = *(float_u *)(v3 + 4);
        v17 = v3 + 20;
        v18 = v3 + 40;
        if (!((*(float_u *)v17 * *(float_u *)v18 - v13 * *(float_u *)v15) * *(float_u *)v3 - (v16 * *(float_u *)v18 - v14 * *(float_u *)v15) * *(float_u *)(v3 + 16) + (v16 * v13 - v14 * *(float_u *)v17) * *(float_u *)(v3 + 32) >= 0.0f)) {
            v19 = 0xbf800000;
        } else {
            v19 = 0x3f800000;
        }
        shadow_3 = v19;
        if ((v9 & 1) == 0) {
            sub_1405778a0(a2);
        }
        v20 = a1->f0x12_16;
        v21 = v20 > 3 ? 4 : (uint32_t)v20;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 131)(v22, a2->f0x58_64, a1->f0xe_16, a1->f0x10_16, v21, &shadow_3, 0xffffffff) /* likely */;
        }
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v23 = a1->f0x18_16;
    v24 = v23 > 63 ? 64 : (uint32_t)v23;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 131)(v25, a2->f0x58_64, a1->f0x14_16, a1->f0x16_16, v24, v3 + 64, 0xffffffff) /* likely */;
    }
    return;
}
