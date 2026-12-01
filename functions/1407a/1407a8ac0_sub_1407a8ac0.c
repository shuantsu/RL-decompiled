/* sub_1407a8ac0 @ 0x1407a8ac0
 * 1880 bytes, 50 blocks, 401 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a8b2c atexit
 *   0x1407a8b5d sub_140324c10
 *   0x1407a8bab sub_14080a340
 *   0x1407a8c39 sub_1407cdc10
 *   0x1407a8c47 sub_1407b3440
 *   0x1407a8c4f sub_14080a340
 *   0x1407a8df8 sqrt (import)
 *   0x1407a8e45 sqrt (import)
 *   0x1407a8f4e sub_14080a340
 *   0x1407a8f65 sub_14080a340
 *   0x1407a8f84 sqrt (import)
 *   0x1407a905c sub_1407d48c0
 *   0x1407a906e sub_14080b080
 *   0x1407a908e (indirect)
 *   0x1407a9127 sub_1407d5600
 *   0x1407a9151 sub_1403a7600
 * structure: 22 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422dbf94 g_1422dbf94 read 4
 *   0x1424fe728 g_1424fe728 read|write|arg 8
 *   0x1424fe730 g_1424fe730 read|write 4,8
 *   0x1424fe734 g_1424fe734 read|write 4
 *   0x1424fe738 g_1424fe738 read|write 4
 * interface:
 *   signature: i32@rax sub_1407a8ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a8ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a8ac0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[60];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8ac0_1) == 112, "");

struct s_1407cdc10_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a8ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8ac0_32) == 1388, "");

struct s_1407a8ac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[168];
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[12];
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[12];
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[12];
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8ac0_33) == 924, "");

struct s_1407a8ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    union { uint32_t f0x570_32; float f0x570_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8ac0_34) == 1396, "");

struct s_1407a8ac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8ac0_35) == 104, "");

struct s_1407a8ac0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8ac0_36) == 1388, "");

struct s_1407a8ac0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a8ac0_37) == 1388, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407a8ac0 sub_1407a8ac0 (1880 bytes)
// likely: the result (heuristic)
int32_t sub_1407a8ac0(struct s_1407cdc10_0 *a1, struct s_1407a8ac0_1 *a2)
{
    uint32_t v1, v13, v28, v79, v82, v84;
    int32_t v2, v12, v17, v18, v19, v24, v26, v34, v80, v81, v83;
    uint64_t v3, v16, v22, v23, v25, v27, v33, v36, v38, v62, v73, v76;
    float v4, v5, v6, v7, v8, v9, v10, v15, v29, v30, v31, v32, v41, v42, v43, v44, v47, v48, v49, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v66, v67, v69, v70, v75, v77;
    uint128_t v11, v46, v51, v65, v68;
    struct s_1407a8ac0_35 *v14;
    void *v20, *v21, *v35, *v37, *v39, *v72, *v78;
    uint16_t v40;
    double v45, v50;
    struct s_1407d48c0_0 *v71;
    struct s_1407a8ac0_33 *v74;
    uint8_t local_198[8];
    uint32_t local_190;
    uint8_t local_188[8];
    uint32_t local_180;
    uint32_t local_178;
    uint8_t local_170[8];
    uint32_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1424fe738;
    shadow_2 = 0;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe738 = v1 | 1;
        *(uint64_u *)&g_1424fe728 = 0;
        *(uint64_u *)&g_1424fe730 = 0;
        atexit(sub_141a10710);
    }
    v2 = *(uint32_u *)&g_1424fe734;
    *(uint32_u *)&g_1424fe730 = 0;
    if (v2 <= -1 && v2 != 0) {
        v3 = *(uint64_u *)&g_1424fe728;
        *(uint32_u *)&g_1424fe734 = 0;
        if (v3 != 0) {
            *(uint64_u *)&g_1424fe728 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    v4 = (a2->f0x64_f32 - a2->f0x58_f32) * 0.5f;
    v5 = (a2->f0x68_f32 - a2->f0x5c_f32) * 0.5f;
    v6 = (a2->f0x6c_f32 - a2->f0x60_f32) * 0.5f;
    v7 = *(float_u *)(sub_14080a340() + 1384);
    *(float_u *)&local_188[4] = v5 + v7;
    *(float_u *)local_188 = v7 + v4;
    v8 = a2->f0x64_f32 + a2->f0x58_f32;
    local_180 = as_u32(v7 + v6);
    v9 = (a2->f0x68_f32 + a2->f0x5c_f32) * 0.5f;
    *(float_u *)local_198 = v8 * 0.5f;
    v10 = a2->f0x6c_f32 + a2->f0x60_f32;
    *(float_u *)&local_198[4] = v9;
    local_190 = as_u32(v10 * 0.5f);
    sub_1407cdc10(a1, local_198, local_188, &g_1424fe728);
    v11 = sub_1407b3440((void *)a2 + 16, a2->f0x0_64);
    if (!(*(float_u *)(sub_14080a340() + 1392) > as_f32((uint32_t)v11))) {
        v12 = a2->f0x18_32;
        if (v12 < 1) {
            v13 = 0;
            return v13;
        }
        v14 = (struct s_1407a8ac0_35 *)shadow_0;
        v15 = *(float_u *)&g_1422dbf94;
        shadow_3 = 1;
        v16 = 0;
        v17 = 1;
        v18 = v12;
        v19 = 0;
        do {
            v20 = (void *)v14->f0x60_64;
            v21 = (void *)a2->f0x10_64;
            v22 = (uint64_t)*(uint16_u *)(v21 + v16) * 56 + (uint64_t)v20;
            v23 = *(uint64_u *)v22;
            local_180 = *(uint32_u *)(v22 + 8);
            *(uint64_u *)local_188 = v23;
            v24 = v17 % v18;
            local_178 = v24;
            v25 = (int64_t)v24 << 1;
            v26 = *(uint32_u *)&g_1424fe730;
            v27 = (uint64_t)*(uint16_u *)(v21 + v25) * 56 + (uint64_t)v20;
            v28 = *(uint32_u *)(v27 + 8);
            *(uint64_u *)local_198 = *(uint64_u *)v27;
            local_190 = v28;
            if (v26 < 1) goto continue_b44;
            v29 = *(float_u *)&local_188[4];
            v30 = *(float_u *)local_188;
            v31 = *(float_u *)&local_198[4];
            v32 = *(float_u *)local_198;
            v33 = 0;
            v34 = 0;
            for (;;) {
                v35 = *(ptr_u *)&g_1424fe728;
                v36 = v33 << 1;
                v37 = v35 + v36;
                v38 = (uint64_t)*(uint16_u *)v37 * 56 + v14->f0x60_64;
                *(uint64_u *)local_170 = *(uint64_u *)v38;
                local_168 = *(uint32_u *)(v38 + 8);
                v39 = (void *)a2->f0x10_64;
                v40 = *(uint16_u *)v37;
                if (v40 != *(uint16_u *)(v39 + v16) && v40 != *(uint16_u *)(v39 + v25)) {
                    v41 = *(float_u *)&local_170[4];
                    v42 = *(float_u *)local_170;
                    v43 = v29 - v41;
                    v44 = v30 - v42;
                    v45 = (double)(v44 * v44 + v43 * v43 + 0.0f);
                    if (0.0 > v45) {
                        v46 = sqrt(v40, v35) /* likely */;
                    } else {
                        v46 = v_fsqrt64x2((uint128_t)as_u64(v45));
                    }
                    if (!(v15 > (float)as_f64((uint64_t)v46))) {
                        v47 = v31 - v41;
                        v48 = v32 - v42;
                        v49 = v47 * v47 + v48 * v48 + 0.0f;
                        v50 = (double)v49;
                        if (0.0 > v50) {
                            v51 = sqrt(v50, v49) /* likely */;
                        } else {
                            v51 = v_fsqrt64x2((uint128_t)as_u64(v50));
                        }
                        if (!(v15 > (float)as_f64((uint64_t)v51))) {
                            v52 = v42 - v30;
                            v53 = v41 - v29;
                            v54 = v32 - v30;
                            v55 = v31 - v29;
                            v56 = v53 * v55 + v52 * v54 + 0.0f;
                            if (!(0.0f >= v56)) {
                                v57 = v54 * v54 + v55 * v55 + 0.0f;
                                if (!(v56 >= v57)) {
                                    v58 = v56 / v57;
                                    v59 = v42 - (v58 * v54 + v30);
                                    v60 = v41 - (v58 * v55 + v29);
                                    v61 = 0.0f - (v58 * 0.0f + 0.0f);
                                    v62 = (uint64_t)as_u32(v60 * v60 + v59 * v59 + v61 * v61);
                                } else {
                                    v63 = v41 - v31;
                                    v64 = v42 - v32;
                                    v62 = (uint64_t)as_u32(v63 * v63 + v64 * v64 + 0.0f);
                                    v58 = 1.0f;
                                }
                                v65 = v_fconvert32to64x2(v62);
                            } else {
                                v65 = v_fconvert32to64x2((uint64_t)as_u32(v52 * v52 + v53 * v53 + 0.0f));
                                v58 = 0.0f;
                            }
                            v66 = *(float_u *)(sub_14080a340() + 1384) * 0.25f;
                            v67 = *(float_u *)(sub_14080a340() + 1384);
                            if (0.0 > as_f64((uint64_t)v65)) {
                                v68 = sqrt(v65) /* likely */;
                            } else {
                                v68 = v_fsqrt64x2(v65);
                            }
                            v15 = *(float_u *)&g_1422dbf94;
                            v69 = (float)as_f64((uint64_t)v68);
                            if (v15 > v69) {
                                if (0.0001f > v69) {
                                    v67 = v67 + v67;
                                }
                                v70 = as_f32(as_u32(as_f32(local_168) - ((as_f32(local_190) - as_f32(local_180)) * v58 + as_f32(local_180))) & 0x7fffffff);
                                if (v70 > v66 && v67 > v70) {
                                    v71 = (struct s_1407d48c0_0 *)shadow_0;
                                    local_108 = 0;
                                    local_158 = 0;
                                    *(uint128_u *)local_148 = 0;
                                    local_128 = 0;
                                    local_118 = 0;
                                    local_100 = 0;
                                    local_f4 = 0;
                                    local_138 = 0;
                                    local_130 = 0x3f800000;
                                    local_12c = 0xffffffff;
                                    local_f8 = 0xffffffff;
                                    v72 = (void *)sub_1407d48c0(v71);
                                    v73 = *(uint64_u *)(*(uint64_u *)v72 + 1840);
                                    if ((uint32_t)((fn_t)v73)(v72, local_170, &local_158, sub_14080b080(), 0, 0) /* likely */ != 0) {
                                        v74 = (struct s_1407a8ac0_33 *)a2->f0x0_64;
                                        v75 = *(float_u *)&local_148[8];
                                        v76 = (uint64_t)*(uint16_u *)(*(uint64_u *)&g_1424fe728 + v36) * 56 + v74->f0x60_64 + 8;
                                        if (v67 > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v76 - v75) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                            if (v74->f0x2bc_32 == 0) {
                                                v77 = v75;
                                            } else {
                                                v77 = *(float_u *)&local_148[4] * v74->f0x378_f32 + *(float_u *)local_148 * v74->f0x368_f32 + v75 * v74->f0x388_f32 + v74->f0x398_f32;
                                            }
                                            *(float_u *)v76 = v77;
                                        }
                                    }
                                    v78 = *(ptr_u *)&g_1424fe728;
                                    v79 = local_178;
                                    shadow_2 = shadow_2 + 1;
                                    sub_1407d5600((void *)a2 + 16, v78 + ((int64_t)v34 << 1), v79);
                                    sub_1403a7600(*(uint64_u *)(a2->f0x0_64 + 96) + 16 + (uint64_t)*(uint16_u *)(*(uint64_u *)&g_1424fe728 + v36) * 56, &shadow_1);
                                    v17 = shadow_3 - 1;
                                    v19 = v19 - 1;
                                    v16 = v16 - 2;
                                    v14 = (struct s_1407a8ac0_35 *)shadow_0;
                                    v15 = *(float_u *)&g_1422dbf94;
                                    break;
                                }
                            }
                        }
                    }
                }
                v14 = (struct s_1407a8ac0_35 *)shadow_0;
                v80 = v34 + 1;
                if (v80 >= *(int32_u *)&g_1424fe730) break;
                v33 = v33 + 1;
                v34 = v80;
            }
        continue_b44:
            v81 = a2->f0x18_32;
            v82 = v17 + 1;
            v83 = v19 + 1;
            shadow_3 = v82;
            v16 = v16 + 2;
            v17 = v82;
            v18 = v81;
            v19 = v83;
        } while (v19 < v18);
        v13 = shadow_2;
        v84 = v13;
    } else {
        v84 = 0;
    }
    return v84;
}
