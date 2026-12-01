/* sub_14098a580 @ 0x14098a580
 * 1891 bytes, 64 blocks, 444 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098aaab sub_140417690
 *   0x14098aaea sub_1402d7bd0
 *   0x14098ab09 sub_140324c10
 *   0x14098ab7d sub_1402d7bd0
 *   0x14098ab9f sub_140324c10
 *   0x14098abd0 sub_1402d7bd0
 *   0x14098abf2 sub_140324c10
 *   0x14098ac1e sub_1402d7bd0
 *   0x14098ac40 sub_140324c10
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_14098a580(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098a580_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098a580_1) == 16, "");

struct s_14098a580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098a580_0) == 44, "");

struct s_14098a580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098a580_32) == 16, "");

// 0x14098a580 sub_14098a580 (1891 bytes)
// likely: that there is no result (heuristic)
void sub_14098a580(struct s_14098a580_0 *a1, struct s_14098a580_1 *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v30, v68;
    int32_t v2, v42, v44, v46, v48, v50, v52, v55, v56, v57, v58, v63, v64, v65, v69, v70, v71, v74, v75,
        v76;
    uint64_t v3, v5, v27, v29, v37, v59, v61, v66, v67, v72, v73, v77, v78, v79;
    void *v4, *v6, *v9, *v14, *v28;
    float v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v31,
        v32, v33, v34, v35, v36, v38, v39, v40, v41, v54;
    uint8_t v43, v45, v47, v49, v51, v53;
    uint128_t v60;
    struct s_14098a580_32 *v62;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_164[8];
    uint32_t local_15c;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = a2->f0x8_32;
    v2 = (int32_t)a1->f0x28_32 / 3;
    local_138 = v2;
    if (v2 < 1) {
        return;
    }
    local_184 = v1 + 2;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x0_64;
        v5 = a1->f0x20_64 + v3;
        v6 = v4 + (int64_t)*(int32_u *)(v5 + 4) * 12;
        v7 = *(float_u *)v6;
        v8 = *(float_u *)(v6 + 4);
        v9 = v4 + (int64_t)*(int32_u *)v5 * 12;
        v10 = v7 - *(float_u *)v9;
        v11 = *(float_u *)(v6 + 8);
        v12 = v8 - *(float_u *)(v9 + 4);
        v13 = v11 - *(float_u *)(v9 + 8);
        v14 = v4 + (int64_t)*(int32_u *)(v5 + 8) * 12;
        v15 = *(float_u *)(v14 + 4) - v8;
        v16 = *(float_u *)v14 - v7;
        v17 = *(float_u *)(v14 + 8) - v11;
        local_188 = as_u32(v10);
        shadow_0 = as_u32(v12);
        shadow_1 = as_u32(v13);
        v18 = v13 * v15 - v12 * v17;
        local_170 = as_u32(v18);
        v19 = v10 * v17 - v13 * v16;
        v20 = v12 * v16 - v10 * v15;
        local_16c = as_u32(v19);
        local_168 = as_u32(v20);
        v21 = v19 * v19 + v18 * v18 + v20 * v20;
        v22 = v13 * v19 - v20 * v12;
        v23 = v20 * v10 - v13 * v18;
        local_180 = as_u32(v22);
        *(float_u *)local_164 = v22;
        local_17c = as_u32(v23);
        v24 = v18 * v12 - v19 * v10;
        *(float_u *)&local_164[4] = v23;
        local_178 = as_u32(v24);
        local_15c = as_u32(v24);
        v25 = v23 * v23 + v22 * v22 + v24 * v24;
        v26 = v12 * v12 + v10 * v10 + v13 * v13;
        local_174 = as_u32(v26);
        v27 = 3;
        do {
            v28 = (void *)a1->f0x20_64;
            *(uint32_u *)&local_148[12] = a4;
            v29 = a1->f0x0_64 + (int64_t)*(int32_u *)(v28 + v3) * 12;
            v30 = *(uint32_u *)(v29 + 8);
            *(uint64_u *)local_158 = *(uint64_u *)v29;
            *(uint32_u *)&local_158[8] = v30;
            if (f32_unordered(v21, 1.0f) || f32_lessgreater(v21, 1.0f)) {
                if (!(1e-8f > v21)) {
                    v31 = 1.0f / f32_sqrt(v21);
                    v18 = v31 * v18;
                    v19 = v31 * v19;
                    v20 = v31 * v20;
                    v32 = 1e-8f;
                } else {
                    v32 = 1e-8f;
                    v18 = 0.0f;
                    v19 = 0.0f;
                    v20 = 0.0f;
                }
            } else {
                v32 = 1e-8f;
            }
            if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
                if (!(v32 > v25)) {
                    v33 = 1.0f / f32_sqrt(v25);
                    v34 = v33 * as_f32(local_180);
                    v35 = v33 * as_f32(local_17c);
                    v36 = v33 * as_f32(local_178);
                    v32 = 1e-8f;
                } else {
                    v34 = 0.0f;
                    v35 = 0.0f;
                    v36 = 0.0f;
                }
            } else {
                v37 = *(uint64_u *)local_164;
                v36 = as_f32(local_15c);
                *(uint64_u *)local_e8 = v37;
                v34 = *(float_u *)local_e8;
                v35 = as_f32((uint32_t)(v37 >> 32));
                v32 = 1e-8f;
            }
            if (f32_unordered(v26, 1.0f) || f32_lessgreater(v26, 1.0f)) {
                if (!(v32 > v26)) {
                    v38 = 1.0f / f32_sqrt(v26);
                    v39 = v38 * v10;
                    v40 = v38 * as_f32(shadow_0);
                    v41 = v38 * as_f32(shadow_1);
                    v10 = v39;
                } else {
                    v39 = 0.0f;
                    v40 = 0.0f;
                    v41 = 0.0f;
                    v10 = 0.0f;
                }
            } else {
                v39 = as_f32(local_188);
                v40 = as_f32(shadow_0);
                v41 = as_f32(shadow_1);
            }
            v42 = f32_to_i32_trunc(v39 * 127.5f + 127.5f);
            if (v42 > -1) {
                v43 = v42 < 255 ? v42 : 255;
            } else {
                v43 = 0;
            }
            *(uint8_t *)&local_148[4] = v43;
            v44 = f32_to_i32_trunc(v40 * 127.5f + 127.5f);
            if (v44 > -1) {
                v45 = v44 < 255 ? v44 : 255;
            } else {
                v45 = 0;
            }
            *(uint8_t *)&local_148[5] = v45;
            v46 = f32_to_i32_trunc(v41 * 127.5f + 127.5f);
            if (v46 > -1) {
                v47 = v46 < 255 ? v46 : 255;
            } else {
                v47 = 0;
            }
            *(uint8_t *)&local_148[6] = v47;
            *(uint8_t *)&local_148[7] = 128;
            v48 = f32_to_i32_trunc(v18 * 127.5f + 127.5f);
            if (v48 > -1) {
                v49 = v48 < 255 ? v48 : 255;
            } else {
                v49 = 0;
            }
            *(uint8_t *)&local_148[8] = v49;
            v50 = f32_to_i32_trunc(v19 * 127.5f + 127.5f);
            if (v50 > -1) {
                v51 = v50 < 255 ? v50 : 255;
            } else {
                v51 = 0;
            }
            *(uint8_t *)&local_148[9] = v51;
            v52 = f32_to_i32_trunc(v20 * 127.5f + 127.5f);
            if (v52 > -1) {
                v53 = v52 < 255 ? v52 : 255;
            } else {
                v53 = 0;
            }
            local_f8 = u128(0x3f80000000000000, 0x0);
            local_128 = as_u32(v10);
            local_124 = as_u32(v40);
            local_120 = as_u32(v41);
            local_118 = as_u32(v34);
            local_114 = as_u32(v35);
            local_110 = as_u32(v36);
            local_108 = as_u32(v18);
            local_104 = as_u32(v19);
            local_100 = as_u32(v20);
            *(uint8_t *)&local_148[10] = v53;
            local_11c = 0;
            local_10c = 0;
            local_fc = 0;
            if (!(0.0f > as_f32((uint32_t)sub_140417690(&local_128)))) {
                v54 = 1.0f;
            } else {
                v54 = -1.0f;
            }
            v55 = a2->f0x8_32;
            v56 = a2->f0xc_32;
            v57 = v55 + 1;
            a2->f0x8_32 = v57;
            *(uint8_t *)&local_148[11] = 0.0f > v54 ? (uint32_t)0 : 255;
            if (v57 <= v56) goto continue_14098ab11;
            v58 = (uint32_t)sub_1402d7bd0((uint32_t)v57, (uint32_t)v56, 32);
            a2->f0xc_32 = v58;
            v59 = a2->f0x0_64;
            if (v59 != 0 || v58 >= 1) {
                a2->f0x0_64 = sub_140324c10(v59, (uint32_t)(v58 << 5), 8) /* likely */;
            }
        continue_14098ab11:
            v3 = v3 + 4;
            v26 = as_f32(local_174);
            v10 = as_f32(local_188);
            v18 = as_f32(local_170);
            v19 = as_f32(local_16c);
            v20 = as_f32(local_168);
            v60 = *(uint128_u *)local_148;
            v61 = ((int64_t)v55 << 5) + a2->f0x0_64;
            *(uint128_u *)v61 = *(uint128_u *)local_158;
            *(uint128_u *)(v61 + 16) = v60;
            v27 = v27 - 1;
        } while (v27 != 0);
        v62 = (struct s_14098a580_32 *)shadow_2;
        v63 = v62->f0x8_32;
        v64 = v62->f0xc_32;
        v65 = v63 + 1;
        v62->f0x8_32 = v65;
        if (v65 > v64) {
            v66 = sub_1402d7bd0((uint32_t)v65, (uint32_t)v64, 4);
            v62->f0xc_32 = v66;
            v67 = v62->f0x0_64;
            if (v67 != 0 || (int32_t)v66 >= 1) {
                v62->f0x0_64 = sub_140324c10(v67, (uint32_t)(v66 << 2), 8) /* likely */;
            }
        }
        v68 = local_184;
        *(uint32_u *)(v62->f0x0_64 + ((int64_t)v63 << 2)) = v68 - 2;
        v69 = v62->f0x8_32;
        v70 = v62->f0xc_32;
        v71 = v69 + 1;
        v62->f0x8_32 = v71;
        if (v71 > v70) {
            v72 = sub_1402d7bd0((uint32_t)v71, (uint32_t)v70, 4);
            v62->f0xc_32 = v72;
            v73 = v62->f0x0_64;
            if (v73 != 0 || (int32_t)v72 >= 1) {
                v62->f0x0_64 = sub_140324c10(v73, (uint32_t)(v72 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(v62->f0x0_64 + ((int64_t)v69 << 2)) = v68 - 1;
        v74 = v62->f0x8_32;
        v75 = v62->f0xc_32;
        v76 = v74 + 1;
        v62->f0x8_32 = v76;
        if (v76 <= v75) goto continue_b61;
        v77 = sub_1402d7bd0((uint32_t)v76, (uint32_t)v75, 4);
        v62->f0xc_32 = v77;
        v78 = v62->f0x0_64;
        if (v78 != 0 || (int32_t)v77 >= 1) {
            v62->f0x0_64 = sub_140324c10(v78, (uint32_t)(v77 << 2), 8) /* likely */;
        }
    continue_b61:
        *(uint32_u *)(v62->f0x0_64 + ((int64_t)v74 << 2)) = v68;
        v79 = local_138;
        local_138 = v79 - 1;
        local_184 = v68 + 3;
    } while (v79 != 1);
    return;
}
