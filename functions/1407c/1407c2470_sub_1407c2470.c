/* sub_1407c2470 @ 0x1407c2470
 * 2126 bytes, 29 blocks, 423 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c292f sub_140785470
 *   0x1407c29ea sub_140785470
 *   0x1407c2a4a sub_140785470
 *   0x1407c2aa9 sub_140785470
 *   0x1407c2bfe sub_1407d9bf0
 *   0x1407c2c1e sub_1407d9bf0
 *   0x1407c2c62 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407c2470(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407c2470_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407c2470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c2470_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c2470_0) == 28, "");

struct s_1407c2470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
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
_Static_assert(sizeof(struct s_1407c2470_32) == 860, "");

struct s_1407c2470_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c2470_34 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c2470_33) == 28, "");

struct s_1407c2470_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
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
_Static_assert(sizeof(struct s_1407c2470_34) == 860, "");

// 0x1407c2470 sub_1407c2470 (2126 bytes)
// likely: the result (heuristic)
int32_t sub_1407c2470(struct s_1407c2470_0 *a1, uint64_t a2)
{
    struct s_1407c2470_32 *v1;
    void *v2, *v3;
    uint64_t v4, v12, v18, v19, v26, v37, v39, v40, v58, v66, v70, v73, v80, v81, v83, v86;
    bool v5;
    float v6, v7, v8, v9, v10, v11, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v35,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60,
        v61, v62, v63, v64, v74, v75, v76, v77, v78, v79;
    int32_t v13, v14, v15, v16, v17, v65, v67, v68, v84, v85;
    uint128_t v34, v36;
    uint32_t v38, v71, v82;
    struct s_1407c2470_33 *v69;
    struct s_1407c2470_34 *v72;
    uint8_t local_158[8];
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[8];
    uint32_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint32_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1407c2470_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)v1->f0x60_64;
    v4 = (uint64_t)*(uint16_u *)(v2 + ((int64_t)(int32_t)a2 << 1)) * 56 + (uint64_t)v3;
    v5 = v1->f0x2bc_32 != 0;
    if (v5) {
        v6 = *(float_u *)(v4 + 8);
        v7 = *(float_u *)(v4 + 4);
        v8 = *(float_u *)v4;
        v9 = v7 * v1->f0x330_f32 + v8 * v1->f0x320_f32 + v6 * v1->f0x340_f32 + v1->f0x350_f32;
        *(float_u *)local_120 = v9;
        v10 = v8 * v1->f0x324_f32 + v7 * v1->f0x334_f32 + v6 * v1->f0x344_f32 + v1->f0x354_f32;
        *(float_u *)&local_120[4] = v10;
        v11 = v8 * v1->f0x328_f32 + v7 * v1->f0x338_f32 + v6 * v1->f0x348_f32 + v1->f0x358_f32;
        local_118 = as_u32(v11);
    } else {
        v12 = *(uint64_u *)v4;
        v11 = *(float_u *)(v4 + 8);
        local_118 = as_u32(v11);
        *(uint64_u *)local_120 = v12;
        v9 = *(float_u *)local_120;
        v10 = as_f32((uint32_t)(v12 >> 32));
    }
    v13 = a1->f0x18_32;
    v14 = a2 - 1;
    if (v14 > -1) {
        v15 = v14 >= v13 ? 0 : v14;
    } else {
        v15 = v13 - 1;
    }
    v16 = (uint32_t)a2 + 1;
    if (v16 > -1) {
        v17 = v16 >= v13 ? 0 : v16;
    } else {
        v17 = v13 - 1;
    }
    v18 = (uint64_t)*(uint16_u *)(v2 + ((int64_t)v15 << 1)) * 56 + (uint64_t)v3;
    v19 = (int64_t)v17 << 1;
    if (v5) {
        v20 = *(float_u *)(v18 + 8);
        v21 = *(float_u *)(v18 + 4);
        v22 = *(float_u *)v18;
        v23 = v21 * v1->f0x330_f32 + v22 * v1->f0x320_f32 + v20 * v1->f0x340_f32 + v1->f0x350_f32;
        *(float_u *)local_110 = v23;
        v24 = v22 * v1->f0x324_f32 + v21 * v1->f0x334_f32 + v20 * v1->f0x344_f32 + v1->f0x354_f32;
        local_f0 = (uint64_t)as_u32(v24);
        *(float_u *)&local_110[4] = v24;
        v25 = v22 * v1->f0x328_f32 + v21 * v1->f0x338_f32 + v20 * v1->f0x348_f32 + v1->f0x358_f32;
        local_108 = as_u32(v25);
        v26 = (uint64_t)*(uint16_u *)(v2 + v19) * 56 + (uint64_t)v3;
        v27 = *(float_u *)(v26 + 8);
        v28 = *(float_u *)(v26 + 4);
        v29 = *(float_u *)v26;
        v30 = v28 * v1->f0x330_f32 + v29 * v1->f0x320_f32 + v27 * v1->f0x340_f32 + v1->f0x350_f32;
        *(float_u *)local_100 = v30;
        v31 = v29 * v1->f0x324_f32 + v28 * v1->f0x334_f32 + v27 * v1->f0x344_f32 + v1->f0x354_f32;
        *(float_u *)&local_100[4] = v31;
        v32 = v29 * v1->f0x328_f32 + v28 * v1->f0x338_f32 + v27 * v1->f0x348_f32 + v1->f0x358_f32;
        local_f8 = as_u32(v32);
        v33 = v23;
        v34 = local_f0;
        v35 = v25;
        v36 = (uint128_t)as_u32(v31);
    } else {
        v37 = *(uint64_u *)v18;
        v38 = *(uint32_u *)(v18 + 8);
        local_108 = v38;
        v39 = (uint64_t)*(uint16_u *)(v2 + v19) * 56 + (uint64_t)v3;
        v40 = *(uint64_u *)v39;
        v32 = *(float_u *)(v39 + 8);
        local_f8 = as_u32(v32);
        *(uint64_u *)local_110 = v37;
        v33 = *(float_u *)local_110;
        *(uint64_u *)local_100 = v40;
        v34 = ((uint128_t)(uint32_t)(v37 >> 32) << 96) | (((uint128_t)(uint32_t)(v37 >> 32) << 64) | (((uint64_t)(uint32_t)(v37 >> 32) << 32) | (uint32_t)(v37 >> 32)));
        v35 = as_f32(v38);
        v30 = *(float_u *)local_100;
        v36 = ((uint128_t)(uint32_t)(v40 >> 32) << 96) | (((uint128_t)(uint32_t)(v40 >> 32) << 64) | (((uint64_t)(uint32_t)(v40 >> 32) << 32) | (uint32_t)(v40 >> 32)));
    }
    v41 = f32_min_x86(v33, v9);
    v42 = f32_min_x86(as_f32((uint32_t)v34), v10);
    v43 = f32_min_x86(v35, v11);
    v44 = f32_max_x86(v33, v9);
    shadow_1 = as_u32(v44);
    v45 = f32_max_x86(as_f32((uint32_t)v34), v10);
    v46 = f32_max_x86(v35, v11);
    v47 = f32_min_x86(v30, v9);
    v48 = f32_min_x86(as_f32((uint32_t)v36), v10);
    v49 = f32_min_x86(v32, v11);
    shadow_2 = as_u32(f32_max_x86(v32, v11));
    *(uint64_u *)local_140 = insert128(v36, as_u32(f32_max_x86(as_f32((uint32_t)v36), v10)), 0, 32);
    shadow_0 = as_u32(f32_max_x86(v30, v9));
    local_130 = 0;
    *(uint64_u *)local_128 = 0;
    v50 = (v44 - v41) * 0.5f;
    local_14c = as_u32(v50);
    v51 = (v45 - v42) * 0.5f;
    local_148 = as_u32(v51);
    v52 = (v46 - v43) * 0.5f;
    local_144 = as_u32(v52);
    v53 = (as_f32(shadow_1) + v41) * 0.5f;
    shadow_1 = as_u32(v53);
    *(float_u *)local_158 = v53;
    v54 = (v45 + v42) * 0.5f;
    local_f0 = insert128(v34, as_u32(v54), 0, 32);
    *(float_u *)&local_158[4] = v54;
    v55 = (v46 + v43) * 0.5f;
    shadow_3 = as_u32(v55);
    local_150 = as_u32(v55);
    sub_140785470(local_158, &local_14c, &local_130, 1, 0, 0, 0);
    v56 = as_f32(shadow_0);
    v57 = (v56 - v47) * 0.5f;
    *(float_u *)local_158 = v57;
    v58 = *(uint64_u *)local_140;
    v59 = (as_f32((uint32_t)v58) - v48) * 0.5f;
    *(float_u *)&local_158[4] = v59;
    v60 = as_f32(shadow_2);
    v61 = (v60 - v49) * 0.5f;
    local_150 = as_u32(v61);
    v62 = (v56 + v47) * 0.5f;
    shadow_0 = as_u32(v62);
    local_14c = as_u32(v62);
    v63 = (as_f32((uint32_t)v58) + v48) * 0.5f;
    *(uint64_u *)local_140 = insert128((uint128_t)v58, as_u32(v63), 0, 32);
    local_148 = as_u32(v63);
    v64 = (v60 + v49) * 0.5f;
    shadow_2 = as_u32(v64);
    local_144 = as_u32(v64);
    sub_140785470(&local_14c, local_158, &local_130, 1, 0, 0, 0);
    *(float_u *)local_158 = v50;
    *(float_u *)&local_158[4] = v51;
    local_150 = as_u32(v52);
    local_14c = shadow_1;
    local_148 = local_f0;
    local_144 = shadow_3;
    sub_140785470(&local_14c, local_158, &local_130, 1, 0, 0, 0);
    *(float_u *)local_158 = v57;
    *(float_u *)&local_158[4] = v59;
    local_150 = as_u32(v61);
    local_14c = shadow_0;
    local_148 = *(uint64_u *)local_140;
    local_144 = shadow_2;
    sub_140785470(&local_14c, local_158, &local_130, 1, 0, 0, 0);
    *(uint64_u *)local_140 = 0;
    local_138 = 0;
    v65 = *(uint32_u *)local_128;
    if (v65 >= 1) {
        v66 = 0;
        v67 = 0;
        v68 = v65;
        do {
            v69 = *(ptr_u *)(v66 + local_130);
            if ((void *)v69 == a1) goto continue_b24;
            if ((int32_t)v69->f0x18_32 < 1) goto continue_b24;
            v70 = 0;
            v71 = 0;
            for (;;) {
                v72 = (struct s_1407c2470_34 *)v69->f0x0_64;
                v73 = (uint64_t)*(uint16_u *)(v69->f0x10_64 + v70) * 56 + v72->f0x60_64;
                if (v72->f0x2bc_32 != 0) {
                    v74 = *(float_u *)(v73 + 8);
                    v75 = *(float_u *)(v73 + 4);
                    v76 = *(float_u *)v73;
                    v77 = v75 * v72->f0x330_f32 + v76 * v72->f0x320_f32 + v74 * v72->f0x340_f32 + v72->f0x350_f32;
                    v78 = v76 * v72->f0x324_f32 + v75 * v72->f0x334_f32 + v74 * v72->f0x344_f32 + v72->f0x354_f32;
                    v79 = v76 * v72->f0x328_f32 + v75 * v72->f0x338_f32 + v74 * v72->f0x348_f32 + v72->f0x358_f32;
                } else {
                    v80 = *(uint64_u *)v73;
                    v79 = *(float_u *)(v73 + 8);
                    *(uint64_u *)local_158 = v80;
                    v77 = *(float_u *)local_158;
                    v78 = as_f32((uint32_t)(v80 >> 32));
                }
                *(float_u *)local_140 = v77;
                *(float_u *)&local_140[4] = v78;
                local_138 = as_u32(v79);
                sub_1407d9bf0(local_140, local_110, local_120, 1, 0xbf800000, /*out rax*/ &v81);
                if ((uint32_t)v81 != 0) {
                    v82 = 1;
                    goto L_b26;
                }
                sub_1407d9bf0(local_140, local_100, local_120, 1, 0xbf800000, /*out rax*/ &v83);
                if ((uint32_t)v83 != 0) {
                    v82 = 1;
                    goto L_b26;
                }
                v84 = v71 + 1;
                if (v84 >= (int32_t)v69->f0x18_32) {
                    v68 = *(uint32_u *)local_128;
                    break;
                }
                v70 = v70 + 2;
                v71 = v84;
            }
        continue_b24:
            v85 = v67 + 1;
            v66 = v66 + 8;
            v67 = v85;
        } while (v67 < v68);
    }
    v82 = 0;
L_b26:
    *(uint64_u *)local_128 = 0;
    v86 = local_130;
    if (v86 != 0) {
        sub_140324820(v86) /* likely */;
    }
    return v82;
}
