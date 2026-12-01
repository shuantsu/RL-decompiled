/* sub_1407b01c0 @ 0x1407b01c0
 * 1955 bytes, 57 blocks, 432 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b0282 (indirect)
 *   0x1407b02b9 sub_1407d7180
 *   0x1407b02ef sub_1402d7bd0
 *   0x1407b0310 sub_140324c10
 *   0x1407b0354 sub_140324c10
 *   0x1407b0371 memcpy (import)
 *   0x1407b03ac sub_140324820
 *   0x1407b03ca sub_14079c480
 *   0x1407b04fe sub_14080a340
 *   0x1407b05f4 sub_1407b8ab0
 *   0x1407b070f sub_1407b9360
 *   0x1407b0871 sub_14060cd00
 *   0x1407b08f0 sub_140324820
 *   0x1407b090a sub_140324820
 * structure: 29 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424fe170 g_1424fe170 read 8
 *   0x1424fe178 g_1424fe178 read 4
 * interface:
 *   signature: void sub_1407b01c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407b01c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b01c0_0) == 252, "");

struct s_1407b01c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b01c0_32) == 16, "");

struct s_1407b01c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b01c0_33) == 1376, "");

struct s_1407b01c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b01c0_34) == 860, "");

struct s_14060cd00_0; /* likely: accessed elsewhere (types.h) */

