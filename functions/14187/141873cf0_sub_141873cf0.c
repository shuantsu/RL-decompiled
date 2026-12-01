/* sub_141873cf0 @ 0x141873cf0
 * 1192 bytes, 27 blocks, 281 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141873d25 sub_141861090
 *   0x141873d35 sub_141861090
 *   0x141873d48 sub_1418613a0
 *   0x141873db8 sub_1418613a0
 *   0x141873e4a sub_141860eb0
 *   0x141873e5d sub_141860eb0
 *   0x141873e75 sub_1418611d0
 *   0x141873eba sub_1418611d0
 *   0x141873efa sub_141860eb0
 *   0x141873f0d sub_141860eb0
 *   0x141873f20 sub_141860eb0
 *   0x141873f33 sub_141860eb0
 *   0x141873f46 sub_141860eb0
 *   0x141873f78 (indirect)
 *   0x141873fb2 sub_141860d10
 *   0x141873fcc sub_141860d10
 *   0x141873ff8 sub_141861140
 *   0x141874024 sub_141861140
 *   0x141874091 sub_141861300
 *   0x1418740e6 sub_141861300
 *   0x141874102 sub_141860d10
 *   0x14187411e sub_141860d10
 *   0x14187413a sub_141860d10
 *   0x141874156 sub_141860d10
 *   0x141874172 sub_141860d10
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141873cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141873cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873cf0_32) == 28, "");

struct s_141873cf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873cf0_33) == 28, "");

struct s_141873cf0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873cf0_34) == 12, "");

struct s_141873cf0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873cf0_35) == 12, "");

// 0x141873cf0 sub_141873cf0 (1192 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_141873cf0(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v42, v44, v59, v61;
    struct s_141873cf0_32 *v3;
    uint32_t v4, v6, v7, v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v21, v23, v25, v26, v27, v29,
        v30, v31, v33, v35, v37, v39, v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v56, v58, v60;
    uint128_t v5, v12, v20, v22, v32, v34, v36, v38, v40, v54, v55, v57;
    struct s_141873cf0_33 *v10;
    struct s_141873cf0_34 *v24;
    struct s_141873cf0_35 *v28;
    void *v41;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[28];
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[8];
    uint32_t local_a8;
    uint8_t local_a4[8];
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_8c[8];
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_48[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = sub_141861090(*(uint32_u *)a1, 14);
    v2 = sub_141861090(*(uint32_u *)a1, 15);
    v3 = (struct s_141873cf0_32 *)sub_1418613a0(local_d8, *(uint32_u *)a1, 0);
    v4 = *(uint32_u *)a1;
    v5 = *(uint128_u *)v3;
    v6 = v3->f0x18_32;
    *(uint64_u *)local_e8 = v3->f0x10_64;
    local_94 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v7 = *(uint32_u *)local_e8;
    local_e0 = v6;
    local_90 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    v8 = *(uint32_u *)&local_e8[4];
    local_7c = v7;
    v9 = local_e0;
    local_98 = v5;
    *(uint32_u *)local_78 = v8;
    *(uint32_u *)&local_78[4] = v9;
    local_80 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v10 = (struct s_141873cf0_33 *)sub_1418613a0(local_f8, v4, 1);
    v11 = *(uint32_u *)a1;
    v12 = *(uint128_u *)v10;
    v13 = v10->f0x18_32;
    *(uint64_u *)&local_d8[16] = v10->f0x10_64;
    v14 = *(uint32_u *)&local_d8[16];
    v15 = *(uint32_u *)&local_d8[20];
    *(uint32_u *)&local_d8[24] = v13;
    v16 = *(uint32_u *)&local_d8[24];
    v17 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
    *(uint32_u *)&local_f8[4] = v17;
    v18 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
    *(uint32_u *)&local_f8[8] = v18;
    v19 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    *(uint32_u *)&local_f8[12] = v19;
    *(uint32_u *)&local_8c[4] = v17;
    local_84 = v18;
    *(uint32_u *)&local_78[8] = v19;
    *(uint32_u *)local_f8 = v12;
    *(uint32_u *)local_e8 = v14;
    *(uint32_u *)&local_e8[4] = v15;
    local_e0 = v16;
    *(uint32_u *)local_8c = v12;
    *(uint32_u *)&local_78[12] = v14;
    *(uint32_u *)&local_78[16] = v15;
    *(uint32_u *)&local_78[20] = v16;
    sub_141860eb0(v11, 6, /*out xmm0*/ &v20);
    v21 = *(uint32_u *)a1;
    local_b4 = v20;
    sub_141860eb0(v21, 5, /*out xmm0*/ &v22);
    v23 = *(uint32_u *)a1;
    local_b8 = v22;
    v24 = (struct s_141873cf0_34 *)sub_1418611d0(local_48, v23, 2);
    v25 = v24->f0x8_32;
    v26 = *(uint32_u *)a1;
    *(uint64_u *)local_108 = v24->f0x0_64;
    v27 = *(uint32_u *)&local_108[4];
    *(uint32_u *)local_b0 = *(uint32_u *)local_108;
    local_100 = v25;
    local_a8 = local_100;
    *(uint32_u *)&local_b0[4] = v27;
    v28 = (struct s_141873cf0_35 *)sub_1418611d0(local_48, v26, 3);
    v29 = *(uint32_u *)a1;
    v30 = v28->f0x8_32;
    *(uint64_u *)local_108 = v28->f0x0_64;
    v31 = *(uint32_u *)&local_108[4];
    *(uint32_u *)local_a4 = *(uint32_u *)local_108;
    local_100 = v30;
    local_9c = local_100;
    *(uint32_u *)&local_a4[4] = v31;
    sub_141860eb0(v29, 7, /*out xmm0*/ &v32);
    v33 = *(uint32_u *)a1;
    local_60 = v32;
    sub_141860eb0(v33, 8, /*out xmm0*/ &v34);
    v35 = *(uint32_u *)a1;
    local_5c = v34;
    sub_141860eb0(v35, 9, /*out xmm0*/ &v36);
    v37 = *(uint32_u *)a1;
    local_58 = v36;
    sub_141860eb0(v37, 10, /*out xmm0*/ &v38);
    v39 = *(uint32_u *)a1;
    local_54 = v38;
    sub_141860eb0(v39, 11, /*out xmm0*/ &v40);
    v41 = *(ptr_u *)a2;
    local_50 = v40;
    shadow_1 = 0;
    v42 = VTCALL(v41, 0)(a2, &shadow_1, a3, a4, (uint32_t)v1, (uint32_t)v2, &local_b8) /* likely */;
    v43 = shadow_1;
    if ((uint8_t)v42 != 0) {
        v44 = v43;
    } else {
        local_b4 = 0;
        v45 = v43 | 3;
        local_b8 = 0;
        shadow_1 = v45;
        v44 = v45;
    }
    if ((uint32_t)v44 == 0) {
        return v44;
    }
    if (((uint8_t)v44 & 1) != 0) {
        sub_141860d10(*(uint32_u *)a1, 5);
        v44 = shadow_1;
    }
    if (((uint8_t)v44 & 2) != 0) {
        sub_141860d10(*(uint32_u *)a1, 6);
        v44 = shadow_1;
    }
    if (((uint8_t)v44 & 4) != 0) {
        v46 = local_a8;
        v47 = *(uint32_u *)a1;
        *(uint64_u *)local_108 = *(uint64_u *)local_b0;
        local_100 = v46;
        sub_141861140(v47, 2, local_108);
        v44 = shadow_1;
    }
    if (((uint8_t)v44 & 8) != 0) {
        v48 = local_9c;
        v49 = *(uint32_u *)a1;
        *(uint64_u *)local_108 = *(uint64_u *)local_a4;
        local_100 = v48;
        sub_141861140(v49, 3, local_108);
        v44 = shadow_1;
    }
    if (((uint8_t)v44 & 0x50) != 0) {
        v50 = local_98;
        v51 = *(uint32_u *)a1;
        *(uint32_u *)&local_f8[4] = local_94;
        v52 = local_80;
        *(uint32_u *)local_f8 = v50;
        v53 = local_90;
        *(uint32_u *)&local_f8[12] = v52;
        v54 = v_shuffle32x4((uint128_t)local_7c, *(uint128_u *)local_78, 0, 4, 1, 5);
        *(uint32_u *)&local_f8[8] = v53;
        local_e0 = *(uint32_u *)&local_78[4];
        v55 = *(uint128_u *)local_f8;
        v56 = local_e0;
        *(uint64_u *)&local_d8[16] = v54;
        *(uint128_u *)local_d8 = v55;
        *(uint32_u *)&local_d8[24] = v56;
        sub_141861300(v51, 0, local_d8);
        v44 = shadow_1;
    }
    if (((uint8_t)v44 & 0xa0) != 0) {
        v57 = *(uint128_u *)&local_78[8];
        v58 = local_84;
        v59 = *(uint64_u *)local_8c;
        v60 = *(uint32_u *)a1;
        *(uint128_u *)&local_d8[12] = v57;
        *(uint32_u *)&local_d8[8] = v58;
        v61 = *(uint64_u *)&local_d8[16];
        *(uint64_u *)local_d8 = v59;
        *(uint128_u *)local_f8 = *(uint128_u *)local_d8;
        *(uint64_u *)local_e8 = v61;
        local_e0 = v_shuffle8x16(v57, v57, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
        sub_141861300(v60, 1, local_f8);
        v44 = shadow_1;
    }
    if ((v44 >> 8) & 1) {
        sub_141860d10(*(uint32_u *)a1, 7);
        v44 = shadow_1;
    }
    if ((v44 >> 9) & 1) {
        sub_141860d10(*(uint32_u *)a1, 8);
        v44 = shadow_1;
    }
    if ((v44 >> 10) & 1) {
        sub_141860d10(*(uint32_u *)a1, 9);
        v44 = shadow_1;
    }
    if ((v44 >> 11) & 1) {
        sub_141860d10(*(uint32_u *)a1, 10);
        v44 = shadow_1;
    }
    if ((v44 >> 12) & 1) {
        v44 = sub_141860d10(*(uint32_u *)a1, 11);
    }
    return v44;
}
