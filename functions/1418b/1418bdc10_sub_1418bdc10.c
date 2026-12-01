/* sub_1418bdc10 @ 0x1418bdc10
 * 956 bytes, 13 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bddec sub_1417f6340
 *   0x1418bde0d sub_1417bd820
 *   0x1418bde9f sub_1417bd820
 *   0x1418bdf6f sub_141875d50
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418bdc10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bdc10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdc10_1) == 420, "");

struct s_1418bdc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdc10_32) == 136, "");

struct s_1417f6340_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bdc10_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdc10_33) == 12, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1418bdc10_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418bdc10_34) == 48, "");

struct s_1418bdc10_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418bdc10_35) == 36, "");

struct s_1418bdc10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[418];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdc10_36) == 420, "");

struct s_141875d50_1; /* likely: accessed elsewhere (types.h) */

struct s_141875d50_0; /* likely: accessed elsewhere (types.h) */

// 0x1418bdc10 sub_1418bdc10 (956 bytes)
// likely: that there is no result (heuristic)
void sub_1418bdc10(uint64_t a1, struct s_1418bdc10_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    struct s_1418bdc10_32 *v1;
    uint64_t v2, v25;
    void *v3, *v5, *v7, *v10, *v16;
    uint16_t v4, v40, v42;
    struct s_1417f6340_3 *v6;
    struct s_1418bdc10_33 *v8;
    float v9, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v31, v32, v34, v35,
        v36, v39, v44;
    uint32_t v11, v13;
    struct s_1418bdc10_34 *v26;
    struct s_1417bd820_0 *v30;
    struct s_1418bdc10_35 *v33;
    struct s_1418bdc10_36 *v37;
    struct s_141875d50_1 *v38;
    uint128_t v41;
    struct s_141875d50_0 *v43;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = a1;
    v1 = (struct s_1418bdc10_32 *)a9;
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
    v6 = (struct s_1417f6340_3 *)a5;
    v7 = (void *)a7;
    v8 = (struct s_1418bdc10_33 *)a8;
    v9 = as_f32(a6);
    v10 = v7 + 8;
    v11 = 0;
    do {
        v12 = *(float_u *)(v10 - 8);
        v13 = v11 + 1;
        v14 = *(float_u *)(v10 - 4);
        v15 = *(float_u *)v10;
        v16 = v7 + (uint64_t)(v13 % 3) * 12;
        v17 = *(float_u *)v16;
        v18 = *(float_u *)(v16 + 4);
        v19 = *(float_u *)(v16 + 8);
        v20 = v17 - v12;
        v21 = v18 - v14;
        v22 = v19 - v15;
        v23 = f32_sqrt(v21 * v21 + v20 * v20 + v22 * v22);
        if (f32_lessgreater(v23, 0.0f)) {
            v24 = 0.01f / v23;
            v20 = v20 * v24;
            v21 = v21 * v24;
            v22 = v22 * v24;
        }
        local_f0 = as_u32(v12 - v20);
        local_ec = as_u32(v14 - v21);
        local_e8 = as_u32(v15 - v22);
        local_100 = as_u32(v17 + v20);
        local_fc = as_u32(v18 + v21);
        local_f8 = as_u32(v19 + v22);
        sub_1417f6340(&local_f0, &local_100, v8, v6, (void *)v6 + 12, &local_118, &local_110, /*out rax*/ &v25);
        if ((uint32_t)v25 == 0) goto continue_b11;
        if (!(as_f32(local_118) >= v9)) {
            v26 = (struct s_1418bdc10_34 *)sub_1417bd820(shadow_1);
            v27 = as_f32(local_110);
            v28 = as_f32(local_10c);
            v29 = as_f32(local_108);
            v30 = (struct s_1417bd820_0 *)shadow_1;
            v31 = v28 * v26->f0x10_f32 + v27 * v26->f0xc_f32 + v29 * v26->f0x14_f32 + v26->f0x28_f32;
            v32 = v28 * v26->f0x1c_f32 + v27 * v26->f0x18_f32 + v29 * v26->f0x20_f32 + v26->f0x2c_f32;
            local_110 = as_u32(v28 * v26->f0x4_f32 + v27 * v26->f0x0_f32 + v29 * v26->f0x8_f32 + v26->f0x24_f32);
            local_10c = as_u32(v31);
            local_108 = as_u32(v32);
            v33 = (struct s_1418bdc10_35 *)sub_1417bd820(v30);
            v34 = v8->f0x0_f32;
            v35 = v8->f0x4_f32;
            v36 = v8->f0x8_f32;
            v37 = (struct s_1418bdc10_36 *)shadow_0;
            v38 = (struct s_141875d50_1 *)shadow_1;
            v39 = v34 * v33->f0xc_f32 + v35 * v33->f0x10_f32 + v36 * v33->f0x14_f32;
            v40 = a9;
            v41 = (uint128_t)as_u32(as_f32(local_118) - v9);
            v42 = v37->f0x1a2_16;
            v43 = (struct s_141875d50_0 *)shadow_2;
            v44 = v34 * v33->f0x18_f32 + v35 * v33->f0x1c_f32 + v36 * v33->f0x20_f32;
            local_e0 = as_u32(v35 * v33->f0x4_f32 + v34 * v33->f0x0_f32 + v36 * v33->f0x8_f32);
            local_dc = as_u32(v39);
            local_d8 = as_u32(v44);
            sub_141875d50(v43, v37, v38, v41, &local_110, &local_e0, v42, v40, 0xffffffff, (uint32_t)v2);
        }
    continue_b11:
        v10 = v10 + 12;
        v11 = v13;
    } while (v11 < 3);
    return;
}
