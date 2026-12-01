/* sub_140897d60 @ 0x140897d60
 * 2146 bytes, 13 blocks, 436 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140897d91 sub_140853020
 *   0x140897dcc (indirect)
 *   0x140897df5 sub_1404a3ef0
 *   0x140897e05 sub_14047d910
 *   0x140897f2f sub_140730370
 *   0x140897f96 sub_14036c520
 *   0x140897fe5 sub_14036c520
 *   0x140898250 sub_14038ce70
 *   0x14089833f sub_140388610
 *   0x1408983b2 sub_140735830
 *   0x1408983bd (indirect)
 *   0x1408983f1 sub_14038ce70
 *   0x1408984e9 sub_140388610
 *   0x14089852c sub_140735830
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140897d60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140897d60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140897d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140853020_0 * */
    uint8_t _pad_0x270[16];
    uint64_t f0x280_64; /* struct s_14047d910_0 * */
    uint8_t _pad_0x288[8];
    uint64_t f0x290_64;
    uint8_t f0x298_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897d60_0) == 665, "");

struct s_140897d60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[8];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[84];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[168];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
            uint8_t _pad1_0x1b0[4];
            uint64_t f0x1b4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897d60_1) == 448, "");

struct s_140853020_0; /* likely: accessed elsewhere (types.h) */

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140897d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64; /* struct s_140897d60_33 * */
    uint8_t _pad_0x2a8[120];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897d60_32) == 808, "");

struct s_140897d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[548];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897d60_33) == 720, "");

struct s_140897d60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897d60_34) == 12, "");

struct s_140897d60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897d60_35) == 8, "");

