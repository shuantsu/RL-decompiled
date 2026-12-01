/* sub_14110f310 @ 0x14110f310
 * 929 bytes, 48 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110f33d sub_14110f280
 *   0x14110f42f sub_141112070
 *   0x14110f440 sub_14110f1f0
 *   0x14110f474 sub_14110f1f0
 *   0x14110f4f6 sub_141115fb0
 *   0x14110f571 sub_141115170
 *   0x14110f5b5 sub_141115fb0
 *   0x14110f5f3 sub_141116a50
 *   0x14110f61c sub_141114a60
 *   0x14110f628 sub_141114ab0
 *   0x14110f63c sub_141114540
 *   0x14110f65a sub_141114330
 *   0x14110f665 sub_141111dd0
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14110f310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14110f310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_1) == 244, "");

struct s_14110f310_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* struct s_14110f310_1 * */
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64;
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[28];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[72];
            uint32_t f0xc4_32;
            uint8_t _pad_0xc8[1276];
            uint32_t f0x5c4_32;
            uint32_t f0x5c8_32;
            uint8_t _pad_0x5cc[17784];
            uint8_t f0x4b44_8;
            uint8_t _pad_0x4b45[1183];
            uint32_t f0x4fe4_32;
            uint8_t _pad_0x4fe8[36];
            uint64_t f0x500c_64;
            uint8_t _pad_0x5014[16];
            uint64_t f0x5024_64;
            uint8_t _pad_0x502c[16];
            uint64_t f0x503c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad1_0x20[12];
            uint32_t f0x2c_32;
            uint8_t _pad1_0x30[12];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_0) == 20548, "");

struct s_14110f310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_32) == 40, "");

struct s_14110f310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_33) == 96, "");

struct s_14110f310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_34) == 14, "");

struct s_14110f310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_35) == 40, "");

struct s_14110f310_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_36) == 96, "");

struct s_14110f310_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_37) == 32, "");

struct s_14110f310_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_38) == 40, "");

struct s_14110f310_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_39) == 24, "");

struct s_14110f310_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_40) == 40, "");

struct s_14110f310_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_41) == 88, "");

struct s_14110f310_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f310_42) == 40, "");

struct s_141115170_3; /* likely: accessed elsewhere (types.h) */

