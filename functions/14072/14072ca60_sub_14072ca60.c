/* sub_14072ca60 @ 0x14072ca60
 * 3417 bytes, 121 blocks, 742 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072cb44 sub_1404a3ef0
 *   0x14072cbf2 sub_1405e1590
 *   0x14072cbfe sub_14047d910
 *   0x14072cc30 (indirect)
 *   0x14072cd03 (indirect)
 *   0x14072cd93 sub_1405bda80
 *   0x14072cfbb sub_140830250
 *   0x14072d03c (indirect)
 *   0x14072d054 (indirect)
 *   0x14072d0ff (indirect)
 *   0x14072d146 (indirect)
 *   0x14072d189 sub_140830250
 *   0x14072d1dd (indirect)
 *   0x14072d258 sub_140735830
 *   0x14072d267 (indirect)
 *   0x14072d279 (indirect)
 *   0x14072d286 sub_1407475c0
 *   0x14072d2ae sub_1403a9c70
 *   0x14072d2c0 (indirect)
 *   0x14072d30c sub_1403933c0
 *   0x14072d376 sub_1405e1590
 *   0x14072d3a1 sub_1405cd7d0
 *   0x14072d400 sub_14094d1d0
 *   0x14072d43f sub_1405bda80
 *   0x14072d487 sub_1403a9c70
 *   0x14072d499 (indirect)
 *   0x14072d6a9 sub_1405ad560
 *   0x14072d6ed sub_1403933c0
 *   0x14072d742 sub_1403933c0
 * structure: 62 ifs, 0 switches, 4 loops, 8 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fbb28 g_1424fbb28 read 8
 *   0x1424fc448 g_1424fc448 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14072ca60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14072ca60_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_3) == 12, "");

struct s_14072ca60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_0) == 432, "");

struct s_14072ca60_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14072ca60_2) == 12, "");

struct s_14072ca60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[136];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[33];
            uint8_t f0xc9_8;
            uint8_t _pad_0xca[50];
            uint32_t f0xfc_32;
            uint8_t f0x100_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[4];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_1) == 257, "");

struct s_14072ca60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_32) == 484, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ca60_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14072ca60_33 * */
            uint64_t f0x8_64; /* struct s_14072ca60_34 * */
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64; /* struct s_14072ca60_35 * */
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_33) == 80, "");

struct s_14072ca60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14072ca60_42 * */
    uint8_t _pad_0x28[104];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[22];
    uint64_t f0xe0_64; /* struct s_14072ca60_34 * */
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_34) == 257, "");

struct s_14072ca60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_35) == 404, "");

