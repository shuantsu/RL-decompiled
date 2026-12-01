/* sub_141875d50 @ 0x141875d50
 * 1079 bytes, 41 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141875ec6 sub_141877620
 *   0x141875f06 sub_1418737a0
 *   0x141875f1d sub_1418737a0
 *   0x141875f3e sub_1418737a0
 *   0x141875f47 sub_1418c7310
 *   0x141875f5f sub_1418737a0
 *   0x141875f9f sub_1418778b0
 *   0x141876001 sub_1418737a0
 *   0x14187603e sub_141877b70
 *   0x141876086 sub_14177bcf0
 *   0x1418760b9 sub_14177bcf0
 *   0x141876102 sub_1418779f0
 *   0x14187614c sub_1418770d0
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141875d50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i16 a6@stack+0x38, i16 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141875d50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141875d50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* struct s_141875d50_36 * */
    uint8_t _pad_0x60[64];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_0) == 161, "");

struct s_141875d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[24];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[12];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_1) == 425, "");

struct s_141875d50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_32) == 12, "");

struct s_141875d50_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_33) == 12, "");

struct s_141875d50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_141875d50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_34) == 1224, "");

struct s_141875d50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_35) == 176, "");

struct s_141875d50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141875d50_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_36) == 40, "");

struct s_141875d50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_37) == 208, "");

struct s_141875d50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_38) == 84, "");

struct s_141875d50_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141875d50_39) == 12, "");

struct s_1418779f0_2; /* likely: accessed elsewhere (types.h) */