// 0x14110f310 sub_14110f310 (929 bytes)
// likely: that there is no result (heuristic)
void sub_14110f310(struct s_14110f310_0 *a1, struct s_14110f310_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12, v15, v17, v21, v23, v27, v28, v32, v35, v37;
    struct s_14110f310_32 *v3;
    struct s_14110f310_33 *v5;
    struct s_14110f310_34 *v7;
    struct s_14110f310_35 *v9;
    struct s_14110f310_36 *v11;
    struct s_14110f310_37 *v13;
    void *v14, *v34, *v39, *v40;
    struct s_14110f310_38 *v16;
    struct s_14110f310_1 *v18, *v20, *v30;
    struct s_14110f310_39 *v19;
    struct s_14110f310_40 *v22;
    struct s_14110f310_41 *v24;
    uint64_t v25, v36, v38, v43;
    uint128_t v26, v41, v42;
    bool v29;
    struct s_14110f310_42 *v31;
    struct s_141115170_3 *v33;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x8_64 = (uint64_t)a2;
    sub_14110f280((void *)a1 + 16, a2, a2);
    if (a3 != -1) {
        v1 = a3;
    } else {
        v2 = a1->f0x1c_32;
        if (v2 != 0) {
            v3 = (struct s_14110f310_32 *)(v2 + a1->f0x8_64);
        } else {
            v3 = NULL;
        }
        v4 = v3->f0x24_32;
        if (v4 != 0) {
            v5 = (struct s_14110f310_33 *)(v4 + a1->f0x8_64);
        } else {
            v5 = NULL;
        }
        v6 = v5->f0x5c_32;
        if (v6 != 0) {
            v7 = (struct s_14110f310_34 *)(v6 + a1->f0x8_64);
        } else {
            v7 = NULL;
        }
        v1 = v7->f0xc_16;
    }
    a1->f0x4_32 = v1;
    v8 = a1->f0x1c_32;
    if (v8 != 0) {
        v9 = (struct s_14110f310_35 *)(v8 + a1->f0x8_64);
    } else {
        v9 = NULL;
    }
    v10 = v9->f0x24_32;
    if (v10 != 0) {
        v11 = (struct s_14110f310_36 *)(v10 + a1->f0x8_64);
    } else {
        v11 = NULL;
    }
    v12 = v11->f0x5c_32;
    if (v12 != 0) {
        v13 = (struct s_14110f310_37 *)(v12 + a1->f0x8_64);
    } else {
        v13 = NULL;
    }
    a1->f0x0_32 = v_sitof32x4((uint128_t)v13->f0x1c_32);
    *(uint128_u *)((void *)a1 + 84) = *(uint128_u *)((void *)a2 + 128);
    *(uint128_u *)((void *)a1 + 100) = *(uint128_u *)((void *)a2 + 144);
    *(uint128_u *)((void *)a1 + 116) = *(uint128_u *)((void *)a2 + 160);
    *(uint128_u *)((void *)a1 + 132) = *(uint128_u *)((void *)a2 + 176);
    *(uint128_u *)((void *)a1 + 148) = *(uint128_u *)((void *)a2 + 192);
    v14 = (void *)a1 + 164;
    *(uint128_u *)v14 = *(uint128_u *)((void *)a2 + 208);
    *(uint128_u *)((void *)a1 + 180) = *(uint128_u *)((void *)a2 + 224);
    a1->f0xc4_32 = a2->f0xf0_32;
    sub_141112070(a1);
    if ((int32_t)a1->f0x78_32 >= 301) {
        sub_14110f1f0(a1);
    }
    v15 = a1->f0x1c_32;
    if (v15 != 0) {
        v16 = (struct s_14110f310_38 *)(v15 + a1->f0x8_64);
    } else {
        v16 = NULL;
    }
    v17 = v16->f0x24_32;
    v18 = (struct s_14110f310_1 *)a1->f0x8_64;
    if (v17 != 0) {
        v19 = (void *)v18 + v17;
    } else {
        v19 = NULL;
    }
    if ((int32_t)v19->f0x14_32 > 3) {
        v20 = v18;
    } else {
        sub_14110f1f0(a1);
        v18 = (struct s_14110f310_1 *)a1->f0x8_64;
        v20 = v18;
    }
    v21 = a1->f0x1c_32;
    if (v21 == 0) {
        v22 = NULL;
    } else {
        v22 = (void *)v18 + v21;
    }
    v23 = v22->f0x24_32;
    if (v23 != 0) {
        v24 = (void *)v18 + v23;
    } else {
        v24 = NULL;
        v18 = v21 != 0 ? v18 : v20;
    }
    v25 = a1->f0x18_64;
    v26 = v_sitof32x4((uint128_t)a1->f0x78_32);
    *(uint64_u *)shadow_0 = 0;
    *(uint16_u *)shadow_0 = 1;
    *(uint32_u *)&shadow_0[4] = v24->f0x54_32;
    sub_141115fb0((void *)a1 + 320, v25, *(uint64_u *)shadow_0, v18, a1->f0x4_32, a1->f0x0_32, (uint32_t)v26, (void *)a1 + 128);
    v27 = a1->f0x5c4_32;
    v28 = a1->f0x2c_32;
    a1->f0x40_32 = v27;
    a1->f0x4fe4_32 = a1->f0x5c8_32;
    v29 = v28 != 0;
    a1->f0x4b44_8 = v29;
    a1->f0x48_32 = 0;
    a1->f0x4c_32 = 0x3f800000;
    if (v28 != 0) {
        v30 = (struct s_14110f310_1 *)a1->f0x8_64;
        if (v29) {
            v31 = (void *)v30 + v28;
        } else {
            v31 = NULL;
        }
        v32 = v31->f0x24_32;
        if (v32 == 0) {
            v33 = NULL;
        } else {
            v33 = (void *)v30 + v32;
        }
        sub_141115170(shadow_0, v27, a1->f0xc4_32, v33, v30);
        v34 = (void *)a1 + 1576;
        sub_141115fb0(v34, a1->f0x28_64, *(uint64_u *)shadow_0, a1->f0x8_64, a1->f0x4_32, a1->f0x0_32, (uint32_t)v_sitof32x4((uint128_t)a1->f0x78_32), v14);
        v35 = *(uint32_u *)&shadow_0[4];
        if (v35 == 0) {
            v36 = 0;
        } else {
            v36 = v35 + a1->f0x8_64;
        }
        sub_141116a50(v34, *(uint16_u *)v36, 2, a1->f0xc4_32, v27, a1->f0x4fe4_32);
    }
    v37 = a1->f0x3c_32;
    if (v37 != 0) {
        v38 = a1->f0x8_64;
        if (v37 + v38 != 0) {
            v39 = (void *)a1 + 0x4b48;
            sub_141114a60(v39, a1->f0x38_64, v38, a1->f0x4_32, 1);
            sub_141114ab0(v39);
        }
    }
    v40 = (void *)a1 + 0x4db8;
    sub_141114540(v40, a1->f0x0_32, a1->f0x4_32);
    v41 = v_sitof32x4((uint128_t)a1->f0x6c_32);
    sub_141114330(v40, insert128(v41, as_u32(as_f32((uint32_t)v41) * a1->f0x40_f32), 0, 32), a1->f0x70_32);
    sub_141111dd0(a1, v27);
    v42 = *(uint128_u *)((void *)a1 + 0x502c);
    v43 = a1->f0x503c_64;
    *(uint128_u *)((void *)a1 + 0x4ffc) = v42;
    *(uint128_u *)((void *)a1 + 0x5014) = v42;
    a1->f0x500c_64 = v43;
    a1->f0x5024_64 = v43;
    return;
}