// 0x1407b01c0 sub_1407b01c0 (1955 bytes)
// likely: that there is no result (heuristic)
void sub_1407b01c0(struct s_1407b01c0_0 *a1, uint64_t a2)
{
    int64_t v1;
    void *v2, *v6, *v10, *v17, *v40, *v49, *v50, *v51, *v53, *v79;
    uint64_t v3, v9, v12, v13, v15, v18, v31, v32, v41, v42, v60, v67, v71, v75, v80, v81;
    int32_t v4, v7, v8, v11, v14, v16, v20, v61, v62, v78;
    uint32_t v5, v21, v64;
    struct s_1407b01c0_32 *v19;
    float v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45,
        v46, v47, v48, v52, v54, v55, v57, v58, v59, v63, v68, v69, v70, v72, v73, v74, v76, v77;
    struct s_1407b01c0_33 *v56;
    struct s_1407b01c0_34 *v65;
    bool v66;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint8_t local_1a4[8];
    uint32_t local_19c;
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint8_t local_168[16];
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_14c;
    uint32_t local_144;
    uint64_t local_140;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_104[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    if (*(int32_u *)&g_1424fe178 < 1) {
        v1 = 0;
        v2 = NULL;
    } else {
        v3 = 0;
        v4 = 0;
        v1 = 0;
        v5 = 0;
        v2 = NULL;
        do {
            v6 = *(ptr_u *)(v3 + *(uint64_u *)&g_1424fe170);
            local_1d0 = 0;
            *(uint64_u *)local_1c8 = 0;
            if ((uint32_t)VCALL(v6, 10)(v6, &local_1d0, &local_1c0) /* likely */ != 0) {
                *(uint64_u *)shadow_2 = 0;
                if ((uint32_t)sub_1407d7180(a1, &local_1d0, shadow_2, 0, 1, 0xbf800000, 0) != 0) {
                    local_1b8 = 1;
                    local_1bc = v4;
                    v7 = (uint32_t)v1 + 1;
                    *(uint32_u *)local_190 = v7;
                    if (v7 > (int32_t)v5) {
                        v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, v5, 32);
                        *(uint32_u *)&local_190[4] = v8;
                        if (v2 != NULL || v8 >= 1) {
                            v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 5), 8) /* likely */;
                            local_198 = (uint64_t)v2;
                            v5 = v8;
                        } else {
                            v5 = v8;
                        }
                    }
                    v9 = ((int64_t)(int32_t)v1 << 5) + (uint64_t)v2;
                    *(uint64_u *)shadow_3 = v9;
                    *(uint64_u *)v9 = 0;
                    v10 = (void *)(v9 + 8);
                    *(uint64_u *)v10 = 0;
                    if (v9 != (uint64_t)&local_1d0) {
                        v11 = *(uint32_u *)local_1c8;
                        if (v11 >= 1) {
                            *(uint32_u *)(v9 + 12) = v11;
                            v12 = sub_140324c10(0, (uint32_t)(v11 * 12), 8) /* likely */;
                            *(uint64_u *)v9 = v12;
                            memcpy(v12, local_1d0, (int64_t)*(int32_u *)local_1c8 * 12) /* likely */;
                            *(uint32_u *)v10 = *(uint32_u *)local_1c8;
                        }
                    }
                    *(uint32_u *)(v9 + 16) = local_1c0;
                    *(uint32_u *)(v9 + 20) = local_1bc;
                    *(uint32_u *)(v9 + 24) = local_1b8;
                    a1 = (struct s_1407b01c0_0 *)shadow_0;
                    v1 = (uint32_t)v7;
                }
            }
            *(uint64_u *)local_1c8 = 0;
            v13 = local_1d0;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            v14 = v4 + 1;
            v3 = v3 + 8;
            v4 = v14;
        } while (v4 < *(int32_u *)&g_1424fe178);
    }
    sub_14079c480(v2, (uint32_t)v1);
    local_1d4 = 0;
    if ((int32_t)a1->f0xf8_32 >= 1) {
        local_180 = 0;
        v15 = 0;
        v16 = 0;
        do {
            v17 = (void *)(a1->f0xf0_64 + v15);
            if ((int32_t)v1 < 1) goto continue_b47;
            v18 = (uint32_t)v1;
            local_188 = v18;
            v19 = v2 + 8;
            do {
                *(uint32_u *)shadow_2 = 0;
                *(uint32_u *)shadow_3 = 0;
                v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 0;
                local_1d8 = 0;
                v20 = v19->f0x0_32;
                if (v20 < 1) {
                    v21 = v20;
                    v22 = 0.0f;
                    v23 = 0.0f;
                    v24 = 0.0f;
                    v25 = 0.0f;
                    v26 = 0.0f;
                    v27 = 0.0f;
                    v28 = 0.0f;
                    v29 = 0.0f;
                    v30 = 0.0f;
                    v31 = v18;
                } else {
                    v32 = 0;
                    v33 = 0.0f;
                    v34 = 0.0f;
                    v35 = 0.0f;
                    v36 = 0.0f;
                    v37 = 0.0f;
                    v38 = 0.0f;
                    v39 = 0.0f;
                    do {
                        v40 = (void *)v19 - 8;
                        v41 = v32 + *(uint64_u *)v40;
                        if ((uint8_t)v1 == 0) {
                            v42 = *(uint64_u *)v41;
                            *(uint64_u *)local_104 = v42;
                            v43 = *(float_u *)&local_104[4];
                            v44 = *(float_u *)(v41 + 8);
                            v45 = v43;
                            v46 = as_f32((uint32_t)v42);
                            v47 = as_f32((uint32_t)v42);
                            v48 = v44;
                            v1 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                        } else {
                            v49 = (void *)(v41 + 4);
                            v50 = (void *)(v41 + 8);
                            v43 = f32_min_x86(v37, *(float_u *)v49);
                            v45 = f32_max_x86(v34, *(float_u *)v49);
                            v46 = f32_min_x86(v36, *(float_u *)v41);
                            v44 = f32_min_x86(v38, *(float_u *)v50);
                            v47 = f32_max_x86(v33, *(float_u *)v41);
                            v48 = f32_max_x86(v35, *(float_u *)v50);
                        }
                        v51 = (void *)(v41 + 8);
                        v52 = *(float_u *)v51 + v19->f0x8_f32;
                        v53 = (void *)(v41 + 4);
                        v54 = *(float_u *)v53 + 0.0f;
                        v55 = *(float_u *)v41 + 0.0f;
                        v56 = (struct s_1407b01c0_33 *)sub_14080a340();
                        v57 = as_f32(v56->f0x55c_32 ^ 0x80000000) + *(float_u *)v51;
                        v58 = *(float_u *)v53 + 0.0f;
                        v59 = *(float_u *)v41 + 0.0f;
                        v25 = f32_min_x86(f32_min_x86(v46, v55), v59);
                        v27 = f32_min_x86(f32_min_x86(v43, v54), v58);
                        v29 = f32_min_x86(f32_min_x86(v44, v52), v57);
                        v26 = f32_max_x86(f32_max_x86(v47, v55), v59);
                        v28 = f32_max_x86(f32_max_x86(v45, v54), v58);
                        v30 = f32_max_x86(f32_max_x86(v48, v52), v57);
                        v60 = v32 + *(uint64_u *)v40;
                        v22 = v39 + *(float_u *)v60;
                        v23 = *(float_u *)shadow_2 + *(float_u *)(v60 + 4);
                        *(float_u *)shadow_2 = v23;
                        v24 = *(float_u *)shadow_3 + *(float_u *)(v60 + 8);
                        *(float_u *)shadow_3 = v24;
                        v61 = local_1d8 + 1;
                        local_1d8 = v61;
                        v62 = v19->f0x0_32;
                        v32 = v32 + 12;
                        v33 = v26;
                        v34 = v28;
                        v35 = v30;
                        v36 = v25;
                        v37 = v27;
                        v38 = v29;
                        v39 = v22;
                    } while (v61 < v62);
                    v21 = v62;
                    v31 = local_188;
                }
                v63 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v21));
                local_178 = as_u32(v22 * v63);
                local_174 = as_u32(v23 * v63);
                local_170 = as_u32(v24 * v63);
                v64 = (uint32_t)sub_1407b8ab0(v17, &local_178, 0, 1.0f);
                if (v64 == 0) {
                    v65 = *(ptr_u *)v17;
                    v66 = v65 == NULL;
                    if (v66) {
                        local_158 = *(uint64_u *)(v17 + 52);
                        local_150 = *(uint32_u *)(v17 + 60);
                        v67 = (uint64_t)&local_158;
                    } else if (v65->f0x2bc_32 != v64) {
                        v68 = *(float_u *)(v17 + 60);
                        v69 = *(float_u *)(v17 + 56);
                        v70 = *(float_u *)(v17 + 52);
                        *(float_u *)local_1b0 = v69 * v65->f0x330_f32 + v70 * v65->f0x320_f32 + v68 * v65->f0x340_f32 + v65->f0x350_f32;
                        *(float_u *)&local_1b0[4] = v70 * v65->f0x324_f32 + v69 * v65->f0x334_f32 + v68 * v65->f0x344_f32 + v65->f0x354_f32;
                        local_1a8 = as_u32(v70 * v65->f0x328_f32 + v69 * v65->f0x338_f32 + v68 * v65->f0x348_f32 + v65->f0x358_f32);
                        v67 = (uint64_t)local_1b0;
                    } else {
                        *(uint64_u *)local_1b0 = *(uint64_u *)(v17 + 52);
                        local_1a8 = *(uint32_u *)(v17 + 60);
                        v67 = (uint64_t)local_1b0;
                    }
                    local_14c = *(uint64_u *)v67;
                    local_144 = *(uint32_u *)(v67 + 8);
                    if ((uint32_t)sub_1407b9360((void *)v19 - 8, &local_14c) == 0) goto continue_b45;
                    if (v66) {
                        local_140 = *(uint64_u *)(v17 + 52);
                        local_138 = *(uint32_u *)(v17 + 60);
                        v71 = (uint64_t)&local_140;
                    } else if (v65->f0x2bc_32 != 0) {
                        v72 = *(float_u *)(v17 + 60);
                        v73 = *(float_u *)(v17 + 56);
                        v74 = *(float_u *)(v17 + 52);
                        *(float_u *)local_1a4 = v73 * v65->f0x330_f32 + v74 * v65->f0x320_f32 + v72 * v65->f0x340_f32 + v65->f0x350_f32;
                        *(float_u *)&local_1a4[4] = v74 * v65->f0x324_f32 + v73 * v65->f0x334_f32 + v72 * v65->f0x344_f32 + v65->f0x354_f32;
                        local_19c = as_u32(v74 * v65->f0x328_f32 + v73 * v65->f0x338_f32 + v72 * v65->f0x348_f32 + v65->f0x358_f32);
                        v71 = (uint64_t)local_1a4;
                    } else {
                        *(uint64_u *)local_1a4 = *(uint64_u *)(v17 + 52);
                        local_19c = *(uint32_u *)(v17 + 60);
                        v71 = (uint64_t)local_1a4;
                    }
                    v75 = *(uint64_u *)v71;
                    *(uint64_u *)local_120 = v75;
                    if (!(as_f32((uint32_t)v75) > v25) || !(v26 > as_f32((uint32_t)v75))) goto continue_b45;
                    v76 = *(float_u *)&local_120[4];
                    if (!(v76 > v27) || !(v28 > v76)) goto continue_b45;
                    v77 = *(float_u *)(v71 + 8);
                    if (!(v77 > v29) || !(v30 > v77)) goto continue_b45;
                }
                local_130 = (uint64_t)v17;
                local_128 = *(uint64_u *)(*(uint64_u *)&g_1424fe170 + ((int64_t)(int32_t)v19->f0xc_32 << 3));
                sub_14060cd00(shadow_1, local_168, &local_130, 0);
            continue_b45:
                v18 = v31 - 1;
                local_188 = v18;
                v19 = (void *)v19 + 32;
            } while (v31 != 1);
            v16 = local_1d4;
            v15 = local_180;
            a1 = (struct s_1407b01c0_0 *)shadow_0;
            v1 = *(uint32_u *)local_190;
            v2 = (void *)local_198;
        continue_b47:
            v78 = v16 + 1;
            local_1d4 = v78;
            v15 = v15 + 176;
            local_180 = v15;
            v16 = v78;
        } while (v16 < (int32_t)a1->f0xf8_32);
    }
    if ((int32_t)v1 >= 1) {
        v79 = v2;
        v80 = (int32_t)v1;
        do {
            *(uint64_u *)(v79 + 8) = 0;
            v81 = *(uint64_u *)v79;
            if (v81 != 0) {
                sub_140324820(v81) /* likely */;
                *(uint64_u *)v79 = 0;
            }
            v79 = v79 + 32;
            v80 = v80 - 1;
        } while (v80 != 0);
    }
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return;
}
