/* sub_1413a23a0 @ 0x1413a23a0
 * 1102 bytes, 37 blocks, 280 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a2416 (indirect)
 *   0x1413a2424 class_14200cc20::class_14200cc20 (2)
 *   0x1413a242f sub_1413792e0
 *   0x1413a245b sub_1413814f0
 *   0x1413a2469 sub_141384840
 *   0x1413a2487 (indirect)
 *   0x1413a24f4 (indirect)
 *   0x1413a2503 (indirect)
 *   0x1413a251c (indirect)
 *   0x1413a2527 class_1420150a0::class_1420150a0
 *   0x1413a254c sub_14138e150
 *   0x1413a2574 sub_14135f680
 *   0x1413a2589 sub_14138ff20
 *   0x1413a259f sub_14138ffa0
 *   0x1413a25ae (indirect)
 *   0x1413a25be (indirect)
 *   0x1413a25eb sub_1413a3db0
 *   0x1413a25f3 sub_14144bf60
 *   0x1413a25fe sub_14138f860
 *   0x1413a2637 (indirect)
 *   0x1413a2678 (indirect)
 *   0x1413a26bf sub_1413c8450
 *   0x1413a26cc sub_1413c7e10
 *   0x1413a26db sub_1413c7e10
 *   0x1413a26e8 sub_1413797e0
 *   0x1413a270a sub_1413c7a10
 *   0x1413a2740 (indirect)
 *   0x1413a2751 class_14200eb88::class_14200eb88 (2)
 *   0x1413a275c sub_14139f820
 *   0x1413a2778 (indirect)
 *   0x1413a2787 (indirect)
 *   0x1413a279a sub_14135f700
 *   0x1413a27b6 sub_1413793c0
 *   0x1413a27c5 sub_1413793c0
 *   0x1413a27d9 __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e920 g_14200e920 stored
 *   0x14200ea30 g_14200ea30 stored
 *   0x1422b5a40 g_1422b5a40 arg
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413a23a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a23a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a23a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_1413a23a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_0) == 184, "");

struct s_1413a23a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413a23a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_32) == 56, "");

struct s_1413a23a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_33) == 16, "");

struct s_1413a23a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_34) == 8, "");

struct class_14200cc20; /* likely: a class, its layout is in types.h */

struct s_1413a23a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_35) == 16, "");

struct s_1413a23a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_36) == 16, "");

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_64, f0x3c_32, f0x40_8, f0x44_32 */

struct class_1420150a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x88_64 */

struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_1413a23a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_37) == 8, "");

struct s_1413a23a0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_38) == 8, "");

struct s_1413a23a0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_39) == 8, "");

struct s_1413c7e10_1; /* likely: accessed elsewhere (types.h) */

struct s_1413a23a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_1413a23a0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_40) == 184, "");

struct s_1413a23a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[304];
    uint64_t f0x148_64; /* struct s_1413a23a0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_41) == 336, "");

struct s_1413a23a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[147];
    uint8_t f0x93_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a23a0_42) == 148, "");

struct s_1413a0650_3; /* likely: accessed elsewhere (types.h) */

struct class_14200eb88; /* likely: a class, its layout is in types.h */

