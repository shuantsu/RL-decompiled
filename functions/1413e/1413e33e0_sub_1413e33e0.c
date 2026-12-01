/* sub_1413e33e0 @ 0x1413e33e0
 * 775 bytes, 38 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3405 sub_1413e53b0
 *   0x1413e3453 (indirect)
 *   0x1413e3467 (indirect)
 *   0x1413e34c8 sub_14135f700
 *   0x1413e3511 sub_1413646c0
 *   0x1413e352d (indirect)
 *   0x1413e3560 (indirect)
 *   0x1413e357f sub_141466550
 *   0x1413e359c (indirect)
 *   0x1413e35d7 (indirect)
 *   0x1413e35f1 (indirect)
 *   0x1413e35ff (indirect)
 *   0x1413e3666 sub_14135f680
 *   0x1413e3679 sub_14135f700
 *   0x1413e369c sub_1413e4270
 *   0x1413e36b4 (indirect)
 *   0x1413e36c9 sub_14135f700
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x142011a10 "ImageCreator is null in BeginBitmapFill"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e920 g_14200e920 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413e33e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e33e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e33e0_2) == 32, "");

struct s_1413e33e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_1413e33e0_32 * */
    uint8_t _pad_0x40[140];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e33e0_0) == 205, "");

struct s_1413e33e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e33e0_32) == 56, "");

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_64, f0x3c_32, f0x40_8, f0x44_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e33e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e33e0_33) == 65, "");

struct s_1413e33e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e33e0_34) == 65, "");

struct s_1413e33e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e33e0_35) == 65, "");

struct s_1413e33e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e33e0_36) == 65, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e33e0 sub_1413e33e0 (775 bytes)
// likely: that there is no result (heuristic)
void sub_1413e33e0(struct s_1413e33e0_0 *a1, uint32_t a2, struct s_1413e33e0_2 *a3, void *a4)
{
    uint32_t v1;
    struct s_1413e33e0_32 *v2;
    void *v3, *v8, *v9, *v11, *v12, *v14, *v16, *v19;
    struct class_14200e920 *v4;
    struct s_14135f700_0 *v5;
    uint128_t v6, v7;
    uint64_t v10, v13, v15, v17;
    struct s_14135f680_0 *v18;
    struct s_14135f700_0 *v20;
    struct s_14135f700_0 *v21;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint128_t local_80;
    uint128_t local_70;

    v1 = (uint32_t)sub_1413e53b0(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1413e33e0_32 *)a1->f0x38_64;
    local_f0 = 0;
    VCALL(v2, 4)(v2, v1, &local_f8) /* likely */;
    v3 = *(ptr_u *)a1->f0x28_64;
    v4 = (struct class_14200e920 *)VCALL(v3, 10)(v3, 80, 0) /* likely */;
    if (v4 != NULL) {
        v4->vt = (void *)&g_141dfa7f0;
        v4->vt = (void *)&g_14200e920;
        v4->f0x8_32 = 1;
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
        v4->f0x20_64 = 0x3f800000;
        v4->f0x28_64 = 0;
        v4->f0x30_32 = 0;
        v4->f0x34_64 = 0x3f800000;
        v4->f0x3c_32 = 0;
        v4->f0x40_8 = 0;
        v4->f0x44_32 = 0xffffffff;
    }
    v5 = (struct s_14135f700_0 *)local_f0;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = *(uint128_u *)a4;
    local_f0 = (uint64_t)v4;
    v7 = v_fmul32x4(*(uint128_u *)(a4 + 16), u128(0x41a0000041a00000, 0x41a0000041a00000));
    local_b8 = v_fmul32x4(v6, u128(0x41a0000041a00000, 0x41a0000041a00000));
    local_d8 = 0x3f800000;
    local_a8 = v7;
    local_c8 = 0x3f80000000000000;
    sub_1413646c0(&local_d8, &local_b8);
    v8 = (void *)a3->f0x18_64;
    *(uint128_u *)&v4->f0x20_64 = local_d8;
    v9 = *(ptr_u *)v8;
    *(uint128_u *)&v4->f0x30_32 = local_c8;
    if ((uint32_t)VTCALL(v9, 3)(v8, &local_b8) /* likely */ == 0) {
        if (a1->f0x30_64 == 0) {
            local_e8 = 0x21000;
            sub_141466550(&local_e8, "ImageCreator is null in BeginBitmapFill") /* likely */;
            v10 = local_f0 + 16;
            v11 = NULL;
            goto L_b14;
        }
        v12 = *(ptr_u *)&g_14251f348;
        v13 = VCALL(v12, 15)(v12, a1) /* likely */;
        v14 = (void *)a1->f0x30_64;
        v15 = a3->f0x18_64;
        local_98 = 3;
        local_90 = v13;
        local_88 = 1;
        local_84 = 1;
        local_80 = 0;
        local_70 = 0;
        v11 = (void *)VCALL(v14, 4)(v14, &local_98, v15) /* likely */;
    } else {
        v11 = (void *)a3->f0x18_64;
        if (v11 != NULL) {
            VCALL(v11, 1)(v11) /* likely */;
        }
    }
    v10 = local_f0 + 16;
    if (v11 != NULL) {
        VCALL(v11, 1)(v11) /* likely */;
    }
L_b14:
    v16 = *(ptr_u *)v10;
    if (v16 != NULL) {
        VCALL(v16, 2)(v16) /* likely */;
    }
    *(ptr_u *)v10 = v11;
    if (a2 == 64) {
        *(uint8_t *)(local_f0 + 64) = 2;
    } else if (a2 == 65) {
        *(uint8_t *)(local_f0 + 64) = 3;
    } else if (a2 == 66) {
        *(uint8_t *)(local_f0 + 64) = 0;
    } else if (a2 == 67) {
        *(uint8_t *)(local_f0 + 64) = a2 - 66;
    }
    v17 = ((uint64_t)(v1 - 1) << 4) + *(uint64_u *)(a1->f0x38_64 + 48);
    *(uint32_u *)v17 = local_f8;
    v18 = (struct s_14135f680_0 *)local_f0;
    if (v18 != NULL) {
        sub_14135f680(v18);
        v18 = (struct s_14135f680_0 *)local_f0;
    }
    v19 = (void *)(v17 + 8);
    v20 = *(ptr_u *)v19;
    if (v20 != NULL) {
        sub_14135f700(v20);
        v18 = (struct s_14135f680_0 *)local_f0;
    }
    *(ptr_u *)v19 = v18;
    if ((a1->f0xcc_8 & 0x10) != 0) {
        sub_1413e4270(a1);
    }
    a1->f0xcc_8 = a1->f0xcc_8 | 0x14;
    if (v11 != NULL) {
        VCALL(v11, 2)(v11) /* likely */;
    }
    v21 = (struct s_14135f700_0 *)local_f0;
    if (v21 != NULL) {
        sub_14135f700(v21);
    }
    return;
}
