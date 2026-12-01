/* sub_1407fe940 @ 0x1407fe940
 * 1884 bytes, 42 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407feaa1 sub_1407db970
 *   0x1407feb4d sub_14080a340
 *   0x1407feb66 sub_14080a340
 *   0x1407febed sub_14073d160
 *   0x1407fed24 sub_14073d160
 *   0x1407fee1c sub_1407d0e40
 *   0x1407fee82 sqrt (import)
 *   0x1407feea1 sub_14080a340
 *   0x1407feea9 sub_14080a340
 *   0x1407fef2e sub_14073d160
 *   0x1407fef55 sub_14080a340
 *   0x1407fef79 sub_14080a340
 *   0x1407fef9d sub_140386530
 *   0x1407ff074 sub_14080a340
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1407fe940(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read r8); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14037c390_2 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407fe940_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    union { uint32_t f0x288_32; float f0x288_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_3) == 652, "");

struct s_1407fe940_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407fe940_1) == 12, "");

struct s_1407fe940_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1407fe940_0) == 12, "");

struct s_1407fe940_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_32) == 12, "");

struct s_1407fe940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_33) == 1376, "");

struct s_1407fe940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_34) == 1388, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fe940_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_35) == 12, "");

struct s_1407fe940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_36) == 1388, "");

struct s_1407fe940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_37) == 1376, "");

struct s_1407fe940_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_38) == 1388, "");

struct s_1407fe940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_39) == 1388, "");

struct s_1407fe940_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1380];
    union { uint32_t f0x564_32; float f0x564_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fe940_40) == 1384, "");

// 0x1407fe940 sub_1407fe940 (1884 bytes)
// likely: the result (heuristic)
int32_t sub_1407fe940(struct s_1407fe940_0 *a1, struct s_1407fe940_1 *a2, float a3, struct s_1407fe940_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1407fe940_32 *v1;
    uint32_t v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v54, v55, v56, v57, v58, v59, v65, v66, v67, v68, v70, v71, v73, v74, v75;
    uint64_t v12, v16, v69;
    uint128_t v14, v35, v36, v52, v61;
    struct s_1407fe940_34 *v24;
    struct s_140737860_0 *v25;
    struct s_140737860_0 *v38;
    struct s_1407fe940_35 *v53;
    double v60;
    struct s_1407fe940_36 *v62;
    struct s_1407fe940_37 *v63;
    struct s_140737860_0 *v64;
    struct s_1407fe940_39 *v72;
    struct s_1407fe940_40 *v76;
    uint8_t local_208[8];
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_160[8];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_d8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = as_u32(a3);
    v1 = (struct s_1407fe940_32 *)a7;
    if (v1 == NULL) {
        *(uint32_u *)local_208 = 0x40a00000;
        *(uint32_u *)&local_208[4] = 0x40a00000;
        local_200 = 0x40a00000;
    } else {
        v2 = v1->f0x8_32;
        *(uint64_u *)local_208 = v1->f0x0_64;
        local_200 = v2;
    }
    v3 = a2->f0x0_f32;
    v4 = a2->f0x4_f32;
    v5 = v3 * v3 + v4 * v4;
    if (f32_unordered(v5, 1.0f) || f32_lessgreater(v5, 1.0f)) {
        if (!(1e-8f > v5)) {
            v6 = 1.0f / f32_sqrt(v5);
            v7 = v4 * v6;
            v8 = v3 * v6;
            v9 = 0.0f;
            v10 = 0.0f;
        } else {
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0.0f;
            v10 = 0.0f;
        }
    } else {
        v11 = a2->f0x8_f32;
        if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
            v7 = v4;
            v8 = v3;
            v9 = 0.0f;
            v10 = 0.0f;
        } else {
            v12 = a2->f0x0_64;
            v10 = a2->f0x8_f32;
            *(uint64_u *)local_160 = v12;
            v7 = as_f32((uint32_t)(v12 >> 32));
            v8 = as_f32((uint32_t)v12);
            v9 = 0.0f;
        }
    }
    v13 = 5.0f / (v4 * v7 + v3 * v8 + v10 * a2->f0x8_f32);
    sub_1407db970(/*out xmm0*/ &v14);
    v15 = a1->f0x8_f32;
    *(uint64_u *)local_128 = 0;
    local_120 = 0x3f800000;
    local_11c = 0xffffffff;
    local_f8 = 0;
    local_f0 = 0;
    local_e8 = 0xffffffff;
    local_e4 = 0;
    v16 = a1->f0x0_64;
    local_118 = 0;
    local_148 = 0;
    v17 = a3 * a2->f0x0_f32;
    local_108 = 0;
    v18 = as_f32((uint32_t)v14 ^ 0x80000000);
    local_1f4 = as_u32(v18);
    v19 = v17 + a1->f0x0_f32;
    v20 = a3 * a2->f0x4_f32;
    *(uint128_u *)local_138 = 0;
    v21 = v20 + a1->f0x4_f32;
    local_170 = as_u32(v19);
    v22 = a3 * a2->f0x8_f32;
    local_16c = as_u32(v21);
    local_168 = as_u32(v22 + a1->f0x8_f32);
    v23 = v15 - (*(float_u *)(sub_14080a340() + 1372) - 5.0f);
    v24 = (struct s_1407fe940_34 *)sub_14080a340();
    v25 = *(ptr_u *)&g_1424ffc98;
    *(uint64_u *)local_160 = v16;
    v26 = v24->f0x568_f32 + v23;
    v27 = as_f32((uint32_t)v16) + v9;
    v28 = as_f32((uint32_t)(v16 >> 32)) + v9;
    local_1f0 = as_u32(v27);
    local_1d8 = as_u32(v23 + v18);
    local_1ec = as_u32(v28);
    local_1e8 = as_u32(v26);
    local_1e0 = as_u32(v27);
    local_1dc = as_u32(v28);
    if ((uint32_t)sub_14073d160(v25, &local_148, a4, &local_1e0, &local_1f0, 8414, local_208, 0) == 0) {
        v29 = *(float_u *)local_138;
        v30 = as_f32(local_200) - 1.0f;
        v31 = *(float_u *)&local_138[4];
        v32 = *(float_u *)&local_138[8];
        v33 = *(float_u *)&local_208[4] - 1.0f;
        local_1d0 = as_u32(f32_max_x86(0.1f, *(float_u *)local_208 - 1.0f));
        local_1cc = as_u32(f32_max_x86(0.1f, v33));
        local_1c8 = as_u32(f32_max_x86(0.1f, v30));
        if (!(a3 >= v9)) {
            return 1;
        }
        *(float_u *)&a7 = v32;
        v34 = 0.0f;
        v35 = (uint128_t)as_u32(v31);
        v36 = (uint128_t)as_u32(v29);
        v37 = v32;
        for (;;) {
            if (!(v34 > v9)) {
                v32 = v37;
            } else {
                v38 = *(ptr_u *)&g_1424ffc98;
                v39 = v29 + v9;
                v40 = as_f32((uint32_t)v35) + v9;
                shadow_0 = as_u32(v39);
                local_1c0 = as_u32(v39);
                v41 = v31 + v9;
                local_1b0 = as_u32(v40);
                shadow_1 = as_u32(v41);
                local_1bc = as_u32(v41);
                v42 = v32 + 1.0f;
                local_1f8 = as_u32(v42);
                local_1b8 = as_u32(v42);
                v43 = as_f32((uint32_t)v36) + v9;
                local_1b4 = as_u32(v43);
                v44 = v37 + 1.0f;
                local_1ac = as_u32(v44);
                if ((uint32_t)sub_14073d160(v38, &local_148, a4, &local_1b4, &local_1c0, 8414, &local_1d0, 0) != 0) {
                    v32 = v37;
                } else {
                    if (local_e4 != 0) break;
                    if (0.0001f > as_f32(local_120)) break;
                    v45 = v43 - as_f32(shadow_0);
                    v46 = v40 - as_f32(shadow_1);
                    v47 = v44 - as_f32(local_1f8);
                    v48 = v46 * v46 + v45 * v45 + v47 * v47;
                    if (f32_unordered(v48, 1.0f) || f32_lessgreater(v48, 1.0f)) {
                        if (!(1e-8f > v48)) {
                            v49 = 1.0f / f32_sqrt(v48);
                            v50 = v45 * v49;
                            v51 = v46 * v49;
                            v47 = v47 * v49;
                        } else {
                            v50 = v9;
                            v51 = v9;
                            v47 = v9;
                        }
                    } else {
                        v52 = v_shuffle32x4(insert128(v36, as_u32(v45), 0, 32), insert128(v35, as_u32(v46), 0, 32), 0, 4, 1, 5);
                        *(uint64_u *)local_160 = v52;
                        v50 = *(float_u *)local_160;
                        v51 = as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 5, 5));
                    }
                    local_1a8 = as_u32(v50);
                    local_1a4 = as_u32(v51);
                    local_1a0 = as_u32(v47);
                    v53 = (struct s_1407fe940_35 *)sub_1407d0e40(local_d8, &local_1a8);
                    v54 = *(float_u *)local_138 - v53->f0x0_f32;
                    v55 = *(float_u *)&local_138[4] - v53->f0x4_f32;
                    v56 = *(float_u *)&local_138[8] - v53->f0x8_f32;
                    v57 = v29 - v54;
                    v58 = v31 - v55;
                    v59 = v32 - v56;
                    v60 = (double)(v58 * v58 + v57 * v57 + v59 * v59);
                    if (0.0 > v60) {
                        v61 = sqrt(local_d8, &local_1a8) /* likely */;
                    } else {
                        v61 = v_fsqrt64x2((uint128_t)as_u64(v60));
                    }
                    v35 = (uint128_t)as_u32(v55);
                    v36 = (uint128_t)as_u32(v54);
                    v32 = v56;
                    v34 = (float)as_f64((uint64_t)v61) + (v34 - v13);
                }
            }
            local_180 = 0;
            local_178 = 0;
            v62 = (struct s_1407fe940_36 *)sub_14080a340();
            v63 = (struct s_1407fe940_37 *)sub_14080a340();
            v64 = *(ptr_u *)&g_1424ffc98;
            v65 = as_f32((uint32_t)v35) + v9;
            v66 = as_f32((uint32_t)v36) + v9;
            v67 = v62->f0x568_f32 + v63->f0x55c_f32 + v32;
            local_198 = as_u32(v65);
            local_18c = as_u32(v65);
            v68 = as_f32(local_1f4) + v32;
            local_19c = as_u32(v66);
            local_194 = as_u32(v67);
            local_190 = as_u32(v66);
            local_188 = as_u32(v68);
            v69 = sub_14073d160(v64, &local_148, a4, &local_190, &local_19c, 8414, local_208, 0);
            v70 = as_f32((uint32_t)a7);
            if ((uint32_t)v69 != 0) {
                *(float_u *)a5 = *(float_u *)&local_138[8] - v70;
                return 0;
            }
            v71 = *(float_u *)&local_138[8] - v70;
            if (!(as_f32(as_u32(v71) & 0x7fffffff) > *(float_u *)(sub_14080a340() + 1384))) {
                if (!(a4->f0x288_f32 > *(float_u *)&local_128[4])) {
                    v72 = (struct s_1407fe940_39 *)sub_14080a340();
                    v73 = as_f32(a6) + v72->f0x568_f32;
                    if (!(as_f32((uint32_t)sub_140386530(local_138, a1, &local_170, &local_180)) > v73)) goto continue_1407fefab;
                }
            }
            *(float_u *)a5 = *(float_u *)&local_138[8] - v70;
            return 0;
        continue_1407fefab:
            v74 = *(float_u *)&local_138[8];
            v75 = v34 + v13;
            *(float_u *)&a7 = v74;
            if (!(as_f32(shadow_2) >= v75)) {
                return 1;
            }
            v34 = v75;
            v29 = as_f32((uint32_t)v36);
            v31 = as_f32((uint32_t)v35);
            v36 = insert128(v36, as_u32(as_f32((uint32_t)v36) + v13 * a2->f0x0_f32), 0, 32);
            v37 = v13 * a2->f0x8_f32 + v74;
            v35 = insert128(v35, as_u32(as_f32((uint32_t)v35) + v13 * a2->f0x4_f32), 0, 32);
        }
        return 0;
    }
    v76 = (struct s_1407fe940_40 *)sub_14080a340();
    *(uint32_u *)a5 = (uint128_t)as_u32(v76->f0x564_f32 + 1.0f) ^ 0x80000000;
    return 0;
}