// 0x1413a23a0 sub_1413a23a0 (1102 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a23a0(struct s_1413a23a0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1413a23a0_35 *v1;
    struct s_1413a23a0_32 *v2;
    struct s_1413a23a0_33 *v3;
    struct s_1413a23a0_34 *v4;
    void *v5, *v8, *v10, *v11, *v28, *v29, *v34, *v38, *v39, *v40;
    struct class_14200cc20 *v6;
    struct s_1413a23a0_36 *v7;
    struct class_14200e920 *v9;
    struct class_1420150a0 *v12;
    struct class_1420150a0 *v13;
    struct class_14200cec0 *v14;
    uint64_t v15, v16, v17, v23, v33, v41, v42, v43;
    struct s_1413a23a0_37 *v18;
    struct class_1420150a0 *v19;
    float v20;
    struct s_1413a23a0_38 *v21;
    uint32_t v22, v24, v25, v26, v27, v31, v32, v35;
    struct s_1413a23a0_39 *v30;
    struct s_1413a23a0_40 *v36;
    struct s_1413a23a0_42 *v37;
    uint8_t local_178[48];
    uint64_t local_148;
    uint64_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_1413a23a0_35 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178);
    v2 = (struct s_1413a23a0_32 *)a1->f0xb0_64;
    v3 = (struct s_1413a23a0_33 *)a6;
    local_100 = a4;
    local_108 = a3;
    local_140 = (uint64_t)a1;
    local_f8 = (uint64_t)v3;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (struct s_1413a23a0_34 *)v2->f0x30_64;
    if (v4 == NULL) {
        return (uint64_t)v1;
    }
    v5 = (void *)v4->f0x0_64;
    v6 = (struct class_14200cc20 *)VCALL(v5, 10)(v5, 208, 0) /* likely */;
    if (v6 != NULL) {
        class_14200cc20__ctor_2(v6);
    }
    v1 = (struct s_1413a23a0_35 *)sub_1413792e0(v4, v6);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (struct s_1413a23a0_36 *)sub_1413814f0(*(uint64_u *)(a1->f0xb0_64 + 48));
    sub_141384840(v1, v7);
    v8 = *(ptr_u *)&g_14251f348;
    local_d0 = 0;
    local_d8 = 0;
    v9 = (struct class_14200e920 *)VCALL(v8, 10)(v8, 80, 0) /* likely */;
    if (v9 != NULL) {
        v9->vt = (void *)&g_141dfa7f0;
        v9->vt = (void *)&g_14200e920;
        v9->f0x8_32 = 1;
        v9->f0x10_64 = 0;
        v9->f0x18_64 = 0;
        v9->f0x20_64 = 0x3f800000;
        v9->f0x28_64 = 0;
        v9->f0x30_32 = 0;
        v9->f0x34_64 = 0x3f800000;
        v9->f0x3c_32 = 0;
        v9->f0x40_8 = 0;
        v9->f0x44_32 = 0xffffffff;
    }
    local_d0 = (uint64_t)v9;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    v10 = (void *)v9->f0x10_64;
    if (v10 != NULL) {
        VCALL(v10, 2)(v10) /* likely */;
    }
    v9->f0x10_64 = (uint64_t)a2;
    v11 = *(ptr_u *)&g_14251f348;
    v12 = (struct class_1420150a0 *)VCALL(v11, 10)(v11, 144, 0) /* likely */;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct class_1420150a0 *)class_1420150a0__ctor(v12);
    }
    v14 = (struct class_14200cec0 *)v13->f0x88_64;
    local_148 = (uint64_t)v13;
    sub_14138e150((void *)v14 + 24, (void *)v14 + 24, v14->f0x20_64 + 1);
    v15 = v14->f0x18_64 - 16 + (v14->f0x20_64 << 4);
    if (v15 != 0) {
        *(uint32_u *)v15 = 0;
        if (v9 != NULL) {
            sub_14135f680(v9);
        }
        *(ptr_u *)(v15 + 8) = v9;
    }
    v16 = local_148 + 136;
    sub_14138ff20(*(uint64_u *)v16);
    sub_14138ffa0(*(uint64_u *)v16, 1, 0, 0);
    v17 = VCALL(a2, 5)(a2, local_b8) /* likely */;
    v18 = (struct s_1413a23a0_37 *)VCALL(a2, 5)(a2, local_b0) /* likely */;
    v19 = (struct class_1420150a0 *)local_148;
    v20 = (float)(int64_t)(uint64_t)v18->f0x4_32;
    sub_1413a3db0(v19, 0.0, 0.0, (float)(int64_t)(uint64_t)*(uint32_u *)v17, v20);
    sub_14144bf60(v19);
    sub_14138f860(v7, v19);
    if (v3 == NULL) {
        v21 = (struct s_1413a23a0_38 *)VCALL(a1, 5)(a1, local_a8) /* likely */;
        local_88 = 0;
        v22 = v21->f0x0_32;
        local_7c = v21->f0x4_32;
        local_80 = v22;
        v23 = (uint64_t)&local_88;
    } else {
        local_98 = v3->f0x0_32;
        local_94 = v3->f0x4_32;
        local_90 = v3->f0x8_32;
        local_8c = v3->f0xc_32;
        v23 = (uint64_t)&local_98;
    }
    v24 = *(uint32_u *)v23;
    v25 = *(uint32_u *)(v23 + 4);
    v26 = *(uint32_u *)(v23 + 8);
    v27 = *(uint32_u *)(v23 + 12);
    v28 = (void *)local_140;
    local_f0 = v24;
    local_ec = v25;
    local_e8 = v26;
    v29 = *(ptr_u *)v28;
    local_e4 = v27;
    v30 = (struct s_1413a23a0_39 *)VTCALL(v29, 5)(v28, local_a0) /* likely */;
    v31 = v30->f0x0_32;
    v32 = v30->f0x4_32;
    local_c8 = v31;
    local_c4 = v32;
    local_138 = v31;
    local_134 = v32;
    local_114 = 0;
    local_11c = 0;
    local_120 = 0;
    local_130 = v24;
    local_12c = v25;
    local_128 = v26 - v24;
    local_124 = v27 - v25;
    sub_1413c8450(v1, &local_138);
    sub_1413c7e10(v1, local_108);
    sub_1413c7e10(v7, &g_1422b5a40);
    v33 = sub_1413797e0(v7, 2);
    v34 = (void *)local_100;
    v35 = a5;
    *(uint128_u *)(v33 + 80) = *(uint128_u *)v34;
    *(uint128_u *)(v33 + 96) = *(uint128_u *)(v34 + 16);
    sub_1413c7a10(v7, v35);
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v36 = (struct s_1413a23a0_40 *)local_140;
    v37 = *(ptr_u *)(v36->f0xb0_64 + 328);
    if (v37 != NULL) {
        v37->f0x93_8 = 1;
    }
    v38 = (void *)(v36->f0xb0_64 + 16);
    VCALL(v38, 1)(v38) /* likely */;
    sub_14139f820(v36, class_14200eb88__ctor_2((struct class_14200eb88 *)&local_78, v36, v1, local_f8));
    v39 = (void *)local_70;
    local_78 = (uint64_t)&g_14200ea30;
    if (v39 != NULL) {
        VCALL(v39, 2)(v39) /* likely */;
    }
    v40 = (void *)(local_148 + 16);
    v41 = VCALL(v40, 2)(v40) /* likely */;
    if (v9 != NULL) {
        v41 = sub_14135f700(v9);
    }
    if (v7 != NULL) {
        v42 = v7->f0x8_64;
        v7->f0x8_64 = v42 - 1;
        if (v42 == 1) {
            v41 = sub_1413793c0(v7);
        }
    }
    v43 = v1->f0x8_64;
    v1->f0x8_64 = v43 - 1;
    if (v43 != 1) {
        v1 = (struct s_1413a23a0_35 *)v41;
    } else {
        v1 = (struct s_1413a23a0_35 *)sub_1413793c0(v1);
    }
    return (uint64_t)v1;
}
