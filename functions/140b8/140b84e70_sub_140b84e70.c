/* sub_140b84e70 @ 0x140b84e70
 * 417 bytes, 13 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b84eec memcpy (import)
 *   0x140b84f5a sub_1405778a0
 *   0x140b84f9f (indirect)
 *   0x140b84fae sub_1405778a0
 *   0x140b84ff2 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d600f0 slot 4, class_141d60330 slot 4
 * vtable slots:
 *   slot 4 of 0x141d600f0 vtable_141d600f0 [code]
 *   slot 4 of 0x141d60330 vtable_141d60330 [code]
 * interface:
 *   signature: void sub_140b84e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b84e70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84e70_2) == 200, "");

struct s_140b84e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84e70_0) == 24, "");

struct s_140b84e70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84e70_1) == 96, "");

struct s_140b84e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b84e70_32) == 684, "");

// 0x140b84e70 sub_140b84e70 (417 bytes)
// likely: that there is no result (heuristic)
void sub_140b84e70(struct s_140b84e70_0 *a1, struct s_140b84e70_1 *a2, struct s_140b84e70_2 *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_140b84e70_32 *v2;
    void *v3, *v11, *v14;
    uint128_t v4, v5;
    uint8_t v6;
    float v7, v8;
    uint16_t v9, v12;
    uint32_t v10, v13;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a3->f0xc0_64;
    v2 = (struct s_140b84e70_32 *)a5;
    v3 = (void *)(((v1 == 0 ? (uint64_t)a3 : 0) | v1) + (int64_t)a4 * 192);
    if ((uint64_t)&local_48 <= (uint64_t)v3 + 44) {
        if ((uint64_t)&local_28[12] >= (uint64_t)v3) {
            memcpy(&local_48, v3, 48) /* likely */;
            goto L_b4;
        }
    }
    v4 = *(uint128_u *)(v3 + 16);
    local_48 = *(uint128_u *)v3;
    v5 = *(uint128_u *)(v3 + 32);
    local_38 = v4;
    *(uint128_u *)local_28 = v5;
L_b4:
    v6 = a2->f0x20_8 & 1;
    v7 = *(float_u *)(v3 + 52) + v2->f0x2a4_f32;
    local_18 = as_u32(*(float_u *)(v3 + 48) + v2->f0x2a0_f32);
    v8 = *(float_u *)(v3 + 56) + v2->f0x2a8_f32;
    local_14 = as_u32(v7);
    local_10 = as_u32(v8);
    local_c = *(uint32_u *)(v3 + 60);
    if (v6 == 0) {
        sub_1405778a0(a2);
    }
    v9 = a1->f0x10_16;
    v10 = v9 > 63 ? 64 : (uint32_t)v9;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 131)(v11, a2->f0x58_64, a1->f0xc_16, a1->f0xe_16, v10, &local_48, 0xffffffff) /* likely */;
    }
    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v12 = a1->f0x16_16;
    v13 = v12 > 63 ? 64 : (uint32_t)v12;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 131)(v14, a2->f0x58_64, a1->f0x12_16, a1->f0x14_16, v13, v3 + 64, 0xffffffff) /* likely */;
    }
    return;
}