// 0x140897d60 sub_140897d60 (2146 bytes)
// likely: the result (heuristic)
int32_t sub_140897d60(struct s_140897d60_0 *a1, struct s_140897d60_1 *a2)
{
    struct s_140853020_0 *v1;
    float v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    struct s_14094c290_0 *v4;
    uint64_t v22, v30;
    uint32_t v39, v53;
    struct s_140737860_0 *v50;
    struct s_140897d60_32 *v51;
    struct s_140897d60_33 *v52, *v67;
    struct s_140897d60_34 *v54;
    struct s_140897d60_35 *v65;
    struct s_140737860_0 *v66;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_140853020_0 *)sub_140853020(a1->f0x268_64);
    if (a1->f0x280_64 == 0 || v1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((a1->f0x298_8 & 2) != 0) {
        if (VCALL(a2, 182)(a2) /* likely */ == 0) goto L_140897dee;
    }
    if ((a2->f0xfc_32 & 0x200000) == 0) {
        return 0;
    }
L_140897dee:
    sub_1404a3ef0(a1, &local_178);
    sub_14047d910(a1->f0x280_64, &local_1c8);
    v2 = a2->f0x90_f32;
    v3 = a2->f0x94_f32;
    v4 = *(ptr_u *)&g_1424ffc98;
    v5 = a2->f0x98_f32;
    v6 = v3 * as_f32(local_164) + v2 * as_f32(local_174) + v5 * as_f32(local_154) + as_f32(local_144);
    v7 = v3 * as_f32(local_160) + v2 * as_f32(local_170) + v5 * as_f32(local_150) + as_f32(local_140);
    v8 = (as_f32(local_168) * v3 + as_f32(local_178) * v2 + as_f32(local_158) * v5 + as_f32(local_148)) * -1.0f;
    v9 = v8 * as_f32(local_1c0) + v6 * as_f32(local_1b0) + v7 * as_f32(local_1a0);
    v10 = v8 * as_f32(local_1c4) + v6 * as_f32(local_1b4) + v7 * as_f32(local_1a4);
    local_188 = as_u32(v8 * as_f32(local_1c8) + v6 * as_f32(local_1b8) + v7 * as_f32(local_1a8) + as_f32(local_198));
    v11 = v10 + as_f32(local_194);
    local_180 = as_u32(v9 + as_f32(local_190));
    local_184 = as_u32(v11);
    if ((uint32_t)sub_140730370(v4, a2, &local_188, 0, 0, 0) == 0) {
        return 0;
    }
    sub_14036c520(&local_1c8, (void *)a1 + 156, &g_1423e7980);
    v12 = as_f32(local_1c8);
    v13 = as_f32(local_1c4);
    v14 = as_f32(local_1c0);
    v15 = as_f32(local_1b8);
    v16 = as_f32(local_1b4);
    v17 = as_f32(local_1b0);
    v18 = as_f32(local_1a8);
    v19 = as_f32(local_1a4);
    v20 = as_f32(local_1a0);
    sub_14036c520(&local_1c8, a1->f0x280_64 + 156, &g_1423e7980);
    v21 = a2->f0x1b0_f32;
    shadow_0 = local_1c8;
    local_218 = local_1c4;
    local_20c = local_1c0;
    shadow_2 = local_1b8;
    local_214 = local_1b4;
    local_208 = local_1b0;
    shadow_3 = local_1a8;
    local_210 = local_1a4;
    local_204 = local_1a0;
    v22 = a2->f0x1a8_64;
    *(uint64_u *)local_1f0 = v22;
    v23 = *(float_u *)local_1f0;
    v24 = as_f32((uint32_t)(v22 >> 32)) * v13 + v23 * v12 + v21 * v14;
    v25 = as_f32((uint32_t)(v22 >> 32)) * v19 + v23 * v18 + v21 * v20;
    v26 = as_f32((uint32_t)(v22 >> 32)) * v16 + v23 * v15 + v21 * v17;
    a2->f0x1a8_f32 = v24 * as_f32(shadow_0) + v26 * as_f32(shadow_2) + v25 * as_f32(shadow_3);
    v27 = v25 * as_f32(local_204);
    v28 = v26 * as_f32(local_208) + v24 * as_f32(local_20c);
    a2->f0x1ac_f32 = v24 * as_f32(local_218) + v26 * as_f32(local_214) + v25 * as_f32(local_210);
    a2->f0x1b0_f32 = v28 + v27;
    v29 = a2->f0x1bc_f32;
    v30 = a2->f0x1b4_64;
    *(uint64_u *)local_1f0 = v30;
    v31 = *(float_u *)local_1f0;
    v32 = as_f32((uint32_t)(v30 >> 32)) * v13 + v31 * v12 + v29 * v14;
    v33 = as_f32((uint32_t)(v30 >> 32)) * v16 + v31 * v15 + v29 * v17;
    v34 = as_f32((uint32_t)(v30 >> 32)) * v19 + v31 * v18 + v29 * v20;
    v35 = v34 * as_f32(local_210);
    v36 = v32 * as_f32(local_218) + v33 * as_f32(local_214);
    v37 = v34 * as_f32(local_204);
    v38 = v32 * as_f32(local_20c) + v33 * as_f32(local_208);
    a2->f0x1b4_f32 = v32 * as_f32(shadow_0) + v33 * as_f32(shadow_2) + v34 * as_f32(shadow_3);
    a2->f0x1b8_f32 = v36 + v35;
    a2->f0x1bc_f32 = v38 + v37;
    v39 = a2->f0xa4_32;
    sub_14038ce70((void *)a2 + 156, local_200);
    v40 = *(float_u *)&local_200[4];
    v41 = *(float_u *)local_200;
    v42 = as_f32(local_1f8);
    v43 = v40 * v13 + v41 * v12 + v42 * v14;
    v44 = v40 * v16 + v41 * v15 + v42 * v17;
    v45 = v40 * v19 + v41 * v18 + v42 * v20;
    v46 = v45 * as_f32(local_210);
    v47 = v43 * as_f32(local_218) + v44 * as_f32(local_214);
    v48 = v45 * as_f32(local_204);
    v49 = v43 * as_f32(local_20c) + v44 * as_f32(local_208);
    *(float_u *)local_200 = v43 * as_f32(shadow_0) + v44 * as_f32(shadow_2) + v45 * as_f32(shadow_3);
    *(float_u *)&local_200[4] = v47 + v46;
    local_1f8 = as_u32(v49 + v48);
    sub_140388610(local_200, &local_1e0);
    v50 = *(ptr_u *)&g_1424ffc98;
    local_1d8 = v39;
    local_138 = 0;
    local_128 = 0;
    local_118 = 0;
    local_110 = 0x3f800000;
    local_10c = 0xffffffff;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0xffffffff;
    local_d4 = 0;
    *(uint64_u *)local_1f0 = 0;
    local_1e8 = 0;
    sub_140735830(v50, a2, local_1f0, &local_1e0, 0, &local_138);
    v51 = (struct s_140897d60_32 *)VCALL(a2, 182)(a2) /* likely */;
    if (v51 != NULL) {
        v52 = (struct s_140897d60_33 *)v51->f0x2a0_64;
        if (v52 != NULL) {
            v53 = v52->f0xa4_32;
            v54 = (struct s_140897d60_34 *)sub_14038ce70((void *)v52 + 156, local_1f0);
            *(uint64_u *)local_200 = v54->f0x0_64;
            v55 = v54->f0x8_f32;
            v56 = *(float_u *)&local_200[4];
            v57 = *(float_u *)local_200;
            v58 = v56 * v13 + v57 * v12 + v55 * v14;
            v59 = v56 * v16 + v57 * v15 + v55 * v17;
            v60 = v56 * v19 + v57 * v18 + v55 * v20;
            v61 = v60 * as_f32(local_210);
            v62 = v58 * as_f32(local_218) + v59 * as_f32(local_214);
            v63 = v60 * as_f32(local_204);
            v64 = v58 * as_f32(local_20c) + v59 * as_f32(local_208);
            *(float_u *)local_200 = v58 * as_f32(shadow_0) + v59 * as_f32(shadow_2) + v60 * as_f32(shadow_3);
            *(float_u *)&local_200[4] = v62 + v61;
            local_1f8 = as_u32(v64 + v63);
            v65 = (struct s_140897d60_35 *)sub_140388610(local_200, local_1f0);
            v66 = *(ptr_u *)&g_1424ffc98;
            local_1e0 = v65->f0x0_64;
            local_1d8 = v53;
            v67 = (struct s_140897d60_33 *)v51->f0x2a0_64;
            *(uint64_u *)local_1f0 = 0;
            local_1e8 = 0;
            sub_140735830(v66, v67, local_1f0, &local_1e0, 0, &local_138);
            v51->f0x320_64 = a1->f0x290_64;
            *(uint32_u *)(v51->f0x2a0_64 + 716) = 0xbf800000;
        }
    }
    return 1;
}
