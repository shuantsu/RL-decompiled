/* sub_1409cb080 @ 0x1409cb080
 * 609 bytes, 19 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2730
 * calls:
 *   0x1409cb0c4 sub_1409d7c40
 *   0x1409cb0fa (indirect)
 *   0x1409cb120 sub_14038f5c0
 *   0x1409cb14a sub_14038f5c0
 *   0x1409cb1ca sub_1402d7bd0
 *   0x1409cb1ec sub_140324c10
 *   0x1409cb218 sub_1402d7bd0
 *   0x1409cb239 sub_140324c10
 * structure: 9 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d09b68 g_141d09b68 stored
 * interface:
 *   signature: void sub_1409cb080(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60)  [parameters at least these (a call without a summary may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409cb080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb080_0) == 76, "");

struct s_1409cb080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb080_32) == 24, "");

struct class_141d09b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32 */

struct s_1409cb080_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[72];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[12];
            uint64_t f0x60_64; /* pointer */
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cb080_33) == 112, "");

// 0x1409cb080 sub_1409cb080 (609 bytes)
// likely: that there is no result (heuristic)
void sub_1409cb080(struct s_1409cb080_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint32_t a12)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v16;
    uint64_t v8, v10, v22, v23, v28, v29, v30;
    struct s_1409cb080_32 *v9;
    void *v11, *v13, *v18;
    int32_t v12, v19, v20, v21, v25, v26, v27;
    struct class_141d09b68 *v14;
    struct s_1409cb080_33 *v15, *v17, *v24;

    v1 = a11;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = a5;
    v7 = a12;
    v8 = a10;
    v9 = (struct s_1409cb080_32 *)sub_1409d7c40(a1, *(uint32_u *)(a1->f0x30_64 + ((int64_t)(int32_t)a1->f0x38_32 << 2) - 4));
    v10 = (int32_t)a1->f0x48_32;
    v11 = (void *)a1->f0x40_64;
    v12 = v9->f0x10_32;
    if (v12 >= 1) {
        v13 = *(ptr_u *)(v9->f0x8_64 + ((int64_t)v12 << 3) - 8);
        v14 = (struct class_141d09b68 *)VCALL(v13, 3)(v13, v10) /* likely */;
        if (v14 != NULL) {
            v15 = (struct s_1409cb080_33 *)v14->f0x8_64;
            if (v15->f0x0_64 == v8 && v15->f0x50_32 == *(uint32_u *)(v11 + v10 * 80 - 16)) goto L_b14;
        }
    }
    v14 = (struct class_141d09b68 *)sub_14038f5c0(24) /* likely */;
    if (v14 != NULL) {
        v16 = a1->f0x4_32;
        v14->vt = (void *)&g_141d09b68;
        v17 = (struct s_1409cb080_33 *)sub_14038f5c0(112) /* likely */;
        if (v17 != NULL) {
            v17->f0x0_64 = v8;
            v18 = v11 + v10 * 80;
            *(uint128_u *)((void *)v17 + 16) = *(uint128_u *)(v18 - 80);
            *(uint128_u *)((void *)v17 + 32) = *(uint128_u *)(v18 - 64);
            *(uint128_u *)((void *)v17 + 48) = *(uint128_u *)(v18 - 48);
            *(uint128_u *)((void *)v17 + 64) = *(uint128_u *)(v18 - 32);
            *(uint128_u *)&v17->f0x50_32 = *(uint128_u *)(v18 - 16);
            v17->f0x60_64 = 0;
            v17->f0x68_64 = 0;
        }
        v14->f0x8_64 = (uint64_t)v17;
        v14->f0x10_32 = v7;
        v14->f0x14_32 = v16;
    }
    v19 = v9->f0x10_32;
    v20 = v19 + 1;
    v9->f0x10_32 = v20;
    v21 = v9->f0x14_32;
    if (v20 > v21) {
        v22 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
        v9->f0x14_32 = v22;
        v23 = v9->f0x8_64;
        if (v23 != 0 || (int32_t)v22 >= 1) {
            v9->f0x8_64 = sub_140324c10(v23, (uint32_t)(v22 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v9->f0x8_64 + ((int64_t)v19 << 3)) = v14;
L_b14:
    v24 = (struct s_1409cb080_33 *)v14->f0x8_64;
    v25 = v24->f0x68_32;
    v26 = v25 + 1;
    v24->f0x68_32 = v26;
    v27 = v24->f0x6c_32;
    if (v26 > v27) {
        v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 36);
        v24->f0x6c_32 = v28;
        v29 = v24->f0x60_64;
        if (v29 != 0 || (int32_t)v28 >= 1) {
            v24->f0x60_64 = sub_140324c10(v29, (uint32_t)(v28 * 9) << 2, 8) /* likely */;
        }
    }
    v30 = v24->f0x60_64 + (int64_t)v25 * 36;
    *(float_u *)v30 = a2;
    *(float_u *)(v30 + 4) = a3;
    *(float_u *)(v30 + 8) = a4;
    *(uint32_u *)(v30 + 12) = v6;
    *(uint32_u *)(v30 + 16) = v5;
    *(uint32_u *)(v30 + 20) = v4;
    *(uint32_u *)(v30 + 24) = v3;
    *(uint32_u *)(v30 + 28) = v2;
    *(uint32_u *)(v30 + 32) = v1;
    return;
}
