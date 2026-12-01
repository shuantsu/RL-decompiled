/* sub_14081a310 @ 0x14081a310
 * 1015 bytes, 24 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081a397 sub_14094d270
 *   0x14081a3a6 sub_1403378d0
 *   0x14081a4a4 sub_14073d160
 *   0x14081a500 sub_14080c130
 *   0x14081a598 sub_14073d160
 *   0x14081a631 sub_14073d160
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14081a310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14081a310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[484];
    union { uint32_t f0x280_32; float f0x280_f32; };
    uint8_t _pad_0x284[444];
    uint64_t f0x440_64; /* struct s_14081a310_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a310_0) == 1096, "");

struct s_14080c130_1; /* likely: accessed elsewhere (types.h) */

struct s_14081a310_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a310_2) == 12, "");

struct s_14081a310_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a310_1) == 12, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14081a310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081a310_32) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14081a310 sub_14081a310 (1015 bytes)
// likely: the result (heuristic)
int32_t sub_14081a310(struct s_14081a310_0 *a1, struct s_14081a310_1 *a2, struct s_14081a310_2 *a3, struct s_14080c130_1 *a4, uint32_t a5)
{
    float v1, v2, v4, v5, v10, v12, v13, v14, v16, v17, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31,
        v32, v33, v36, v37, v39, v40;
    struct s_14094d270_0 *v3;
    struct s_14081a310_0 *v6;
    struct s_14081a310_32 *v7;
    uint32_t v8, v9, v18, v34, v41;
    struct s_140737860_0 *v11;
    void *v15, *v38;
    bool v19;
    uint64_t v20;
    struct s_140737860_0 *v26;
    struct s_140737860_0 *v35;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;

    v1 = a1->f0x98_f32;
    v2 = a1->f0x280_f32;
    v3 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_e8 = a1->f0x90_64;
    v4 = v2 * 0.0f * -1.0f;
    v5 = v2 * -1.0f * -1.0f;
    if ((uint32_t)sub_14094d270(v3) == 0) {
        v6 = a1;
    } else {
        v6 = (struct s_14081a310_0 *)sub_1403378d0(a1->f0x50_64, 0);
    }
    v7 = (struct s_14081a310_32 *)v6->f0x440_64;
    if (v7 == NULL) {
        *(uint64_u *)local_f8 = 0;
        local_f0 = 0;
    } else {
        v8 = v7->f0x258_32;
        v9 = v7->f0x25c_32;
        *(uint32_u *)local_f8 = v9;
        *(uint32_u *)&local_f8[4] = v9;
        local_f0 = v8;
    }
    v10 = a2->f0x0_f32;
    v11 = *(ptr_u *)&g_1424ffc98;
    local_b8 = 0;
    *(uint128_u *)local_d8 = 0;
    local_a8 = 0;
    v12 = v10 + a3->f0x0_f32;
    *(uint128_u *)local_c8 = 0;
    local_b0 = 0x3f800000;
    local_108 = as_u32(v12);
    v13 = a2->f0x4_f32 + a3->f0x4_f32;
    local_ac = 0xffffffff;
    local_98 = 0;
    local_88 = 0;
    local_80 = 0;
    local_104 = as_u32(v13);
    v14 = a2->f0x8_f32 + a3->f0x8_f32;
    local_78 = 0xffffffff;
    local_74 = 0;
    local_100 = as_u32(v14);
    sub_14073d160(v11, local_d8, a1, &local_108, a3, 8414, local_f8, 0);
    v15 = *(ptr_u *)&local_d8[8];
    if (v15 == NULL) {
        v16 = a2->f0x4_f32 + a3->f0x4_f32;
        a3->f0x0_f32 = v10 + a3->f0x0_f32;
        v17 = a2->f0x8_f32 + a3->f0x8_f32;
        a3->f0x4_f32 = v16;
        a3->f0x8_f32 = v17;
    } else {
        v18 = *(uint32_u *)&local_c8[8];
        a3->f0x0_64 = *(uint64_u *)local_c8;
        a3->f0x8_32 = v18;
    }
    v19 = a4 == NULL;
    if (!v19 && v15 == a4) {
        v20 = sub_14080c130(a1, a4);
        return v20;
    }
    v21 = as_f32(local_b0);
    if (!(1.0f > v21)) {
        v22 = a3->f0x4_f32 - *(float_u *)&local_e8[4];
        v23 = a3->f0x0_f32 - *(float_u *)local_e8;
        v24 = a3->f0x8_f32 - v1;
        v25 = as_f32(a5);
        return (uint64_t)!(v25 * v25 > v22 * v22 + v23 * v23 + v24 * v24);
    }
    v26 = *(ptr_u *)&g_1424ffc98;
    v27 = 1.0f - v21;
    v28 = v27 * v10;
    local_108 = as_u32(v4 + a3->f0x0_f32);
    v29 = v27 * a2->f0x4_f32;
    v30 = v27 * a2->f0x8_f32;
    v31 = v4 + a3->f0x4_f32;
    local_100 = as_u32(v5 + a3->f0x8_f32);
    local_104 = as_u32(v31);
    sub_14073d160(v26, local_d8, a1, &local_108, a3, 8414, local_f8, 0);
    if (*(uint64_u *)&local_d8[8] == 0) {
        v32 = v4 + a3->f0x0_f32;
        v33 = v4 + a3->f0x4_f32;
        a3->f0x8_f32 = v5 + a3->f0x8_f32;
        a3->f0x0_f32 = v32;
        a3->f0x4_f32 = v33;
    } else {
        v34 = *(uint32_u *)&local_c8[8];
        a3->f0x0_64 = *(uint64_u *)local_c8;
        a3->f0x8_32 = v34;
    }
    v35 = *(ptr_u *)&g_1424ffc98;
    v36 = v29 + a3->f0x4_f32;
    local_108 = as_u32(v28 + a3->f0x0_f32);
    v37 = v30 + a3->f0x8_f32;
    local_104 = as_u32(v36);
    local_100 = as_u32(v37);
    sub_14073d160(v35, local_d8, a1, &local_108, a3, 8414, local_f8, 0);
    v38 = *(ptr_u *)&local_d8[8];
    if (v38 == NULL) {
        v39 = v29 + a3->f0x4_f32;
        v40 = v30 + a3->f0x8_f32;
        a3->f0x0_f32 = v28 + a3->f0x0_f32;
        a3->f0x4_f32 = v39;
        a3->f0x8_f32 = v40;
    } else {
        v41 = *(uint32_u *)&local_c8[8];
        a3->f0x0_64 = *(uint64_u *)local_c8;
        a3->f0x8_32 = v41;
    }
    if (!v19 && v38 == a4) {
        v20 = sub_14080c130(a1, a4);
        return v20;
    }
    v22 = a3->f0x4_f32 - *(float_u *)&local_e8[4];
    v23 = a3->f0x0_f32 - *(float_u *)local_e8;
    v24 = a3->f0x8_f32 - v1;
    v25 = as_f32(a5);
    return (uint64_t)!(v25 * v25 > v22 * v22 + v23 * v23 + v24 * v24);
}