struct s_14072ca60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64; /* struct s_14072ca60_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_36) == 1096, "");

struct s_14072ca60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_37) == 608, "");

struct s_14072ca60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_38) == 68, "");

struct s_14072ca60_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_39) == 48, "");

struct s_14072ca60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_40) == 56, "");

struct s_14072ca60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_41) == 484, "");

struct s_14072ca60_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_42) == 92, "");

struct s_14072ca60_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_43) == 68, "");

struct s_14072ca60_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_44) == 48, "");

struct s_14072ca60_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_45) == 56, "");

struct s_14072ca60_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_46) == 68, "");

struct s_14072ca60_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_47) == 48, "");

struct s_14072ca60_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072ca60_48) == 56, "");

// 0x14072ca60 sub_14072ca60 (3417 bytes)
// likely: the result (heuristic)
int32_t sub_14072ca60(struct s_14072ca60_0 *a1, struct s_14072ca60_1 *a2, struct s_14072ca60_2 *a3, struct s_14072ca60_3 *a4, uint32_t a5)
{
    uint64_t v1, v2, v4, v47, v51, v54, v65, v93, v95, v98;
    uint8_t v3, v24, v26;
    float v5, v6, v7, v8, v9, v10, v12, v14, v17, v27, v28, v29, v30, v31, v32, v33, v34, v35, v40, v41,
        v42, v44, v60, v62, v63, v64, v68, v69, v70, v72, v75, v78, v79, v80, v82, v83, v84, v85, v86,
        v87, v88, v89, v90;
    struct s_14047d910_1 *v11;
    uint32_t v13, v22, v23, v37, v38, v46, v53, v59, v66, v67, v71, v73, v74, v76, v77, v100;
    void *v15;
    struct s_14072ca60_33 *v16, *v18;
    struct s_14072ca60_34 *v19, *v20, *v25, *v36, *v39, *v43, *v45, *v48, *v49, *v56, *v57, *v81, *v91;
    struct s_14072ca60_35 *v21, *v58;
    struct s_14072ca60_38 *v50;
    struct s_14072ca60_39 *v52;
    bool v55;
    struct s_14072ca60_2 *v61;
    struct s_14072ca60_42 *v92;
    struct s_14072ca60_43 *v94;
    struct s_14072ca60_44 *v96;
    struct s_14072ca60_46 *v97;
    struct s_14072ca60_47 *v99;
    uint8_t local_2f8[8];
    uint32_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint32_t local_2d0;
    uint64_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint8_t local_298[8];
    uint32_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint64_t local_280;
    uint8_t local_278[8];
    uint32_t local_270;
    uint8_t local_268[8];
    uint64_t local_258;
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint64_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_18c;
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_0 = (uint64_t)a1;
    if ((a2->f0xfc_32 & 0x4000000) != 0) {
        v1 = a2->f0x90_64;
        local_258 = v1;
        *(uint64_u *)local_268 = v1;
        local_2c0 = a2->f0x98_32;
        v2 = a2->f0x9c_64;
        local_280 = v2;
        *(uint64_u *)local_278 = v2;
        local_2bc = a2->f0xa4_32;
        v3 = a2->f0xc9_8;
        if (v3 == 9 || v3 == 7 || (a2->f0x100_8 & 4) != 0) {
            v4 = sub_1404a3ef0(a2, local_248);
            *(uint128_u *)local_1f8 = *(uint128_u *)v4;
            *(uint128_u *)local_1e8 = *(uint128_u *)(v4 + 16);
            *(uint128_u *)local_1d8 = *(uint128_u *)(v4 + 32);
            *(uint128_u *)local_1c8 = *(uint128_u *)(v4 + 48);
            v5 = a2->f0x90_f32;
            v6 = a3->f0x0_f32;
            if (!f32_unordered(v5, v6) && !f32_lessgreater(v5, v6)) {
                v7 = a2->f0x94_f32;
                v8 = a3->f0x4_f32;
                if (!f32_unordered(v7, v8) && !f32_lessgreater(v7, v8)) {
                    v9 = a2->f0x98_f32;
                    v10 = a3->f0x8_f32;
                    if (!f32_unordered(v9, v10) && !f32_lessgreater(v9, v10) && a2->f0x9c_32 == a4->f0x0_32 && a2->f0xa0_32 == a4->f0x4_32 && a2->f0xa4_32 == a4->f0x8_32) goto L_14072cbf7;
                }
            }
            a2->f0x90_64 = a3->f0x0_64;
            a2->f0x98_32 = a3->f0x8_32;
            a2->f0x9c_64 = a4->f0x0_64;
            a2->f0xa4_32 = a4->f0x8_32;
            sub_1405e1590(a2, *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 480), 1);
        L_14072cbf7:
            v11 = (struct s_14047d910_1 *)sub_14047d910(a2, &local_1b8);
            *(uint128_u *)local_248 = *(uint128_u *)v11;
            *(uint128_u *)local_238 = *(uint128_u *)((void *)v11 + 16);
            *(uint128_u *)local_228 = *(uint128_u *)((void *)v11 + 32);
            *(uint128_u *)local_218 = *(uint128_u *)((void *)v11 + 48);
        }
        VCALL(a2, 80)(a2, &local_288, &local_284) /* likely */;
        v12 = as_f32(local_288);
        if (f32_unordered(v12, 0.0f)) {
            v13 = 0;
        } else if (f32_lessgreater(v12, 0.0f)) {
            v13 = 0;
        } else {
            v14 = as_f32(local_284);
            if (f32_unordered(v14, 0.0f)) {
                v13 = 0;
            } else if (!f32_lessgreater(v14, 0.0f)) {
                v13 = 1;
            } else {
                v13 = 0;
            }
        }
        shadow_1 = v13;
        local_2e8 = (uint64_t)&g_1423b0d20;
        local_2e0 = *(uint64_u *)&g_1423b0d30;
        local_2d8 = *(uint64_u *)&g_1423b0d48;
        local_2d0 = 0;
        local_2c8 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_2e8;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        v15 = (void *)a1->f0x1a8_64;
        if (v15 == NULL) {
            v16 = NULL;
        } else {
            *(uint64_u *)local_298 = a4->f0x0_64;
            local_290 = a4->f0x8_32;
            local_2a8 = a3->f0x0_64;
            local_2a0 = a3->f0x8_32;
            v16 = (struct s_14072ca60_33 *)VCALL(v15, 7)(v15, &g_1423b0d20, a2, &local_2a8, local_298, 8223) /* likely */;
            if (v16 != NULL) {
                v17 = as_f32(local_2c0);
                v18 = v16;
                for (;;) {
                    v19 = (struct s_14072ca60_34 *)v18->f0x8_64;
                    if ((void *)v19 != a2) {
                        if ((v19->f0xf8_32 & 0x100) == 0) {
                            v20 = v19;
                            while (v20 != NULL) {
                                if ((void *)v20 == a2) goto L_b54;
                                v20 = (struct s_14072ca60_34 *)v20->f0xe0_64;
                            }
                            v21 = (struct s_14072ca60_35 *)v18->f0x40_64;
                            if (v21 == NULL || (v22 = v21->f0x190_32, ((uint8_t)(v13 == 0 ? v22 >> 6 : v22 >> 5) & 1) != 0)) {
                                if ((uint32_t)sub_1405bda80(a2, v19, v21) != 0) {
                                    v23 = a2->f0xfc_32;
                                    if ((v23 >> 26) & 1) {
                                        v24 = a2->f0xc9_8;
                                        if (v24 == 9 || v24 == 7 || (a2->f0x100_8 & 4) != 0) {
                                            v25 = (struct s_14072ca60_34 *)v18->f0x8_64;
                                            if ((v25->f0xfc_32 & 0x4000000) != 0) {
                                                v26 = v25->f0xc9_8;
                                                if (v26 == 9 || v26 == 7 || (v25->f0x100_8 & 4) != 0) goto L_b52;
                                            }
                                            if ((v25->f0xf8_32 & 0x1000) != 0) {
                                                v27 = a3->f0x8_f32 - v17;
                                                v28 = a3->f0x4_f32 - *(float_u *)&local_268[4];
                                                v29 = a3->f0x0_f32 - *(float_u *)local_268;
                                                *(float_u *)local_2f8 = v29;
                                                *(float_u *)&local_2f8[4] = v28;
                                                local_2f0 = as_u32(v27);
                                                if (a4->f0x0_32 != *(uint32_u *)local_278 || a4->f0x4_32 != *(uint32_u *)&local_278[4] || a4->f0x8_32 != local_2bc) {
                                                    v30 = v25->f0x98_f32;
                                                    v31 = v25->f0x94_f32;
                                                    v32 = v25->f0x90_f32;
                                                    v33 = v32 * *(float_u *)local_1f8 + v31 * *(float_u *)local_1e8 + v30 * *(float_u *)local_1d8 + *(float_u *)local_1c8;
                                                    v34 = v32 * *(float_u *)&local_1f8[4] + v31 * *(float_u *)&local_1e8[4] + v30 * *(float_u *)&local_1d8[4] + *(float_u *)&local_1c8[4];
                                                    v35 = v32 * *(float_u *)&local_1f8[8] + v31 * *(float_u *)&local_1e8[8] + v30 * *(float_u *)&local_1d8[8] + *(float_u *)&local_1c8[8];
                                                    *(float_u *)local_2f8 = (*(float_u *)local_238 * v34 + v33 * *(float_u *)local_248 + v35 * *(float_u *)local_228 + *(float_u *)local_218 - v32) * 1.5f + v29;
                                                    *(float_u *)&local_2f8[4] = (*(float_u *)&local_238[4] * v34 + v33 * *(float_u *)&local_248[4] + v35 * *(float_u *)&local_228[4] + *(float_u *)&local_218[4] - v31) * 1.5f + v28;
                                                    local_2f0 = as_u32((*(float_u *)&local_238[8] * v34 + v33 * *(float_u *)&local_248[8] + v35 * *(float_u *)&local_228[8] + *(float_u *)&local_218[8] - v30) * 1.5f + v27);
                                                }
                                                a2->f0xfc_32 = v23 & 0xdfffffff;
                                                sub_140830250(v18->f0x8_64, local_2f8) /* likely */;
                                                local_148 = 0;
                                                local_138 = 0;
                                                local_128 = 0;
                                                local_120 = 0x3f800000;
                                                local_11c = 0xffffffff;
                                                local_118 = 0;
                                                local_108 = 0;
                                                local_f8 = 0;
                                                local_f0 = 0;
                                                local_e8 = 0xffffffff;
                                                local_e4 = 0;
                                                v36 = (struct s_14072ca60_34 *)v18->f0x8_64;
                                                v37 = (uint32_t)VCALL(v36, 103)(v36, a2, &local_148, 0, 0) /* likely */;
                                                if (v37 == 0) {
                                                    v38 = v37;
                                                } else {
                                                    v39 = (struct s_14072ca60_34 *)v18->f0x8_64;
                                                    if (VCALL(v39, 182)(v39) /* likely */ == 0) {
                                                        v38 = v37;
                                                    } else {
                                                        local_1b8 = 0;
                                                        *(uint128_u *)local_1a8 = 0;
                                                        *(uint64_u *)local_198 = 0;
                                                        local_190 = 0x3f800000;
                                                        local_18c = 0xffffffff;
                                                        local_188 = 0;
                                                        local_178 = 0;
                                                        local_168 = 0;
                                                        local_160 = 0;
                                                        local_158 = 0xffffffff;
                                                        local_154 = 0;
                                                        local_2a8 = 0;
                                                        local_2a0 = 0;
                                                        VCALL(a2, 198)(a2, &local_1b8, (void *)a2 + 144, v18->f0x8_64 + 144, &local_2a8, 8351) /* likely */;
                                                        if (!(1.0f > as_f32(local_190))) {
                                                            v38 = v37;
                                                        } else {
                                                            v40 = *(float_u *)&local_198[4] + 0.1f;
                                                            v41 = *(float_u *)local_198 + 0.0f;
                                                            v42 = *(float_u *)&local_1a8[12] + 0.0f;
                                                            v43 = (struct s_14072ca60_34 *)v18->f0x8_64;
                                                            v44 = *(float_u *)(*(uint64_u *)(VCALL(v43, 182)(v43) /* likely */ + 1088) + 604);
                                                            local_2b8 = as_u32(v44 * v42);
                                                            local_2b4 = as_u32(v44 * v41);
                                                            local_2b0 = as_u32(v44 * v40);
                                                            sub_140830250(v18->f0x8_64, &local_2b8) /* likely */;
                                                            *(float_u *)local_2f8 = *(float_u *)local_2f8 + as_f32(local_2b8);
                                                            *(float_u *)&local_2f8[4] = *(float_u *)&local_2f8[4] + as_f32(local_2b4);
                                                            local_2f0 = as_u32(as_f32(local_2f0) + as_f32(local_2b0));
                                                            v45 = (struct s_14072ca60_34 *)v18->f0x8_64;
                                                            v38 = (uint32_t)VCALL(v45, 103)(v45, a2, &local_148, 0, 0) /* likely */;
                                                        }
                                                    }
                                                }
                                                v46 = a2->f0xfc_32;
                                                a2->f0xfc_32 = ((v23 ^ v46) & 0x20000000) ^ v46;
                                                if (v38 == 0) {
                                                    v47 = v18->f0x8_64;
                                                    *(float_u *)local_298 = *(float_u *)local_2f8 * -1.0f;
                                                    *(float_u *)&local_298[4] = *(float_u *)&local_2f8[4] * -1.0f;
                                                    local_290 = as_u32(as_f32(local_2f0) * -1.0f);
                                                    sub_140735830(shadow_0, v47, local_298, v47 + 156, 0, &local_148) /* likely */;
                                                    v48 = (struct s_14072ca60_34 *)v18->f0x8_64;
                                                    VCALL(v48, 139)(v48, a2) /* likely */;
                                                    goto L_b53;
                                                }
                                                v49 = (struct s_14072ca60_34 *)v18->f0x8_64;
                                                VCALL(v49, 139)(v49, a2) /* likely */;
                                            }
                                        }
                                    }
                                L_b52:
                                    if ((uint32_t)sub_1407475c0(a2, v18->f0x8_64) != 0) {
                                        v50 = (struct s_14072ca60_38 *)local_2e8;
                                        if (v50 != NULL && local_2d0 == 0) {
                                            local_2d0 = 1;
                                            v50->f0x40_32 = v50->f0x40_32 - 1;
                                            v51 = local_2d8;
                                            v52 = (struct s_14072ca60_39 *)local_2e8;
                                            if (v51 != v52->f0x28_64) {
                                                sub_1403933c0(v52, v51);
                                                v52 = (struct s_14072ca60_39 *)local_2e8;
                                            }
                                            v52->f0x10_64 = local_2e0;
                                            *(uint64_u *)(local_2e8 + 48) = local_2c8;
                                            local_2e0 = 0;
                                        }
                                        a2->f0x90_64 = local_258;
                                        a2->f0x98_32 = local_2c0;
                                        a2->f0x9c_64 = local_280;
                                        a2->f0xa4_32 = local_2bc;
                                        sub_1405e1590(a2, *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 480), 1);
                                        v53 = 1;
                                        goto L_b114;
                                    }
                                L_b53:
                                    local_208 = v18->f0x8_64;
                                    v54 = *(uint64_u *)(a2->f0x0_64 + 536);
                                    ((fn_t)v54)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_1424fc448, 0), &local_208, 0) /* likely */;
                                    a4 = (struct s_14072ca60_3 *)shadow_3;
                                }
                            }
                        }
                    }
                L_b54:
                    v18 = (struct s_14072ca60_33 *)v18->f0x0_64;
                    if (v18 == NULL) break;
                    v13 = shadow_1;
                }
            }
            a1 = (struct s_14072ca60_0 *)shadow_0;
        }
        v55 = a5 == 0;
        if (!v55) {
            sub_1405cd7d0(a2);
        }
        while (v16 != NULL) {
            v56 = (struct s_14072ca60_34 *)v16->f0x8_64;
            if ((void *)v56 == a2 || (v56->f0xf8_32 & 0x100) != 0) goto continue_b108;
            while (v56 != NULL) {
                if ((void *)v56 == a2) goto continue_b108;
                v56 = (struct s_14072ca60_34 *)v56->f0xe0_64;
            }
            v57 = (struct s_14072ca60_34 *)v16->f0x8_64;
            if ((uint64_t)v57 == sub_14094d1d0(a1, 0)) goto continue_b108;
            v58 = (struct s_14072ca60_35 *)v16->f0x40_64;
            if (v58 != NULL && (v59 = v58->f0x190_32, ((uint8_t)(shadow_1 == 0 ? v59 >> 6 : v59 >> 5) & 1) == 0)) goto continue_b108;
            if ((uint32_t)sub_1405bda80(a2, v57, v58) == 0) {
                if (v55) goto continue_b108;
                v60 = v16->f0x10_f32;
                if (f32_unordered(v60, 0.0f) || f32_lessgreater(v60, 0.0f)) {
                    v61 = (void *)v16 + 16;
                } else {
                    v62 = v16->f0x14_f32;
                    if (f32_unordered(v62, 0.0f) || f32_lessgreater(v62, 0.0f)) {
                        v61 = (void *)v16 + 16;
                    } else {
                        v63 = v16->f0x18_f32;
                        if (f32_unordered(v63, 0.0f) || f32_lessgreater(v63, 0.0f)) {
                            v61 = (void *)v16 + 16;
                        } else {
                            v61 = a3;
                        }
                    }
                }
                *(uint64_u *)local_278 = v61->f0x0_64;
                local_270 = v61->f0x8_32;
                v64 = v16->f0x1c_f32;
                if (f32_unordered(v64, 0.0f)) {
                    v65 = v16->f0x1c_64;
                    v66 = v16->f0x24_32;
                    *(uint64_u *)local_268 = v65;
                    v67 = v66;
                    v68 = *(float_u *)local_268;
                    v69 = as_f32((uint32_t)(v65 >> 32));
                    v70 = as_f32(v66);
                } else if (f32_lessgreater(v64, 0.0f)) {
                    v65 = v16->f0x1c_64;
                    v71 = v16->f0x24_32;
                    *(uint64_u *)local_268 = v65;
                    v67 = v71;
                    v68 = *(float_u *)local_268;
                    v69 = as_f32((uint32_t)(v65 >> 32));
                    v70 = as_f32(v71);
                } else {
                    v72 = v16->f0x20_f32;
                    if (f32_unordered(v72, 0.0f)) {
                        v65 = v16->f0x1c_64;
                        v73 = v16->f0x24_32;
                        *(uint64_u *)local_268 = v65;
                        v67 = v73;
                        v68 = *(float_u *)local_268;
                        v69 = as_f32((uint32_t)(v65 >> 32));
                        v70 = as_f32(v73);
                    } else if (f32_lessgreater(v72, 0.0f)) {
                        v65 = v16->f0x1c_64;
                        v74 = v16->f0x24_32;
                        *(uint64_u *)local_268 = v65;
                        v67 = v74;
                        v68 = *(float_u *)local_268;
                        v69 = as_f32((uint32_t)(v65 >> 32));
                        v70 = as_f32(v74);
                    } else {
                        v75 = v16->f0x24_f32;
                        if (f32_unordered(v75, 0.0f)) {
                            v65 = v16->f0x1c_64;
                            v76 = v16->f0x24_32;
                            *(uint64_u *)local_268 = v65;
                            v67 = v76;
                            v68 = *(float_u *)local_268;
                            v69 = as_f32((uint32_t)(v65 >> 32));
                            v70 = as_f32(v76);
                        } else if (f32_lessgreater(v75, 0.0f)) {
                            v65 = v16->f0x1c_64;
                            v77 = v16->f0x24_32;
                            *(uint64_u *)local_268 = v65;
                            v67 = v77;
                            v68 = *(float_u *)local_268;
                            v69 = as_f32((uint32_t)(v65 >> 32));
                            v70 = as_f32(v77);
                        } else {
                            v78 = a3->f0x0_f32 - a2->f0x90_f32;
                            v79 = a3->f0x4_f32 - a2->f0x94_f32;
                            v80 = a3->f0x8_f32 - a2->f0x98_f32;
                            v65 = ((uint64_t)as_u32(v79) << 32) | as_u32(v78);
                            v67 = as_u32(v80);
                            v68 = v78;
                            v69 = v79;
                            v70 = v80;
                        }
                    }
                }
                *(uint64_u *)local_2f8 = v65;
                local_2f0 = v67;
                if (!f32_unordered(v68, 0.0f) && !f32_lessgreater(v68, 0.0f)) {
                    if (!f32_unordered(v69, 0.0f) && !f32_lessgreater(v69, 0.0f)) {
                        if (!f32_unordered(v70, 0.0f) && !f32_lessgreater(v70, 0.0f)) {
                            v81 = (struct s_14072ca60_34 *)v16->f0x8_64;
                            v82 = a3->f0x8_f32 - v81->f0x98_f32;
                            v83 = a3->f0x4_f32 - v81->f0x94_f32;
                            v84 = a3->f0x0_f32 - v81->f0x90_f32;
                            *(float_u *)local_2f8 = v84;
                            *(float_u *)&local_2f8[4] = v83;
                            local_2f0 = as_u32(v82);
                            v85 = v84 * v84 + v83 * v83 + v82 * v82;
                            if (!(v85 > 1e-8f)) goto L_b107;
                            v86 = 1.0f / f32_sqrt(v85);
                            local_2f0 = as_u32(v86 * v82);
                            v87 = v86 * v83;
                            v88 = v84 * v86;
                            goto L_b106;
                        }
                    }
                }
                v89 = v69 * v69 + v68 * v68 + v70 * v70;
                if (v89 > 1e-8f) {
                    v90 = 1.0f / f32_sqrt(v89);
                    v87 = *(float_u *)&local_2f8[4] * v90;
                    local_2f0 = as_u32(as_f32(local_2f0) * v90);
                    v88 = v68 * v90;
                L_b106:
                    *(float_u *)&local_2f8[4] = v87;
                    *(float_u *)local_2f8 = v88;
                }
            L_b107:
                sub_1405ad560(a2, v16->f0x8_64, v16->f0x40_64, local_278, local_2f8, v16->f0x48_64);
            } else {
                v91 = (struct s_14072ca60_34 *)v16->f0x8_64;
                v92 = (struct s_14072ca60_42 *)v91->f0x20_64;
                if (v92 == NULL || (v92->f0x58_32 >> 15) & 1) {
                    local_280 = (uint64_t)a2;
                    v93 = *(uint64_u *)(v91->f0x0_64 + 536);
                    ((fn_t)v93)(v91, sub_1403a9c70(v91, *(uint64_u *)&g_1424fbb28, 0), &local_280, 0) /* likely */;
                }
            }
        continue_b108:
            v16 = (struct s_14072ca60_33 *)v16->f0x0_64;
            a1 = (struct s_14072ca60_0 *)shadow_0;
        }
        v94 = (struct s_14072ca60_43 *)local_2e8;
        if (v94 == NULL || local_2d0 != 0) {
            v53 = 0;
        } else {
            local_2d0 = 1;
            v94->f0x40_32 = v94->f0x40_32 - 1;
            v95 = local_2d8;
            v96 = (struct s_14072ca60_44 *)local_2e8;
            if (v95 != v96->f0x28_64) {
                sub_1403933c0(v96, v95);
                v96 = (struct s_14072ca60_44 *)local_2e8;
            }
            v96->f0x10_64 = local_2e0;
            *(uint64_u *)(local_2e8 + 48) = local_2c8;
            local_2e0 = 0;
            v53 = 0;
        }
    L_b114:
        v97 = (struct s_14072ca60_46 *)local_2e8;
        if (v97 != NULL && local_2d0 == 0) {
            local_2d0 = 1;
            v97->f0x40_32 = v97->f0x40_32 - 1;
            v98 = local_2d8;
            v99 = (struct s_14072ca60_47 *)local_2e8;
            if (v98 != v99->f0x28_64) {
                sub_1403933c0(v99, v98);
                v99 = (struct s_14072ca60_47 *)local_2e8;
            }
            v99->f0x10_64 = local_2e0;
            *(uint64_u *)(local_2e8 + 48) = local_2c8;
        }
        v100 = v53;
    } else {
        v100 = 0;
    }
    return v100;
}
