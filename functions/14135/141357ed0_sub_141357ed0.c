/* sub_141357ed0 @ 0x141357ed0
 * 1884 bytes, 36 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141358608 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x141f20b00 g_141f20b00 read 32
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141357ed0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141357ed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141357ed0_32 * */
    uint64_t f0x18_64; /* struct s_141357ed0_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141357ed0_0) == 68, "");

struct s_141357ed0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[16];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[32];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[32];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[32];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[32];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[32];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141357ed0_32) == 256, "");

struct s_141357ed0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[16];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[32];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[32];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[32];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[32];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[32];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141357ed0_33) == 256, "");

// 0x141357ed0 sub_141357ed0 (1884 bytes)
// likely: the result (heuristic)
uint64_t sub_141357ed0(struct s_141357ed0_0 *a1)
{
    uint64_t v1, v2, v4, v6, v52, v56, v57, v71, v82, v87, v89, v93, v96, v116;
    void *v3, *v5, *v69, *v83, *v86, *v114;
    uint32_t v7, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v70, v80, v90,
        v115, v125;
    float v8, v10, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36;
    struct s_141357ed0_33 *v9;
    uint128_t v11, v12, v13, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v84, v85, v99, v100, v101,
        v102, v110, v111, v112, v113;
    struct s_141357ed0_32 *v15, *v23, *v37;
    v256_t v53, v54, v55, v64, v72, v73, v74, v75, v76, v77, v78, v79, v81, v88, v91, v92, v94, v95, v97,
        v98, v103, v104, v105, v106, v107, v108, v109, v117, v118, v119, v120, v121, v122, v123, v124,
        v126;
    uint8_t local_178[32];
    uint8_t local_158[304];

    v1 = (uint64_t)local_158 & 0xffffffffffffffe0;
    v2 = v1 + 288;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    v3 = (void *)a1->f0x0_64;
    v4 = a1->f0x40_32 != 0 ? 1 : a1->f0x2c_64;
    v5 = (void *)a1->f0x8_64;
    v6 = a1->f0x24_64;
    v7 = a1->f0x3c_32;
    if (v4 == 1) {
        v8 = *(float_u *)a1->f0x10_64;
        v9 = (struct s_141357ed0_33 *)a1->f0x18_64;
        *(float_u *)(v1 + 128) = v8;
        if (v9 != NULL) {
            v10 = v9->f0x0_f32;
            v11 = ((uint128_t)as_u32(v10) << 96) | (((uint128_t)as_u32(v10) << 64) | (((uint64_t)as_u32(v10) << 32) | as_u32(v10)));
            *(float_u *)(v1 + 132) = v10 + v8;
            *(float_u *)(v1 + 136) = v10 + v10 + v8;
            *(uint128_u *)(v1 + 140) = v_fadd32x4(v_fmul32x4(v11, u128(0x40c0000040a00000, 0x4080000040400000)), ((uint128_t)as_u32(v8) << 96) | (((uint128_t)as_u32(v8) << 64) | (((uint64_t)as_u32(v8) << 32) | as_u32(v8))));
            v12 = insert128(v11, as_u32(v10 * 8.0f), 0, 32);
            v13 = v_shuffle32x4(v12, v12, 0, 0, 4, 4);
            *(uint128_u *)(v1 + 160) = v13;
            *(uint128_u *)(v1 + 176) = v13;
            v14 = v10 * 7.0f + v8;
            *(float_u *)(v1 + 156) = v14;
            goto L_b17;
        }
        *(float_u *)(v1 + 132) = v8;
        *(uint64_u *)(v1 + 136) = *(uint64_u *)(v1 + 128);
        *(uint128_u *)(v1 + 144) = *(uint128_u *)(v1 + 128);
    } else if (v4 == 2) {
        v15 = (struct s_141357ed0_32 *)a1->f0x10_64;
        v16 = v15->f0x0_f32;
        v17 = v15->f0xc_f32;
        v9 = (struct s_141357ed0_33 *)a1->f0x18_64;
        *(float_u *)(v1 + 128) = v16;
        *(float_u *)(v1 + 132) = v17;
        if (v9 != NULL) {
            v18 = v9->f0x0_f32;
            v19 = v9->f0xc_f32;
            *(float_u *)(v1 + 136) = v18 + v16;
            *(float_u *)(v1 + 140) = v19 + v17;
            *(float_u *)(v1 + 144) = v18 + v18 + v16;
            v20 = v18 * 4.0f;
            *(float_u *)(v1 + 160) = v20;
            *(float_u *)(v1 + 168) = v20;
            *(float_u *)(v1 + 176) = v20;
            *(float_u *)(v1 + 184) = v20;
            *(float_u *)(v1 + 148) = v19 + v19 + v17;
            v21 = v19 * 4.0f;
            *(float_u *)(v1 + 152) = v18 * 3.0f + v16;
            *(float_u *)(v1 + 164) = v21;
            *(float_u *)(v1 + 172) = v21;
            *(float_u *)(v1 + 180) = v21;
            *(float_u *)(v1 + 188) = v21;
            v22 = v19 * 3.0f + v17;
            *(float_u *)(v1 + 156) = v22;
            goto L_b17;
        }
        *(uint64_u *)(v1 + 136) = *(uint64_u *)(v1 + 128);
        *(uint128_u *)(v1 + 144) = *(uint128_u *)(v1 + 128);
    } else if (v4 == 4) {
        v23 = (struct s_141357ed0_32 *)a1->f0x10_64;
        v24 = v23->f0x0_f32;
        v25 = v23->f0x14_f32;
        v26 = v23->f0x28_f32;
        v27 = v23->f0x3c_f32;
        v9 = (struct s_141357ed0_33 *)a1->f0x18_64;
        *(float_u *)(v1 + 128) = v24;
        *(float_u *)(v1 + 132) = v25;
        *(float_u *)(v1 + 136) = v26;
        *(float_u *)(v1 + 140) = v27;
        if (v9 != NULL) {
            v28 = v9->f0x0_f32;
            v29 = v9->f0x14_f32;
            v30 = v9->f0x3c_f32;
            v31 = v28 + v28;
            *(float_u *)(v1 + 144) = v28 + v24;
            *(float_u *)(v1 + 160) = v31;
            v32 = v9->f0x28_f32;
            v33 = v29 + v29;
            *(float_u *)(v1 + 176) = v31;
            *(float_u *)(v1 + 148) = v29 + v25;
            *(float_u *)(v1 + 164) = v33;
            v34 = v32 + v32;
            *(float_u *)(v1 + 180) = v33;
            *(float_u *)(v1 + 152) = v32 + v26;
            v35 = v30 + v30;
            *(float_u *)(v1 + 168) = v34;
            *(float_u *)(v1 + 184) = v34;
            *(float_u *)(v1 + 172) = v35;
            *(float_u *)(v1 + 188) = v35;
            v36 = v30 + v27;
            *(float_u *)(v1 + 156) = v36;
            goto L_b17;
        }
        *(uint128_u *)(v1 + 144) = *(uint128_u *)(v1 + 128);
    } else {
        if (v4 != 8) {
            v9 = (struct s_141357ed0_33 *)(v4 - 4);
            goto L_b17;
        }
        v37 = (struct s_141357ed0_32 *)a1->f0x10_64;
        v38 = v37->f0x24_32;
        *(uint32_u *)(v1 + 128) = v37->f0x0_32;
        v39 = v37->f0x48_32;
        *(uint32_u *)(v1 + 132) = v38;
        v40 = v37->f0x6c_32;
        *(uint32_u *)(v1 + 136) = v39;
        v41 = v37->f0x90_32;
        *(uint32_u *)(v1 + 140) = v40;
        v42 = v37->f0xb4_32;
        *(uint32_u *)(v1 + 144) = v41;
        v43 = v37->f0xd8_32;
        *(uint32_u *)(v1 + 148) = v42;
        v44 = v37->f0xfc_32;
        v9 = (struct s_141357ed0_33 *)a1->f0x18_64;
        *(uint32_u *)(v1 + 152) = v43;
        *(uint32_u *)(v1 + 156) = v44;
        if (v9 != NULL) {
            v45 = v9->f0x24_32;
            *(uint32_u *)(v1 + 160) = v9->f0x0_32;
            v46 = v9->f0x48_32;
            *(uint32_u *)(v1 + 164) = v45;
            v47 = v9->f0x6c_32;
            *(uint32_u *)(v1 + 168) = v46;
            v48 = v9->f0x90_32;
            *(uint32_u *)(v1 + 172) = v47;
            v49 = v9->f0xb4_32;
            *(uint32_u *)(v1 + 176) = v48;
            v50 = v9->f0xd8_32;
            *(uint32_u *)(v1 + 180) = v49;
            v51 = v9->f0xfc_32;
            *(uint32_u *)(v1 + 184) = v50;
            *(uint32_u *)(v1 + 188) = v51;
            goto L_b17;
        }
    }
    *(uint64_u *)(v1 + 160) = 0;
    *(uint64_u *)(v1 + 168) = 0;
    *(uint64_u *)(v1 + 176) = 0;
    *(uint64_u *)(v1 + 184) = 0;
    v9 = NULL;
L_b17:
    v52 = v1 + 192;
    *(uint64_u *)v52 = 0x3f800000;
    *(uint64_u *)((void *)v52 + 8) = 0;
    *(uint128_u *)(v1 + 208) = 0;
    v53 = *(v256_t *)(v1 + 128);
    v54 = *(v256_t *)(v1 + 160);
    v55 = *(v256_t *)&g_141f20b00;
    *(v256_t *)v1 = v53;
    v56 = v1 + 32;
    *(v256_t *)v56 = v54;
    if (((uint8_t)(uint64_t)v5 & 0x3c) == 0) {
        v57 = 0;
        v58 = trunc128_256(v53);
        v59 = extract128_256(v53, 128);
        v60 = trunc128_256(v54);
        v61 = extract128_256(v54, 128);
    } else {
        if (v6 < 16) {
            v57 = 0;
            v62 = trunc128_256(v55);
            v63 = extract128_256(v55, 128);
            goto L_b30;
        }
        v64 = *(v256_t *)v52;
        v57 = 0;
        v65 = trunc128_256(v53);
        v66 = extract128_256(v53, 128);
        v67 = trunc128_256(v54);
        v68 = extract128_256(v54, 128);
        v69 = v5;
        do {
            v70 = *(int16_u *)(v3 + (v57 << 1));
            v71 = v1 + 224;
            *(uint32_u *)v71 = v70;
            *(uint32_u *)(v1 + 228) = v70;
            *(uint32_u *)(v1 + 232) = v70;
            *(uint32_u *)(v1 + 236) = v70;
            *(uint32_u *)(v1 + 240) = v70;
            *(uint32_u *)(v1 + 244) = v70;
            *(uint32_u *)(v1 + 248) = v70;
            *(uint32_u *)(v1 + 252) = v70;
            v72 = concat256_128(v66, v65);
            v73 = v_fmul32x8(v_fmul32x8(v_sitof32x8(*(v256_t *)v71), v55), v72);
            v74 = concat256_128(v68, v67);
            v75 = v_fadd32x8(v_fmul32x8(v64, v74), v72);
            v76 = v_shuffle32x8(v75, v75, 1, 2, 3, 0, 5, 6, 7, 4);
            v77 = v_shuffle32x8(v74, v74, 1, 2, 3, 0, 5, 6, 7, 4);
            v78 = v_shuffle32x8(v76, v_shuffle128x2(v76, v76, 1, 0), 0, 1, 2, 11, 4, 5, 6, 15);
            v79 = v_shuffle32x8(v77, v_shuffle128x2(v77, v77, 1, 0), 0, 1, 2, 11, 4, 5, 6, 15);
            if (v7 == 0) {
                v80 = trunc128_256(v73);
            } else {
                v81 = zext256_32(*(uint32_u *)v69);
                v80 = trunc128_256(v_fadd32x8(v_shuffle32x8(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0), v73));
            }
            v57 = v57 + 1;
            *(uint32_u *)v69 = v80;
            v69 = v5 + (v57 << 2);
            v65 = trunc128_256(v78);
            v66 = extract128_256(v78, 128);
            v67 = trunc128_256(v79);
            v68 = extract128_256(v79, 128);
        } while (((uint8_t)(uint64_t)v69 & 0x3c) != 0);
        *(v256_t *)v1 = v78;
        *(v256_t *)v56 = v79;
        v58 = trunc128_256(v78);
        v59 = extract128_256(v78, 128);
        v60 = trunc128_256(v79);
        v61 = extract128_256(v79, 128);
        v9 = (struct s_141357ed0_33 *)(uint64_t)v70;
    }
    v82 = v57 + 16;
    if (v6 < v82) {
        v62 = trunc128_256(v55);
        v63 = extract128_256(v55, 128);
    } else {
        v83 = v3 + 20 + (v57 << 1);
        v84 = trunc128_256(v55);
        v85 = extract128_256(v55, 128);
        v86 = v5 + 32 + (v57 << 2);
        for (;;) {
            v87 = v1 + 224;
            *(uint32_u *)v87 = *(int16_u *)(v83 - 20);
            *(uint32_u *)(v1 + 228) = *(int16_u *)(v83 - 18);
            *(uint32_u *)(v1 + 232) = *(int16_u *)(v83 - 16);
            *(uint32_u *)(v1 + 236) = *(int16_u *)(v83 - 14);
            *(uint32_u *)(v1 + 240) = *(int16_u *)(v83 - 12);
            *(uint32_u *)(v1 + 244) = *(int16_u *)(v83 - 10);
            *(uint32_u *)(v1 + 248) = *(int16_u *)(v83 - 8);
            *(uint32_u *)(v1 + 252) = *(int16_u *)(v83 - 6);
            v88 = v_sitof32x8(*(v256_t *)v87);
            v89 = v1 + 256;
            *(uint32_u *)v89 = *(int16_u *)(v83 - 4);
            *(uint32_u *)(v1 + 260) = *(int16_u *)(v83 - 2);
            *(uint32_u *)(v1 + 264) = *(int16_u *)v83;
            *(uint32_u *)(v1 + 268) = *(int16_u *)(v83 + 2);
            *(uint32_u *)(v1 + 272) = *(int16_u *)(v83 + 4);
            *(uint32_u *)(v1 + 276) = *(int16_u *)(v83 + 6);
            *(uint32_u *)(v1 + 280) = *(int16_u *)(v83 + 8);
            v90 = *(int16_u *)(v83 + 10);
            *(uint32_u *)(v1 + 284) = v90;
            v91 = concat256_128(v85, v84);
            v92 = concat256_128(v59, v58);
            v93 = v1 + 64;
            *(v256_t *)v93 = v_fmul32x8(v_fmul32x8(v88, v91), v92);
            v94 = concat256_128(v61, v60);
            v95 = v_fadd32x8(v94, v92);
            v96 = v1 + 96;
            *(v256_t *)v96 = v_fmul32x8(v_fmul32x8(v_sitof32x8(*(v256_t *)v89), v91), v95);
            *(v256_t *)v1 = v_fadd32x8(v94, v95);
            v97 = *(v256_t *)v93;
            v98 = *(v256_t *)v96;
            if (v7 == 0) {
                v99 = trunc128_256(v97);
                v100 = extract128_256(v97, 128);
                v101 = trunc128_256(v98);
                v102 = extract128_256(v98, 128);
            } else {
                v103 = v_fadd32x8(v97, *(v256_t *)(v86 - 32));
                v104 = v_fadd32x8(v98, *(v256_t *)v86);
                v99 = trunc128_256(v103);
                v100 = extract128_256(v103, 128);
                v101 = trunc128_256(v104);
                v102 = extract128_256(v104, 128);
            }
            v105 = *(v256_t *)v56;
            v106 = *(v256_t *)&g_141f20b00;
            *(v256_t *)(v86 - 32) = concat256_128(v100, v99);
            *(v256_t *)v86 = concat256_128(v102, v101);
            v57 = v57 + 16;
            v82 = v82 + 16;
            if (v82 > v6) {
                v62 = trunc128_256(v106);
                v63 = extract128_256(v106, 128);
                v9 = (struct s_141357ed0_33 *)(uint64_t)v90;
                break;
            }
            v107 = *(v256_t *)v1;
            v83 = v83 + 32;
            v84 = trunc128_256(v106);
            v85 = extract128_256(v106, 128);
            v58 = trunc128_256(v107);
            v59 = extract128_256(v107, 128);
            v60 = trunc128_256(v105);
            v61 = extract128_256(v105, 128);
            v86 = v86 + 64;
        }
    }
L_b30:
    if (v57 >= v6) {
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_178) /* likely */;
        return (uint64_t)v9;
    }
    v108 = *(v256_t *)v56;
    v109 = *(v256_t *)v1;
    v110 = trunc128_256(v108);
    v111 = extract128_256(v108, 128);
    v112 = trunc128_256(v109);
    v113 = extract128_256(v109, 128);
    v114 = v5 + (v57 << 2);
    do {
        v115 = *(int16_u *)(v3 + (v57 << 1));
        v116 = v1 + 224;
        *(uint32_u *)v116 = v115;
        *(uint32_u *)(v1 + 228) = v115;
        *(uint32_u *)(v1 + 232) = v115;
        *(uint32_u *)(v1 + 236) = v115;
        *(uint32_u *)(v1 + 240) = v115;
        *(uint32_u *)(v1 + 244) = v115;
        *(uint32_u *)(v1 + 248) = v115;
        *(uint32_u *)(v1 + 252) = v115;
        v117 = concat256_128(v111, v110);
        v118 = concat256_128(v113, v112);
        v119 = v_fmul32x8(v_fmul32x8(v_sitof32x8(*(v256_t *)v116), concat256_128(v63, v62)), v118);
        v120 = v_fadd32x8(v_fmul32x8(v117, *(v256_t *)v52), v118);
        v121 = v_shuffle32x8(v120, v120, 1, 2, 3, 0, 5, 6, 7, 4);
        v122 = v_shuffle32x8(v117, v117, 1, 2, 3, 0, 5, 6, 7, 4);
        v123 = v_shuffle32x8(v121, v_shuffle128x2(v121, v121, 1, 0), 0, 1, 2, 11, 4, 5, 6, 15);
        v124 = v_shuffle32x8(v122, v_shuffle128x2(v122, v122, 1, 0), 0, 1, 2, 11, 4, 5, 6, 15);
        if (v7 == 0) {
            v125 = trunc128_256(v119);
        } else {
            v126 = zext256_32(*(uint32_u *)v114);
            v125 = trunc128_256(v_fadd32x8(v_shuffle32x8(v126, v126, 0, 0, 0, 0, 0, 0, 0, 0), v119));
        }
        *(uint32_u *)v114 = v125;
        v57 = v57 + 1;
        v110 = trunc128_256(v124);
        v111 = extract128_256(v124, 128);
        v112 = trunc128_256(v123);
        v113 = extract128_256(v123, 128);
        v114 = v114 + 4;
    } while (v57 < v6);
    v9 = (struct s_141357ed0_33 *)(uint64_t)v115;
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_178) /* likely */;
    return (uint64_t)v9;
}
