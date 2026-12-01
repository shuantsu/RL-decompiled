/* sub_141350f20 @ 0x141350f20
 * 1546 bytes, 36 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135150a __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_141350f20(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141350f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141350f20_32 * */
    uint64_t f0x18_64; /* struct s_141350f20_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141350f20_0) == 68, "");

struct s_141350f20_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141350f20_32) == 256, "");

struct s_141350f20_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141350f20_33) == 256, "");

// 0x141350f20 sub_141350f20 (1546 bytes)
// likely: the result (heuristic)
uint64_t sub_141350f20(struct s_141350f20_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v53, v55, v56, v62, v78, v81, v84, v101;
    void *v3, *v79;
    uint32_t v7, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v76, v111;
    float v8, v10, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36;
    struct s_141350f20_33 *v9;
    uint128_t v11, v12, v13, v57, v58, v59, v60, v63, v64, v65, v66, v87, v88, v89, v90, v97, v98, v99,
        v100;
    struct s_141350f20_32 *v15, *v23, *v37;
    v256_t v52, v54, v61, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77, v80, v82, v83, v85, v86, v91,
        v92, v93, v94, v95, v96, v102, v103, v104, v105, v106, v107, v108, v109, v110, v112;
    uint8_t local_128[32];
    uint8_t local_108[240];

    v1 = (uint64_t)local_108 & 0xffffffffffffffe0;
    v2 = v1 + 224;
    *(uint64_u *)v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_128;
    v3 = (void *)a1->f0x0_64;
    v4 = a1->f0x40_32 != 0 ? 1 : a1->f0x2c_64;
    v5 = a1->f0x8_64;
    v6 = a1->f0x24_64;
    v7 = a1->f0x3c_32;
    if (v4 == 1) {
        v8 = *(float_u *)a1->f0x10_64;
        v9 = (struct s_141350f20_33 *)a1->f0x18_64;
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
        v15 = (struct s_141350f20_32 *)a1->f0x10_64;
        v16 = v15->f0x0_f32;
        v17 = v15->f0xc_f32;
        v9 = (struct s_141350f20_33 *)a1->f0x18_64;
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
        v23 = (struct s_141350f20_32 *)a1->f0x10_64;
        v24 = v23->f0x0_f32;
        v25 = v23->f0x14_f32;
        v26 = v23->f0x28_f32;
        v27 = v23->f0x3c_f32;
        v9 = (struct s_141350f20_33 *)a1->f0x18_64;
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
            v9 = (struct s_141350f20_33 *)(v4 - 4);
            goto L_b17;
        }
        v37 = (struct s_141350f20_32 *)a1->f0x10_64;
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
        v9 = (struct s_141350f20_33 *)a1->f0x18_64;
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
    v52 = *(v256_t *)(v1 + 160);
    *(uint128_u *)(v1 + 208) = 0;
    v53 = v1 + 192;
    *(uint64_u *)v53 = 0x3f800000;
    *(uint64_u *)((void *)v53 + 8) = 0;
    v54 = *(v256_t *)(v1 + 128);
    *(v256_t *)v1 = v54;
    v55 = v1 + 32;
    *(v256_t *)v55 = v52;
    if (((uint8_t)v5 & 0x3c) == 0) {
        v56 = 0;
        v57 = trunc128_256(v54);
        v58 = extract128_256(v54, 128);
        v59 = trunc128_256(v52);
        v60 = extract128_256(v52, 128);
    } else {
        if (v6 < 16) {
            v56 = 0;
            goto L_b30;
        }
        v61 = *(v256_t *)v53;
        v62 = 0;
        v63 = trunc128_256(v54);
        v64 = extract128_256(v54, 128);
        v65 = trunc128_256(v52);
        v66 = extract128_256(v52, 128);
        v9 = (struct s_141350f20_33 *)v5;
        v56 = 0;
        do {
            v67 = zext256_32(*(uint32_u *)(v3 + v62));
            v68 = concat256_128(v64, v63);
            v69 = v_fmul32x8(v_shuffle32x8(v67, v67, 0, 0, 0, 0, 0, 0, 0, 0), v68);
            v70 = concat256_128(v66, v65);
            v71 = v_fadd32x8(v_fmul32x8(v61, v70), v68);
            v72 = v_shuffle32x8(v71, v71, 1, 2, 3, 0, 5, 6, 7, 4);
            v73 = v_shuffle32x8(v70, v70, 1, 2, 3, 0, 5, 6, 7, 4);
            v74 = v_shuffle32x8(v72, v_shuffle128x2(v72, v72, 1, 0), 0, 1, 2, 11, 4, 5, 6, 15);
            v75 = v_shuffle32x8(v73, v_shuffle128x2(v73, v73, 1, 0), 0, 1, 2, 11, 4, 5, 6, 15);
            if (v7 == 0) {
                v76 = trunc128_256(v69);
            } else {
                v77 = zext256_32(v9->f0x0_32);
                v76 = trunc128_256(v_fadd32x8(v_shuffle32x8(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0), v69));
            }
            v56 = v56 + 1;
            v9->f0x0_32 = v76;
            v62 = v56 << 2;
            v9 = (struct s_141350f20_33 *)(v62 + v5);
            v63 = trunc128_256(v74);
            v64 = extract128_256(v74, 128);
            v65 = trunc128_256(v75);
            v66 = extract128_256(v75, 128);
        } while (((uint8_t)(uint64_t)v9 & 0x3c) != 0);
        *(v256_t *)v55 = v75;
        *(v256_t *)v1 = v74;
        v57 = trunc128_256(v74);
        v58 = extract128_256(v74, 128);
        v59 = trunc128_256(v75);
        v60 = extract128_256(v75, 128);
    }
    v78 = v56 + 16;
    if (v6 >= v78) {
        v79 = (void *)(v5 + 32 + (v56 << 2));
        for (;;) {
            v9 = v3 - v5 + (uint64_t)v79;
            v80 = concat256_128(v58, v57);
            v81 = v1 + 64;
            *(v256_t *)v81 = v_fmul32x8(v80, *(v256_t *)((void *)v9 - 32));
            v82 = concat256_128(v60, v59);
            v83 = v_fadd32x8(v82, v80);
            v84 = v1 + 96;
            *(v256_t *)v84 = v_fmul32x8(v83, *(v256_t *)v9);
            *(v256_t *)v1 = v_fadd32x8(v82, v83);
            v85 = *(v256_t *)v81;
            v86 = *(v256_t *)v84;
            if (v7 == 0) {
                v87 = trunc128_256(v85);
                v88 = extract128_256(v85, 128);
                v89 = trunc128_256(v86);
                v90 = extract128_256(v86, 128);
            } else {
                v91 = v_fadd32x8(v85, *(v256_t *)(v79 - 32));
                v92 = v_fadd32x8(v86, *(v256_t *)v79);
                v87 = trunc128_256(v91);
                v88 = extract128_256(v91, 128);
                v89 = trunc128_256(v92);
                v90 = extract128_256(v92, 128);
            }
            v93 = *(v256_t *)v55;
            *(v256_t *)(v79 - 32) = concat256_128(v88, v87);
            *(v256_t *)v79 = concat256_128(v90, v89);
            v56 = v56 + 16;
            v78 = v78 + 16;
            if (v78 > v6) break;
            v94 = *(v256_t *)v1;
            v79 = v79 + 64;
            v57 = trunc128_256(v94);
            v58 = extract128_256(v94, 128);
            v59 = trunc128_256(v93);
            v60 = extract128_256(v93, 128);
        }
    }
L_b30:
    if (v56 >= v6) {
        __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
        return (uint64_t)v9;
    }
    v95 = *(v256_t *)v1;
    v96 = *(v256_t *)v55;
    v9 = (struct s_141350f20_33 *)(v5 + (v56 << 2));
    v97 = trunc128_256(v95);
    v98 = extract128_256(v95, 128);
    v99 = trunc128_256(v96);
    v100 = extract128_256(v96, 128);
    v101 = v6 - v56;
    do {
        v102 = zext256_32(*(uint32_u *)((void *)v9 + ((uint64_t)v3 - v5)));
        v103 = concat256_128(v98, v97);
        v104 = v_fmul32x8(v_shuffle32x8(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0), v103);
        v105 = concat256_128(v100, v99);
        v106 = v_fadd32x8(v_fmul32x8(v105, *(v256_t *)v53), v103);
        v107 = v_shuffle32x8(v106, v106, 1, 2, 3, 0, 5, 6, 7, 4);
        v108 = v_shuffle32x8(v105, v105, 1, 2, 3, 0, 5, 6, 7, 4);
        v109 = v_shuffle32x8(v107, v_shuffle128x2(v107, v107, 1, 0), 0, 1, 2, 11, 4, 5, 6, 15);
        v110 = v_shuffle32x8(v108, v_shuffle128x2(v108, v108, 1, 0), 0, 1, 2, 11, 4, 5, 6, 15);
        if (v7 == 0) {
            v111 = trunc128_256(v104);
        } else {
            v112 = zext256_32(v9->f0x0_32);
            v111 = trunc128_256(v_fadd32x8(v_shuffle32x8(v112, v112, 0, 0, 0, 0, 0, 0, 0, 0), v104));
        }
        v9->f0x0_32 = v111;
        v9 = (void *)v9 + 4;
        v97 = trunc128_256(v109);
        v98 = extract128_256(v109, 128);
        v99 = trunc128_256(v110);
        v100 = extract128_256(v110, 128);
        v101 = v101 - 1;
    } while (v101 != 0);
    __security_check_cookie(*(uint64_u *)v2 ^ (uint64_t)local_128) /* likely */;
    return (uint64_t)v9;
}