// 0x141875d50 sub_141875d50 (1079 bytes)
// likely: that there is no result (heuristic)
void sub_141875d50(struct s_141875d50_0 *a1, struct s_141875d50_1 *a2, struct s_141875d50_1 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint16_t a7, uint16_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t v1, v3, v16, v21, v31, v39, v41, v43;
    void *v2, *v17, *v23, *v44, *v45;
    struct s_141875d50_32 *v4;
    uint32_t v5, v6, v7, v12, v13, v25, v27, v28, v33, v34, v35, v36, v37, v40, v42;
    struct s_141875d50_33 *v8;
    uint128_t v9, v10, v11;
    uint16_t v14, v15, v46, v47, v48, v49, v50, v51;
    struct s_141875d50_34 *v18;
    struct s_141875d50_35 *v19;
    int32_t v20, v22;
    struct s_141875d50_36 *v24, *v29, *v30;
    struct s_141875d50_38 *v26, *v38;
    struct s_141875d50_39 *v32;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint16_t local_74;
    uint16_t local_72;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x50_32 = a1->f0x50_32 | 0x8020;
    v1 = a2->f0x178_64;
    v2 = (void *)a1->f0x40_64;
    v3 = *(uint64_u *)(v2 == NULL ? 376 : (uint64_t)v2 + 368);
    if ((a1->f0xa0_8 & 2) == 0) {
        if (a2->f0x198_32 != 4 && a3->f0x198_32 != 4) {
            v4 = (struct s_141875d50_32 *)a5;
            v5 = v4->f0x0_32;
            v6 = v4->f0x4_32;
            v7 = v4->f0x8_32;
            v8 = (struct s_141875d50_33 *)a6;
            v9 = v8->f0x0_32;
            v10 = v8->f0x4_32;
            v11 = v8->f0x8_32;
            if (v1 != v3) {
                v12 = a9;
                v13 = a10;
                v14 = a7;
                v15 = a8;
                v16 = (uint64_t)a2;
                a2 = a3;
                a3 = (struct s_141875d50_1 *)v16;
            } else {
                v9 = v9 ^ 0x80000000;
                v10 = v10 ^ 0x80000000;
                v11 = v11 ^ 0x80000000;
                v12 = a10;
                v13 = a9;
                v14 = a8;
                v15 = a7;
            }
            v17 = (void *)a1->f0x38_64;
            local_98 = v5;
            local_94 = v6;
            local_90 = v7;
            local_8c = v9;
            local_88 = v10;
            local_84 = v11;
            local_80 = a4;
            local_a8 = (uint64_t)a3;
            v18 = *(ptr_u *)(v17 == NULL ? 384 : (uint64_t)v17 + 376);
            local_a0 = (uint64_t)a2;
            local_7c = v12;
            local_78 = v13;
            v19 = (struct s_141875d50_35 *)v18->f0x4c0_64;
            local_74 = v14;
            local_72 = v15;
            v19->f0xa8_32 = v19->f0xa8_32 + 1;
            v20 = v19->f0xa8_32;
            v21 = v18->f0x4c0_64 + 172;
            v22 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v20 < v22 ? v22 : v20;
            sub_141877620((void *)a1 + 136, &local_a8);
            return;
        }
    }
    v23 = (void *)a1->f0x38_64;
    v24 = (struct s_141875d50_36 *)a1->f0x58_64;
    v25 = *(uint32_u *)(*(uint64_u *)(v23 == NULL ? 384 : (uint64_t)v23 + 376) + 204);
    if (v24->f0x20_64 == 0) {
        sub_1418737a0(v24);
    }
    v26 = (struct s_141875d50_38 *)v24->f0x20_64;
    v27 = v26->f0x50_32;
    shadow_0 = v27;
    if (v26 != NULL) {
        v28 = v27;
    } else {
        sub_1418737a0(v24);
        v28 = shadow_0;
    }
    *(uint32_u *)(v24->f0x20_64 + 80) = v25;
    if (v25 != v28) {
        v29 = (struct s_141875d50_36 *)a1->f0x58_64;
        if (v29->f0x20_64 == 0) {
            sub_1418737a0(v29);
        }
        sub_1418c7310(v29->f0x20_64);
    }
    v30 = (struct s_141875d50_36 *)a1->f0x58_64;
    if (v1 == v3) {
        v31 = v30->f0x20_64;
        v32 = (struct s_141875d50_39 *)a6;
        v33 = v32->f0x4_32;
        v34 = v32->f0x8_32;
        v35 = v32->f0x0_32 ^ 0x80000000;
        *(uint32_u *)local_b8 = v35;
        v36 = v33 ^ 0x80000000;
        *(uint32_u *)&local_b8[4] = v36;
        v37 = v34 ^ 0x80000000;
        local_b0 = v37;
        if (v31 == 0) {
            sub_1418737a0(v30);
        }
        v38 = (struct s_141875d50_38 *)v30->f0x20_64;
        if (v38->f0x10_64 != (uint64_t)a3 || v38->f0x18_64 != (uint64_t)a2) {
            if ((a3->f0x1a8_8 & 0x20) != 0 || (a2->f0x1a8_8 & 0x20) != 0) {
                v39 = 4;
            } else {
                v39 = 0;
            }
            sub_141877b70(v38, a3, a2, v39);
        }
        v40 = local_b0;
        if (v38->f0x20_32 != *(uint32_u *)local_b8 || v38->f0x24_32 != *(uint32_u *)&local_b8[4] || v38->f0x28_32 != v40) {
            v38->f0x20_32 = v35;
            v38->f0x24_32 = v36;
            v38->f0x28_32 = v37;
            if (v38->f0x34_32 + 3 > v38->f0x30_32) {
                sub_14177bcf0((void *)v38 + 48, 3);
            }
            v41 = v38->f0x38_64 + ((uint64_t)v38->f0x34_32 << 2);
            *(uint64_u *)v41 = *(uint64_u *)local_b8;
            *(uint32_u *)(v41 + 8) = v40;
            v38->f0x34_32 = v38->f0x34_32 + 3;
            v42 = v38->f0x34_32;
            if (v38->f0x34_32 == v38->f0x30_32) {
                sub_14177bcf0((void *)v38 + 48, 1);
            }
            *(uint32_u *)(v38->f0x38_64 + ((uint64_t)v38->f0x34_32 << 2)) = 0;
            v38->f0x34_32 = v38->f0x34_32 + 1;
            v43 = v38->f0x8_32;
            v44 = (void *)v38->f0x38_64;
            v38->f0xc_32 = v42;
            v45 = v44 + (v43 << 2);
            *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
        }
        v46 = a8;
        v47 = a7;
        sub_1418779f0(v38, a4, a5, v46, v47, 0);
        v48 = v46;
        v49 = v47;
    } else {
        if (v30->f0x20_64 == 0) {
            sub_1418737a0(v30);
        }
        v50 = a8;
        v51 = a7;
        v32 = (struct s_141875d50_39 *)a6;
        sub_1418778b0(v30->f0x20_64, a2, a3, a4, a5, v32, v51, v50, 0);
        v48 = v50;
        v49 = v51;
    }
    sub_1418770d0(a1, a2, a3, __noarg, a5, v32, v49, v48, a9, a10);
    a1->f0xa0_8 = a1->f0xa0_8 | 2;
    return;
}
