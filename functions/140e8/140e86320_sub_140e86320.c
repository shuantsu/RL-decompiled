/* sub_140e86320 @ 0x140e86320
 * 495 bytes, 15 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e86352 (indirect)
 *   0x140e86357 sub_1405eceb0
 *   0x140e86383 sub_1406565a0
 *   0x140e863b6 sub_14038ce70
 *   0x140e863f6 sub_140388610
 *   0x140e86475 sqrt (import)
 *   0x140e86493 sub_14036f8c0
 *   0x140e864ae sub_1406536a0
 *   0x140e864c8 sub_14036f8c0
 *   0x140e864fc sub_1405d5570
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e86320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e86320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86320_1) == 48, "");

struct s_140e86320_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* struct s_140e86320_34 * */
            uint8_t _pad_0x98[404];
            uint32_t f0x22c_32;
            uint32_t f0x230_32;
            uint32_t f0x234_32;
            union { uint32_t f0x238_32; float f0x238_f32; };
            uint8_t _pad_0x23c[252];
            union { uint32_t f0x338_32; float f0x338_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[556];
            uint64_t f0x22c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86320_0) == 828, "");

struct s_1406536a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e86320_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86320_32) == 12, "");

struct s_140e86320_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86320_33) == 12, "");

struct s_140e86320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e86320_34) == 156, "");

// 0x140e86320 sub_140e86320 (495 bytes)
// likely: that there is no result (heuristic)
void sub_140e86320(struct s_140e86320_0 *a1, struct s_140e86320_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1406536a0_0 *v4;
    struct s_140e86320_32 *v5;
    uint32_t v6, v7;
    struct s_140e86320_33 *v8;
    struct s_140e86320_34 *v9;
    float v10, v11, v12, v13, v14, v19, v20;
    uint128_t v15, v17, v18;
    double v16;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_28[12];
    uint8_t local_1c[20];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    v4 = (struct s_1406536a0_0 *)sub_1405eceb0(a1);
    if (a1->f0x90_64 == 0 || v4 == NULL) {
        return;
    }
    sub_1406565a0(v4, &local_38, &local_58);
    if (local_58 != a1->f0x22c_32 || local_54 != a1->f0x230_32 || local_50 != a1->f0x234_32) {
        v5 = (struct s_140e86320_32 *)sub_14038ce70(&local_58, local_28);
        v6 = (uint128_t)v5->f0x8_32 ^ 0x80000000;
        v7 = v5->f0x0_32;
        local_44 = v5->f0x4_32 ^ 0x80000000;
        local_48 = v7 ^ 0x80000000;
        local_40 = v6;
        v8 = (struct s_140e86320_33 *)sub_140388610(&local_48, local_1c);
        a1->f0x22c_64 = v8->f0x0_64;
        a1->f0x234_32 = v8->f0x8_32;
    }
    v9 = (struct s_140e86320_34 *)a1->f0x90_64;
    shadow_0 = 0x3f800000;
    v10 = v9->f0x94_f32 - as_f32(local_34);
    v11 = v9->f0x90_f32 - as_f32(local_38);
    v12 = v9->f0x98_f32 - as_f32(local_30);
    v13 = v12 * v12;
    v14 = v10 * v10 + v11 * v11 + v13;
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
    if (0.0 > as_f64((uint64_t)v15)) {
        v16 = as_f64((uint64_t)sqrt(v15, v13, v15, v14) /* likely */);
    } else {
        v16 = as_f64((uint64_t)v_fsqrt64x2(v15));
    }
    a1->f0x238_32 = (uint32_t)sub_14036f8c0((void *)a1 + 776, (float)v16, &shadow_0, 0);
    shadow_0 = 0x3f800000;
    sub_1406536a0(v4, /*out xmm0*/ &v17);
    v18 = sub_14036f8c0((void *)a1 + 800, v17, &shadow_0, 0);
    v19 = as_f32((uint32_t)v18) * a1->f0x238_f32;
    v20 = a1->f0x338_f32;
    a1->f0x238_f32 = v19;
    if (v20 > 0.0f) {
        a1->f0x238_f32 = v20 * v19;
    }
    sub_1405d5570(a1);
    return;
}
