/* sub_1418be3b0 @ 0x1418be3b0
 * 724 bytes, 11 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418be458 sub_14178c850
 *   0x1418be49a sub_14176b480
 *   0x1418be4c4 sub_141788780
 *   0x1418be4d4 sub_141771df0
 *   0x1418be4dc sub_1417bd820
 *   0x1418be56d sub_1417bd820
 *   0x1418be646 sub_141875d50
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418be3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418be3b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be3b0_1) == 420, "");

struct s_1418be3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be3b0_32) == 136, "");

struct s_14176b480_2; /* likely: accessed elsewhere (types.h) */

struct s_14176b480_0; /* likely: accessed elsewhere (types.h) */

struct s_1418be3b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be3b0_33) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418be3b0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be3b0_34) == 48, "");

struct s_1418be3b0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be3b0_35) == 36, "");

struct s_1418be3b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be3b0_36) == 420, "");

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1418be3b0 sub_1418be3b0 (724 bytes)
// likely: that there is no result (heuristic)
void sub_1418be3b0(uint64_t a1, struct s_1418be3b0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    struct s_1418be3b0_32 *v1;
    uint64_t v2, v10, v11;
    void *v3, *v5;
    uint16_t v4, v24, v26;
    struct s_14176b480_2 *v6;
    struct s_1418be3b0_33 *v7;
    float v8, v12, v14, v15, v16, v17, v18, v20, v21, v22, v27, v28;
    struct s_14176b480_0 *v9;
    struct s_1418be3b0_34 *v13;
    struct s_1418be3b0_35 *v19;
    struct s_1418be3b0_36 *v23;
    uint128_t v25;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_0 = a1;
    v1 = (struct s_1418be3b0_32 *)a9;
    v2 = a10;
    v3 = (void *)v1->f0x78_64;
    if (v3 == NULL) {
        v4 = a2->f0x1a2_16;
    } else {
        v4 = *(uint16_u *)(v3 + (v2 << 1));
    }
    v5 = (void *)v1->f0x80_64;
    *(uint16_u *)&a9 = v4;
    if (v5 != NULL) {
        v2 = *(uint32_u *)(v5 + (v2 << 2));
    }
    v6 = (struct s_14176b480_2 *)a7;
    v7 = (struct s_1418be3b0_33 *)a8;
    v8 = as_f32(a6);
    v9 = (struct s_14176b480_0 *)a5;
    v10 = 2;
    do {
        sub_14178c850(v7, local_80);
        sub_14176b480(v9, local_80, v6, (void *)v6 + 12, (void *)v6 + 24, &a5, local_a8, shadow_1, 1, /*out rax*/ &v11);
        if ((uint8_t)v11 == 0) goto continue_b9;
        v12 = as_f32((uint32_t)a5);
        if (!(v12 >= v8)) {
            sub_141771df0(v9, &local_a0, sub_141788780(local_70, v12, v7));
            v13 = (struct s_1418be3b0_34 *)sub_1417bd820(a2);
            v14 = as_f32(local_a0);
            v15 = as_f32(local_9c);
            v16 = as_f32(local_98);
            v17 = v15 * v13->f0x10_f32 + v14 * v13->f0xc_f32 + v16 * v13->f0x14_f32 + v13->f0x28_f32;
            v18 = v15 * v13->f0x1c_f32 + v14 * v13->f0x18_f32 + v16 * v13->f0x20_f32 + v13->f0x2c_f32;
            local_a0 = as_u32(v15 * v13->f0x4_f32 + v14 * v13->f0x0_f32 + v16 * v13->f0x8_f32 + v13->f0x24_f32);
            local_9c = as_u32(v17);
            local_98 = as_u32(v18);
            v19 = (struct s_1418be3b0_35 *)sub_1417bd820(a2);
            v20 = v7->f0x0_f32;
            v21 = v7->f0x4_f32;
            v22 = v7->f0x8_f32;
            v23 = (struct s_1418be3b0_36 *)shadow_0;
            v24 = a9;
            v25 = (uint128_t)as_u32(as_f32((uint32_t)a5) - v8);
            v26 = v23->f0x1a2_16;
            v27 = v21 * v19->f0x4_f32 + v20 * v19->f0x0_f32 + v22 * v19->f0x8_f32;
            v28 = v20 * v19->f0x18_f32 + v21 * v19->f0x1c_f32 + v22 * v19->f0x20_f32;
            local_8c = as_u32(v20 * v19->f0xc_f32 + v21 * v19->f0x10_f32 + v22 * v19->f0x14_f32);
            local_90 = as_u32(v27);
            local_88 = as_u32(v28);
            sub_141875d50(shadow_2, v23, a2, v25, &local_a0, &local_90, v26, v24, 0xffffffff, (uint32_t)v2);
        }
    continue_b9:
        v9 = (void *)v9 + 12;
        v10 = v10 - 1;
    } while (v10 != 0);
    return;
}
