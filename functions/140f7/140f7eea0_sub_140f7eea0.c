/* sub_140f7eea0 @ 0x140f7eea0
 * 2024 bytes, 60 blocks, 445 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7ef4e sub_14038f5c0
 *   0x140f7f2a2 sqrtf (import)
 *   0x140f7f342 sub_140f7e3a0
 * structure: 29 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x142517ac0 g_142517ac0 read 4
 *   0x142517ac4 g_142517ac4 read 4
 *   0x142517ac8 g_142517ac8 read 4
 *   0x142517acc g_142517acc read 4
 *   0x142517ad0 g_142517ad0 read 4
 *   0x142517ae4 g_142517ae4 read 4
 *   0x142517b00 g_142517b00 read 4
 *   0x142517b10 g_142517b10 read 8
 *   0x142517b28 g_142517b28 read 8
 * interface:
 *   signature: void sub_140f7eea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f7eea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7eea0_32) == 48, "");

struct s_140f7eea0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7eea0_33) == 48, "");

struct s_140f7eea0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7eea0_34) == 48, "");

struct s_140f7eea0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64; /* struct s_140f7eea0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7eea0_35) == 12, "");

// 0x140f7eea0 sub_140f7eea0 (2024 bytes)
// likely: that there is no result (heuristic)
void sub_140f7eea0(void *a1, void *a2)
{
    struct s_140f7eea0_32 *v1;
    int32_t v2, v4, v17, v56, v57, v66, v67, v68, v75, v82, v83;
    uint64_t v3, v6, v7, v10, v11, v13, v16, v26, v32, v36, v38, v40, v42, v70;
    void *v5, *v8, *v9, *v18, *v23, *v28, *v33, *v37, *v77;
    struct s_140f7eea0_33 *v12;
    float v14, v15, v19, v22, v24, v25, v29, v30, v31, v41, v45, v48, v50, v51, v52, v53, v54, v55, v58,
        v59, v60, v62, v64, v74, v76, v78, v79, v80, v81;
    bool v20;
    uint32_t v21, v61, v71, v72, v73;
    uint16_t v27, v34, v35, v43;
    uint128_t v39, v44, v46, v47, v49;
    int64_t v63;
    struct s_140f7eea0_34 *v65;
    struct s_140f7eea0_35 *v69;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_114[8];
    uint8_t local_104[8];
    uint32_t local_f0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_142517b28;
    v2 = v1->f0x2c_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_142517b00;
        v5 = (void *)v1->f0x18_64;
        v6 = 0;
        v3 = 0;
        v7 = (uint32_t)v2;
        do {
            if (*(uint16_u *)v5 != 0) goto continue_b9;
            v8 = (void *)(v1->f0x8_64 + v6);
            if (v4 < 1) goto continue_b9;
            v9 = v8 + ((int64_t)v4 << 1);
            v10 = (uint32_t)v4;
            do {
                if (*(uint16_u *)v9 == 0xffff && *(uint16_u *)v8 != 0xffff) {
                    v3 = (uint32_t)v3 + 1;
                }
                v9 = v9 + 2;
                v8 = v8 + 2;
                v10 = v10 - 1;
            } while (v10 != 0);
        continue_b9:
            v5 = v5 + 2;
            v6 = v6 + ((int64_t)(v4 << 1) << 1);
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v11 = (int32_t)(v3 << 2);
    *(uint64_u *)a1 = sub_14038f5c0(mulhi_u64(v11, 4) != 0 ? 0xffffffffffffffff : v11 << 2) /* likely */;
    *(uint32_u *)a2 = 0;
    v12 = *(ptr_u *)&g_142517b28;
    shadow_2 = 0;
    if ((int32_t)v12->f0x2c_32 < 1) {
        return;
    }
    v13 = *(uint32_u *)&g_142517b00;
    v14 = *(float_u *)&g_142517ac0;
    v15 = *(float_u *)&g_142517ac4;
    local_130 = 0;
    v16 = 0;
    v17 = 0;
    do {
        if (*(uint16_u *)(v16 + v12->f0x18_64) != 0) goto continue_b50;
        v18 = (void *)(v12->f0x8_64 + ((int64_t)(int32_t)(((uint32_t)v13 * v17) << 1) << 1));
        *(uint64_u *)local_114 = 0;
        v19 = *(float_u *)&local_114[4];
        v20 = (int32_t)v13 < 1;
        if (v20) {
            v21 = 0;
            v22 = 0.0f;
        } else {
            v23 = v18;
            v21 = 0;
            v24 = 0.0f;
            v25 = v19;
            v26 = (uint32_t)v13;
            do {
                v27 = *(uint16_u *)v23;
                if (v27 != 0xffff) {
                    v28 = (void *)v12->f0x0_64;
                    v21 = v21 + 1;
                    v24 = v24 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v28 + (uint64_t)v27 * 6))) * v14;
                    v25 = v25 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v28 + (((uint64_t)v27 * 3 + 2) << 1)))) * v14;
                }
                v23 = v23 + 2;
                v26 = v26 - 1;
            } while (v26 != 0);
            v22 = v24;
            v19 = v25;
            v17 = shadow_2;
            v16 = local_130;
        }
        v29 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v21));
        v30 = v22 * v29;
        v31 = v19 * v29;
        local_140 = as_u32(v30);
        shadow_1 = as_u32(v31);
        if (v20) goto continue_b50;
        v32 = 0;
        v33 = v18;
        do {
            if (*(uint16_u *)(v18 + ((int64_t)(int32_t)(v13 + v32) << 1)) != 0xffff) goto continue_b48;
            v34 = *(uint16_u *)v33;
            if (v34 == 0xffff) goto continue_b48;
            v35 = *(uint16_u *)(v33 + 2);
            if (v35 != 0xffff) {
                v36 = v35;
            } else {
                v36 = *(uint16_u *)v18;
            }
            if (v34 == (uint16_t)v36) goto continue_b48;
            v37 = (void *)v12->f0x0_64;
            local_148 = 0;
            v38 = (uint64_t)v34 * 3;
            v39 = v_sitof32x4((uint128_t)*(uint16_u *)(v37 + (uint64_t)v34 * 6));
            v40 = (uint16_t)v36;
            v41 = as_f32((uint32_t)v39) * v14;
            v42 = v40 * 3;
            v43 = *(uint16_u *)(v37 + v40 * 6);
            v44 = v_sitof32x4((uint128_t)*(uint16_u *)(v37 + ((v38 + 1) << 1)));
            v45 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v37 + ((v38 + 2) << 1)))) * v14;
            v46 = v_sitof32x4((uint128_t)*(uint16_u *)(v37 + ((v42 + 1) << 1)));
            v47 = v_sitof32x4((uint128_t)*(uint16_u *)(v37 + ((v42 + 2) << 1)));
            *(uint64_u *)local_104 = 0;
            v48 = as_f32((uint32_t)v44) * v15;
            v49 = v_sitof32x4((uint128_t)v43);
            v50 = as_f32((uint32_t)v47) * v14;
            v51 = as_f32((uint32_t)v49) * v14;
            v52 = v50 - v45;
            local_13c = as_u32(v41);
            local_138 = as_u32(v48);
            v53 = v51 - v41;
            local_134 = as_u32(v45);
            local_f0 = as_u32(v45);
            v54 = as_f32((uint32_t)v46) * v15 - v48;
            if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v49, as_u32(v53), 0, 32)) & 0x7fffffffffffffff) > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v47, as_u32(v52), 0, 32)) & 0x7fffffffffffffff))) {
                v55 = *(float_u *)&local_104[4];
                local_148 = v_sitof32x4((uint128_t)(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v49, as_u32(v51 + v41), 0, 32))) * 0.5 > (double)v30 ? (uint32_t)1 : 0xffffffff));
            } else {
                v55 = as_f32((uint32_t)v_sitof32x4((uint128_t)(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v47, as_u32(v50 + v45), 0, 32))) * 0.5 > (double)v31 ? (uint32_t)1 : 0xffffffff)));
            }
            v56 = 1 - f32_to_i32_trunc(as_f32((uint32_t)sqrtf(v43, v42, v37, v36) /* likely */) / (v14 * -4.0f));
            *(uint64_u *)local_128 = v_shuffle32x4(insert128(v39, as_u32(v41), 0, 32), insert128(v44, as_u32(v48), 0, 32), 0, 4, 1, 5);
            v57 = v56 > 2 ? 2 : v56;
            local_120 = local_f0;
            if (v57 >= 1) {
                v58 = *(float_u *)local_128;
                v59 = as_f32(local_120);
                v60 = *(float_u *)&local_128[4];
                v61 = 0;
                v62 = 0.0f;
                for (;;) {
                    shadow_3 = f32_to_i32_trunc(v58 / v14);
                    v63 = f32_to_i64_trunc(v60 / v15);
                    local_144 = f32_to_i32_trunc(v59 / v14);
                    if ((uint8_t)sub_140f7e3a0(&shadow_3, &local_144, (uint32_t)v63) != 0) {
                        v64 = as_f32(local_148);
                        v65 = *(ptr_u *)&g_142517b10;
                        v66 = v65->f0x0_32;
                        v67 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_3)) + v64);
                        v68 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_144)) + v55);
                        if (v67 < v66 && v68 < (int32_t)v65->f0x4_32 && v67 >= 0 && v68 >= 0) {
                            v69 = *(ptr_u *)(v65->f0x28_64 + ((int64_t)(v68 * v66 + v67) << 3));
                            v70 = *(uint32_u *)&g_142517ae4;
                            while (v69 != NULL) {
                                v71 = v69->f0x0_32;
                                v69 = (struct s_140f7eea0_35 *)v69->f0x4_64;
                                v72 = (v71 >> 15) & 0x7fff;
                                if (v69 == NULL) {
                                    v73 = 0xffff;
                                } else {
                                    v73 = v69->f0x0_32 & 0x7fff;
                                }
                                if (v72 > (uint32_t)v63) continue;
                                if (v73 < (uint32_t)(v63 + v70) || !((v71 >> 30) & 1)) continue;
                                v15 = *(float_u *)&g_142517ac4;
                                v74 = (float)(int64_t)(uint64_t)((uint32_t)v63 - v72) * v15;
                                if (v61 == 0 || v62 > v74) {
                                    v62 = v74;
                                }
                                v75 = v61 + 1;
                                v76 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v57 - 1)));
                                if (v75 < v57) goto continue_140f7f56e;
                                v30 = as_f32(local_140);
                                v77 = *(ptr_u *)shadow_0;
                                v78 = *(float_u *)&g_142517ac0 * 0.5f;
                                v79 = *(float_u *)local_104 * v78;
                                v80 = v54 * 0.5f + as_f32(local_138) + *(float_u *)&g_142517acc;
                                v81 = v52 * 0.5f + as_f32(local_134) + *(float_u *)&g_142517ad0 + v55 * v78;
                                *(uint32_u *)(v77 + ((int64_t)(int32_t)(*(uint32_u *)a2 << 2) << 2)) = as_u32(v53 * 0.5f + as_f32(local_13c) + *(float_u *)&g_142517ac8 + v78 * v64) ^ 0x80000000;
                                *(uint32_u *)(v77 + ((int64_t)(int32_t)(((uint64_t)*(uint32_u *)a2 << 2) + 1) << 2)) = as_u32(v81) ^ 0x80000000;
                                *(float_u *)(v77 + ((int64_t)(int32_t)(((uint64_t)*(uint32_u *)a2 << 2) + 2) << 2)) = v80 + v79;
                                *(float_u *)(v77 + ((int64_t)(int32_t)(((uint64_t)*(uint32_u *)a2 << 2) + 3) << 2)) = v62;
                                *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
                                v13 = *(uint32_u *)&g_142517b00;
                                v12 = *(ptr_u *)&g_142517b28;
                                v14 = *(float_u *)&g_142517ac0;
                                v15 = *(float_u *)&g_142517ac4;
                                goto L_b47;
                            }
                        }
                    }
                    v13 = *(uint32_u *)&g_142517b00;
                    v12 = *(ptr_u *)&g_142517b28;
                    v14 = *(float_u *)&g_142517ac0;
                    v15 = *(float_u *)&g_142517ac4;
                    v30 = as_f32(local_140);
                    break;
                continue_140f7f56e:
                    v58 = v58 + v53 * v76;
                    v14 = *(float_u *)&g_142517ac0;
                    v59 = v59 + v52 * v76;
                    v60 = v60 + v54 * v76;
                    v61 = v75;
                }
            }
        L_b47:
            v31 = as_f32(shadow_1);
        continue_b48:
            v82 = (uint32_t)v32 + 1;
            v32 = (uint32_t)v82;
            v33 = v33 + 2;
        } while (v82 < (int32_t)v13);
        v17 = shadow_2;
        v16 = local_130;
    continue_b50:
        v83 = v17 + 1;
        v16 = v16 + 2;
        shadow_2 = v83;
        local_130 = v16;
        v17 = v83;
    } while (v17 < (int32_t)v12->f0x2c_32);
    return;
}
