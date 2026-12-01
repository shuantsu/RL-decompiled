/* sub_14191c9b0 @ 0x14191c9b0
 * 2095 bytes, 45 blocks, 455 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191cad8 sub_1419226c0
 *   0x14191cb8f sub_14191d350
 *   0x14191cc12 sub_1419226c0
 *   0x14191cca4 sub_14191d350
 *   0x14191d1b9 __security_check_cookie
 * structure: 25 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14191c9b0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190b0f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14191c9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[64];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[472];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[40];
    uint64_t f0x2c0_64; /* pointer */
    uint8_t _pad_0x2c8[536];
    uint64_t f0x4e0_64; /* pointer */
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191c9b0_0) == 1264, "");

struct s_14191c9b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191c9b0_32) == 38, "");

struct s_14191c9b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14191c9b0_33) == 38, "");

// 0x14191c9b0 sub_14191c9b0 (2095 bytes)
// likely: the result (heuristic)
uint64_t sub_14191c9b0(struct s_14191c9b0_0 *a1, float a2)
{
    uint64_t v1, v5, v10, v11, v15, v19, v21, v22, v23, v25, v27, v29, v32, v33, v35, v37, v38, v42, v43,
        v45, v46, v47, v48, v49, v50, v51, v53, v54, v56, v59, v61, v101, v102;
    float v2, v3, v4, v6, v16, v17, v39, v40, v62, v63, v64, v66, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v97;
    uint32_t v7, v12, v20, v24, v26, v28, v30, v31, v34, v36, v44, v52, v55, v58, v99, v100, v104;
    uint128_t v8, v9;
    void *v13, *v14, *v65, *v67;
    int32_t v18, v41;
    struct s_14191c9b0_32 *v57;
    struct s_14191c9b0_33 *v60;
    int64_t v98, v103;
    uint8_t local_978[48];
    uint32_t local_948;
    uint32_t local_944;
    uint32_t local_940;
    uint32_t local_93c;
    uint32_t local_938;
    uint32_t local_930;
    uint32_t local_92c;
    uint32_t local_928;
    uint32_t local_920;
    uint32_t local_91c;
    uint32_t local_918;
    uint64_t local_910;
    uint64_t local_908;
    uint64_t local_900;
    uint64_t local_8f8;
    uint64_t local_8f0;
    uint64_t local_8e8;
    uint8_t local_8d8[12];
    uint8_t local_8cc[84];
    uint8_t local_878[1952];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_978;
    v2 = a1->f0x6c_f32;
    local_944 = as_u32(v2);
    if (!f32_lessgreater(v2, 0.0f)) {
        return v1;
    }
    v3 = v2 * v2;
    if (!f32_lessgreater(a2, 0.0f)) {
        return v1;
    }
    v4 = v2 * 10.0f;
    v5 = (int64_t)(a1->f0x250_64 - a1->f0x248_64) >> 4;
    local_93c = as_u32(v4);
    local_910 = 0;
    local_908 = 0;
    local_900 = 0;
    local_8f8 = 0;
    local_8f0 = 0;
    local_8e8 = 0;
    v6 = 1.0f / v4;
    local_940 = as_u32(1.0f / a2);
    local_938 = as_u32(v6);
    sub_1419226c0((void *)a1 + 1248, v5, &local_910);
    local_948 = 0;
    v7 = 0;
    v8 = insert128(0x3f800000, as_u32(v6), 0, 32);
    v9 = (uint128_t)as_u32(v4);
    do {
        v10 = (uint64_t)local_8d8;
        v11 = 256;
        do {
            *(uint32_u *)v10 = 0;
            v10 = v10 + 8;
            v11 = v11 - 1;
        } while (v11 != 0);
        v12 = (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4);
        if (v12 != 0) {
            v13 = (void *)a1->f0x290_64;
            v14 = (void *)a1->f0x248_64;
            v15 = v12;
            do {
                v16 = a2 * *(float_u *)v13 + *(float_u *)v14;
                v17 = a2 * *(float_u *)(v13 + 4) + *(float_u *)(v14 + 4);
                local_928 = as_u32(a2 * *(float_u *)(v13 + 8) + *(float_u *)(v14 + 8));
                local_930 = as_u32(v16);
                local_92c = as_u32(v17);
                v18 = (uint32_t)sub_14191d350(v7, &local_930, v9, v8, v2);
                if (v18 >= 0) {
                    v19 = (uint64_t)local_878 + ((int64_t)v18 << 3) - 96;
                    *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                }
                v13 = v13 + 12;
                v14 = v14 + 16;
                v15 = v15 - 1;
            } while (v15 != 0);
        }
        v20 = 0;
        v21 = (uint64_t)local_8cc;
        v22 = 64;
        do {
            *(uint32_u *)(v21 - 8) = v20;
            v23 = v21 - 12;
            v24 = v20 + *(uint32_u *)v23;
            *(uint32_u *)v23 = 0;
            *(uint32_u *)v21 = v24;
            v25 = v21 - 4;
            v26 = v24 + *(uint32_u *)v25;
            *(uint32_u *)v25 = 0;
            *(uint32_u *)(v21 + 8) = v26;
            v27 = v21 + 4;
            v28 = v26 + *(uint32_u *)v27;
            *(uint32_u *)v27 = 0;
            *(uint32_u *)(v21 + 16) = v28;
            v29 = v21 + 12;
            v30 = v28 + *(uint32_u *)v29;
            *(uint32_u *)v29 = 0;
            v20 = v30;
            v21 = v21 + 32;
            v22 = v22 - 1;
        } while (v22 != 0);
        local_910 = 0;
        local_908 = 0;
        local_900 = 0;
        local_8f8 = 0;
        local_8f0 = 0;
        local_8e8 = 0;
        sub_1419226c0((void *)a1 + 1248, v30, &local_910);
        v31 = (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4);
        if (v31 != 0) {
            v32 = 0;
            v33 = 0;
            v34 = 0;
            v35 = 0;
            do {
                v36 = local_948;
                v37 = v32 + a1->f0x290_64;
                v38 = v33 + a1->f0x248_64;
                v39 = a2 * *(float_u *)v37 + *(float_u *)v38;
                v40 = a2 * *(float_u *)(v37 + 4) + *(float_u *)(v38 + 4);
                local_918 = as_u32(a2 * *(float_u *)(v37 + 8) + *(float_u *)(v38 + 8));
                local_920 = as_u32(v39);
                local_91c = as_u32(v40);
                v41 = (uint32_t)sub_14191d350(v36, &local_920, v9, v8, v2);
                if (v41 < 0) goto continue_14191cd8d;
                v42 = (uint64_t)local_878 + ((int64_t)v41 << 3);
                v43 = v42 - 96;
                v44 = *(uint32_u *)v43;
                v45 = (uint64_t)(*(uint32_u *)(v42 - 92) + v44) * 48;
                *(uint32_u *)(a1->f0x4e0_64 + v45) = v34;
                v46 = v32 + a1->f0x290_64;
                v47 = a1->f0x4e0_64 + v45;
                *(uint32_u *)(v47 + 4) = *(uint32_u *)v46;
                *(uint32_u *)(v47 + 8) = *(uint32_u *)(v46 + 4);
                *(uint32_u *)(v47 + 12) = *(uint32_u *)(v46 + 8);
                v48 = v33 + a1->f0x248_64;
                v49 = a1->f0x4e0_64 + v45;
                *(uint32_u *)(v49 + 16) = *(uint32_u *)v48;
                *(uint32_u *)(v49 + 20) = *(uint32_u *)(v48 + 4);
                *(uint32_u *)(v49 + 24) = *(uint32_u *)(v48 + 8);
                v50 = v32 + a1->f0x2c0_64;
                v51 = a1->f0x4e0_64 + v45;
                *(uint32_u *)(v51 + 28) = *(uint32_u *)v50;
                *(uint32_u *)(v51 + 32) = *(uint32_u *)(v50 + 4);
                *(uint32_u *)(v51 + 36) = *(uint32_u *)(v50 + 8);
                *(uint32_u *)(a1->f0x4e0_64 + v45 + 40) = *(uint32_u *)(v33 + a1->f0x248_64 + 12);
                *(uint16_u *)(a1->f0x4e0_64 + v45 + 44) = *(uint16_u *)(v35 + a1->f0x278_64);
                if ((*(uint8_t *)(v35 + a1->f0x278_64) & 2) != 0) {
                    *(uint32_u *)(a1->f0x4e0_64 + v45 + 40) = 0;
                }
                *(uint32_u *)v43 = v44 + 1;
            continue_14191cd8d:
                v52 = v34 + 1;
                v32 = v32 + 12;
                v33 = v33 + 16;
                v34 = v52;
                v35 = v35 + 2;
            } while (v34 < v31);
            v7 = local_948;
        }
        v53 = (uint64_t)local_8d8;
        v54 = 256;
        do {
            v55 = *(uint32_u *)v53;
            v56 = (int64_t)*(int32_u *)(v53 + 4) * 48 + 8;
            if (v55 == 0) goto continue_b35;
            v57 = (struct s_14191c9b0_32 *)(v56 + a1->f0x4e0_64);
            v58 = 1;
            v59 = v55;
            do {
                if ((v57->f0x24_16 & 0x400) != 0) goto continue_b34;
                if (v58 >= v55) goto continue_b34;
                v60 = (void *)v57 + 48;
                v61 = v55 - v58;
                do {
                    if ((v60->f0x24_16 & 0x400) != 0) goto continue_b33;
                    v62 = v57->f0x18_f32 - v60->f0x18_f32;
                    v63 = v57->f0x14_f32 - v60->f0x14_f32;
                    v64 = v57->f0x1c_f32 - v60->f0x1c_f32;
                    v65 = (void *)v57 - 4;
                    v66 = *(float_u *)v65;
                    v67 = (void *)v60 - 4;
                    v68 = a2 * v57->f0x0_f32 + v57->f0xc_f32;
                    v69 = a2 * v57->f0x4_f32 + v57->f0x10_f32;
                    v70 = a2 * *(float_u *)v67 + v60->f0x8_f32;
                    v71 = a2 * v60->f0x0_f32 + v60->f0xc_f32;
                    v72 = a2 * v60->f0x4_f32 + v60->f0x10_f32;
                    v73 = v66 * a2 + v57->f0x8_f32;
                    if (!(v62 * v62 + v63 * v63 + v64 * v64 > v3)) goto continue_b33;
                    v74 = v70 - v73;
                    v75 = v71 - v68;
                    v76 = v72 - v69;
                    v77 = v75 * v75 + v74 * v74 + v76 * v76;
                    if (v77 >= v3) goto continue_b33;
                    v78 = v60->f0x20_f32;
                    v79 = v57->f0x20_f32;
                    v80 = v78 + v79;
                    if (!f32_lessgreater(v80, 0.0f)) goto continue_b33;
                    v81 = 1.0f / v80;
                    v82 = f32_sqrt(v77);
                    if (f32_lessgreater(v82, 0.0f)) {
                        v83 = (v82 - as_f32(local_944)) * v81 / v82 * as_f32(local_940);
                        v84 = v75 * v83;
                        v85 = v74 * v83;
                        v86 = v76 * v83;
                        *(float_u *)v65 = v85 * v79 + v66;
                        v87 = v86 * v79 + v57->f0x4_f32;
                        v57->f0x0_f32 = v84 * v79 + v57->f0x0_f32;
                        v57->f0x4_f32 = v87;
                        v88 = v60->f0x0_f32 - v84 * v78;
                        v89 = *(float_u *)v67 - v85 * v78;
                        v90 = v60->f0x4_f32 - v86 * v78;
                        v60->f0x0_f32 = v88;
                        *(float_u *)v67 = v89;
                        v60->f0x4_f32 = v90;
                        v91 = a1->f0x28_f32 * 0.5f * v81;
                        v92 = (v89 - *(float_u *)v65) * v91;
                        v93 = (v90 - v57->f0x4_f32) * v91;
                        v94 = (v88 - v57->f0x0_f32) * v91;
                        *(float_u *)v65 = v92 * v79 + *(float_u *)v65;
                        v95 = v93 * v79 + v57->f0x4_f32;
                        v57->f0x0_f32 = v94 * v79 + v57->f0x0_f32;
                        v57->f0x4_f32 = v95;
                        v96 = v60->f0x0_f32 - v94 * v78;
                        *(float_u *)v67 = *(float_u *)v67 - v92 * v78;
                        v97 = v60->f0x4_f32 - v93 * v78;
                        v60->f0x0_f32 = v96;
                        v60->f0x4_f32 = v97;
                    }
                continue_b33:
                    v60 = (void *)v60 + 48;
                    v61 = v61 - 1;
                } while (v61 != 0);
            continue_b34:
                v57 = (void *)v57 + 48;
                v58 = v58 + 1;
                v59 = v59 - 1;
            } while (v59 != 0);
        continue_b35:
            v53 = v53 + 8;
            v54 = v54 - 1;
        } while (v54 != 0);
        v98 = a1->f0x4e8_64 - a1->f0x4e0_64;
        if ((uint32_t)(v98 / 48) == 0) {
            v1 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v98, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
            goto continue_b39;
        }
        v99 = 0;
        do {
            v100 = v99 + 1;
            v101 = a1->f0x4e0_64 + (uint64_t)v99 * 48;
            v102 = a1->f0x290_64 + (uint64_t)*(uint32_u *)v101 * 12;
            *(uint32_u *)v102 = *(uint32_u *)(v101 + 4);
            *(uint32_u *)(v102 + 4) = *(uint32_u *)(v101 + 8);
            *(uint32_u *)(v102 + 8) = *(uint32_u *)(v101 + 12);
            v103 = a1->f0x4e8_64 - a1->f0x4e0_64;
            v99 = v100;
        } while (v99 < (uint32_t)(v103 / 48));
        v1 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v103, 0x2aaaaaaaaaaaaaab) >> 3) >> 63;
    continue_b39:
        v2 = as_f32(local_944);
        v104 = v7 + 1;
        v9 = local_93c;
        v8 = local_938;
        local_948 = v104;
        v7 = v104;
    } while (v7 < 3);
    return v1;
}
