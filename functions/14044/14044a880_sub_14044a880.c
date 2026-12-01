/* sub_14044a880 @ 0x14044a880
 * 2255 bytes, 40 blocks, 489 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0880
 * calls:
 *   0x14044a9c8 sub_140498d70
 *   0x14044aa78 sub_140498d70
 *   0x14044ab0f sub_14057d9c0
 *   0x14044ab74 (indirect)
 *   0x14044ab7e sub_14041a810
 *   0x14044ab9c (indirect)
 *   0x14044abb8 (indirect)
 *   0x14044abcb sub_1405778a0
 *   0x14044ac3d (indirect)
 *   0x14044ac5b (indirect)
 *   0x14044ac75 (indirect)
 *   0x14044ac81 class_141b7b258::~class_141b7b258
 *   0x14044ac8b sub_140498d70
 *   0x14044ad1f sub_14057d9c0
 *   0x14044ad3c sub_140461040
 *   0x14044ad4a sub_1405778a0
 *   0x14044ad9a (indirect)
 *   0x14044ada0 sub_14041a790
 *   0x14044adb9 (indirect)
 *   0x14044adec (indirect)
 *   0x14044aefa sub_1402d2e70
 *   0x14044af39 sub_140498d10
 *   0x14044af7d sub_1402d2e70
 *   0x14044afbc sub_140498d10
 *   0x14044b006 sub_1402d2e70
 *   0x14044b047 sub_140498d10
 *   0x14044b088 sub_1402d2e70
 *   0x14044b0c9 sub_140498d10
 *   0x14044b0f0 (indirect)
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b7b2c0 g_141b7b2c0 stored
 *   0x1422b4bf0 g_1422b4bf0 stored
 *   0x1422b74f0 g_1422b74f0 addr
 *   0x1422b75f0 g_1422b75f0 addr
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422c2840 g_1422c2840 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422de9e8 g_1422de9e8 read 8
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f3b50 g_1424f3b50 arg
 *   0x1424f3ba0 g_1424f3ba0 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_14044a880(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r12, r13}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044a880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14044a880_35 * */
    uint8_t _pad_0x18[104];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_1) == 144, "");

struct s_14044a880_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_32) == 16, "");

struct s_14044a880_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_33) == 76, "");

struct s_14044a880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_34) == 286, "");

struct s_14044a880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_35) == 44, "");

struct s_14044a880_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_36) == 76, "");

struct s_14044a880_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_37) == 286, "");

struct s_14044a880_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_38) == 808, "");

struct s_14044a880_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_39) == 76, "");

struct s_140461040_0; /* likely: accessed elsewhere (types.h) */

struct s_14044a880_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044a880_40) == 808, "");

// 0x14044a880 sub_14044a880 (2255 bytes)
// likely: that there is no result (heuristic)
void sub_14044a880(uint64_t a1, struct s_14044a880_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14044a880_32 *v1;
    void *v2, *v19, *v22, *v30, *v33, *v39, *v42, *v47, *v50, *v51, *v53, *v54, *v56, *v59, *v61, *v62,
        *v63, *v84;
    float v3, v4, v5, v7, v8, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83;
    uint128_t v6, v11, v12, v13, v14, v15, v16, v26, v64;
    uint64_t v9, v10, v20, v31, v40, v46, v48, v49, v52, v55, v60;
    struct s_14044a880_33 *v17;
    int32_t v18, v23, v29, v34, v38, v43;
    uint32_t v21, v24, v27, v32, v35, v41, v44, v58;
    struct s_14044a880_34 *v25;
    struct s_14044a880_39 *v28;
    struct s_140461040_0 *v36;
    struct s_14044a880_36 *v37;
    struct s_14044a880_37 *v45;
    uint16_t v57;
    uint8_t local_178[4];
    uint32_t local_174;
    uint8_t local_170[16];
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = (struct s_14044a880_32 *)a5;
    v2 = (void *)a6;
    v3 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x8c_32));
    local_174 = as_u32(v5);
    v6 = v_sitof32x4((uint128_t)a2->f0x88_32);
    v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x84_32));
    local_f8 = as_u32(v7);
    v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x80_32));
    *(float_u *)local_178 = v8;
    v9 = v1->f0x8_64;
    v10 = v1->f0x0_64;
    v11 = v_sitof32x4((uint128_t)(uint32_t)v10);
    v12 = insert128(v11, as_u32(as_f32((uint32_t)v11) / v3), 0, 32);
    v13 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v10 >> 32))) / v4), 0, 32);
    v14 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v9 - 1))) / v3), 0, 32);
    v15 = insert128(v_shuffle32x4(v14, v14, 3, 1, 6, 4), as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)((uint32_t)(v9 >> 32) - 1))) / v4), 0, 32);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 7, 4);
    *(uint128_u *)local_e8 = v16;
    local_d8 = v16;
    v17 = (struct s_14044a880_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v18 = v17->f0x48_32;
    if (v18 == 0) {
        v19 = NULL;
    } else {
        v20 = v17->f0x40_64;
        v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)v17 + 56 : 0) | v20) + (((uint64_t)((int64_t)v18 - 1) & 0x422b74f0) << 2));
        if (v21 == -1) {
            v19 = NULL;
        } else {
            v22 = (void *)v17->f0x0_64;
            v23 = v21;
            for (;;) {
                v19 = v22 + (int64_t)v23 * 24;
                if (*(uint64_u *)v19 == (uint64_t)&g_1422b74f0) break;
                v24 = *(uint32_u *)(v19 + 16);
                if (v24 == -1) {
                    v19 = NULL;
                    break;
                }
                v23 = v24;
            }
        }
    }
    v25 = *(ptr_u *)(v19 == NULL ? 0 : (uint64_t)v19 + 8);
    *(uint64_u *)local_170 = 0;
    *(uint64_u *)&local_170[8] = *(uint32_u *)(a2->f0x10_64 + 40) & 0x8000;
    v26 = *(uint128_u *)local_170;
    v27 = *(uint32_u *)&g_1422c2a40;
    if ((uint64_t)(v26 | v_shuffle8x16(v26, v26, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        v28 = (struct s_14044a880_39 *)sub_140498d70(v27);
        v29 = v28->f0x48_32;
        if (v29 == 0) {
            v30 = NULL;
        } else {
            v31 = v28->f0x40_64;
            v32 = *(uint32_u *)(((v31 == 0 ? (uint64_t)v28 + 56 : 0) | v31) + (((uint64_t)((int64_t)v29 - 1) & 0x422b75f0) << 2));
            if (v32 == -1) {
                v30 = NULL;
            } else {
                v33 = (void *)v28->f0x0_64;
                v34 = v32;
                for (;;) {
                    v30 = v33 + (int64_t)v34 * 24;
                    if (*(uint64_u *)v30 == (uint64_t)&g_1422b75f0) break;
                    v35 = *(uint32_u *)(v30 + 16);
                    if (v35 == -1) {
                        v30 = NULL;
                        break;
                    }
                    v34 = v35;
                }
            }
        }
        v36 = *(ptr_u *)(v30 == NULL ? 0 : (uint64_t)v30 + 8);
        sub_14057d9c0(&g_1424f3b50, *(uint64_u *)&g_1422de9e8, v25, v36, 48, 0, 0);
        sub_140461040(v36, *(uint64_u *)(*(uint64_u *)&g_142506988 + 800), *(uint64_u *)v2, &local_d8);
    } else {
        v37 = (struct s_14044a880_36 *)sub_140498d70(v27);
        v38 = v37->f0x48_32;
        if (v38 == 0) {
            v39 = NULL;
        } else {
            v40 = v37->f0x40_64;
            v41 = *(uint32_u *)(((v40 == 0 ? (uint64_t)v37 + 56 : 0) | v40) + (((uint64_t)((int64_t)v38 - 1) & 0x422c2840) << 2));
            if (v41 == -1) {
                v39 = NULL;
            } else {
                v42 = (void *)v37->f0x0_64;
                v43 = v41;
                for (;;) {
                    v39 = v42 + (int64_t)v43 * 24;
                    if (*(uint64_u *)v39 == (uint64_t)&g_1422c2840) break;
                    v44 = *(uint32_u *)(v39 + 16);
                    if (v44 == -1) {
                        v39 = NULL;
                        break;
                    }
                    v43 = v44;
                }
            }
        }
        v45 = *(ptr_u *)(v39 == NULL ? 0 : (uint64_t)v39 + 8);
        sub_14057d9c0(&g_1424f3ba0, *(uint64_u *)&g_1422de9e8, v25, v45, 48, 0, 0);
        *(uint128_u *)local_148 = 0;
        *(uint32_u *)&local_148[16] = *(uint32_u *)&local_148[16] & 0xfffffffe;
        *(ptr_u *)local_158 = (void *)&g_141b7b2c0;
        *(uint64_u *)&local_148[24] = 0;
        local_128 = 0;
        local_120 = 0xc7efffffe0000000;
        local_118 = 0;
        local_108 = 0;
        local_100 = 0;
        v46 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 800);
        if (v46 != 0) {
            v47 = *(ptr_u *)&g_1424f43b0;
            VCALL(v47, 200)(v47, v46) /* likely */;
        }
        *(uint64_u *)&local_148[24] = v46;
        v48 = sub_14041a810();
        v49 = local_128;
        if (v48 != 0) {
            v50 = *(ptr_u *)&g_1424f43b0;
            VCALL(v50, 216)(v50, v48) /* likely */;
        }
        local_128 = v48;
        if (v49 != 0) {
            v51 = *(ptr_u *)&g_1424f43b0;
            VCALL(v51, 242)(v51, v49) /* likely */;
            v48 = local_128;
        }
        if ((v45->f0x20_8 & 1) == 0) {
            sub_1405778a0(v45);
            v48 = local_128;
        }
        v52 = v45->f0x60_64;
        if (v45->f0x11a_16 != 0) {
            local_120 = *(uint64_u *)&g_1423d18b8;
            v53 = *(ptr_u *)&g_1424f43b0;
            VCALL(v53, 107)(v53, v52, v45->f0x118_16, v45->f0x11c_16, v48, *(uint64_u *)&local_148[24], 0, 0xbf800000, 0xbf800000, 0) /* likely */;
            v48 = local_128;
        }
        *(ptr_u *)local_158 = (void *)&g_141b7b2c0;
        if (v48 != 0) {
            v54 = *(ptr_u *)&g_1424f43b0;
            VCALL(v54, 242)(v54, v48) /* likely */;
        }
        v55 = *(uint64_u *)&local_148[24];
        if (v55 != 0) {
            v56 = *(ptr_u *)&g_1424f43b0;
            VCALL(v56, 226)(v56, v55) /* likely */;
        }
        class_141b7b258__dtor((struct class_141b7b258 *)local_158);
    }
    if ((v25->f0x20_8 & 1) == 0) {
        sub_1405778a0(v25);
    }
    v57 = v25->f0x11c_16;
    v58 = v57 > 63 ? 64 : (uint32_t)v57;
    if (v58 != 0) {
        v59 = *(ptr_u *)&g_1424f43b0;
        VCALL(v59, 131)(v59, v25->f0x58_64, v25->f0x118_16, v25->f0x11a_16, v58, &g_1422b4bf0, 0xffffffff) /* likely */;
    }
    v60 = sub_14041a790();
    v61 = *(ptr_u *)&g_1424f43b0;
    VCALL(v61, 91)(v61, v60) /* likely */;
    *(uint64_u *)local_e8 = 0;
    v62 = *(ptr_u *)&g_1424f43b0;
    VCALL(v62, 167)(v62, 1, 2, 4, 48, local_e8) /* likely */;
    v63 = *(ptr_u *)local_e8;
    v64 = (uint128_t)*(uint32_u *)&g_1422c2088 ^ u128(0x8000000080000000, 0x8000000080000000);
    v65 = as_f32((uint32_t)v64) / v3;
    v66 = v65 + v65;
    v67 = as_f32((uint32_t)v64) / v4 * -2.0f;
    v68 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x0_32));
    v69 = (v68 - v8) / as_f32((uint32_t)v6);
    v70 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x4_32));
    v71 = (v70 - v7) / v5;
    v72 = v69 + v69 - 1.0f + v66;
    v73 = 1.0f - (v71 + v71) + v67;
    v74 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x8_32));
    v75 = (v74 - *(float_u *)local_178) / as_f32((uint32_t)v6);
    v76 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0xc_32));
    v77 = (v76 - as_f32(local_f8)) / as_f32(local_174);
    v78 = v75 + v75 - 1.0f + v66;
    v79 = 1.0f - (v77 + v77) + v67;
    v80 = v68 / v3;
    v81 = v70 / v4;
    v82 = v74 / v3;
    v83 = v76 / v4;
    local_174 = 0xffffffff;
    *(uint16_u *)&local_178[1] = 0xffff;
    *(uint8_t *)local_178 = 255;
    *(uint8_t *)&local_178[3] = 255;
    sub_1402d2e70(local_170, local_178);
    *(float_u *)local_158 = v72;
    *(float_u *)&local_158[4] = v73;
    *(uint32_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(float_u *)local_148 = v80;
    *(float_u *)&local_148[4] = v81;
    *(uint128_u *)&local_148[8] = *(uint128_u *)local_170;
    sub_140498d10(&local_174, &local_148[24]);
    *(uint128_u *)(v63 + 96) = *(uint128_u *)local_158;
    *(uint128_u *)(v63 + 112) = *(uint128_u *)local_148;
    *(uint128_u *)(v63 + 128) = *(uint128_u *)&local_148[16];
    local_174 = 0xffffffff;
    *(uint16_u *)&local_178[1] = 0xffff;
    *(uint8_t *)local_178 = 255;
    *(uint8_t *)&local_178[3] = 255;
    sub_1402d2e70(local_170, local_178);
    *(float_u *)local_158 = v78;
    *(float_u *)&local_158[4] = v73;
    *(uint32_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(float_u *)local_148 = v82;
    *(float_u *)&local_148[4] = v81;
    *(uint128_u *)&local_148[8] = *(uint128_u *)local_170;
    sub_140498d10(&local_174, &local_148[24]);
    *(uint128_u *)(v63 + 144) = *(uint128_u *)local_158;
    *(uint128_u *)(v63 + 160) = *(uint128_u *)local_148;
    *(uint128_u *)(v63 + 176) = *(uint128_u *)&local_148[16];
    local_174 = 0xffffffff;
    *(uint16_u *)&local_178[1] = 0xffff;
    *(uint8_t *)local_178 = 255;
    *(uint8_t *)&local_178[3] = 255;
    sub_1402d2e70(local_170, local_178);
    *(float_u *)local_158 = v78;
    *(float_u *)&local_158[4] = v79;
    *(uint32_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(float_u *)local_148 = v82;
    *(float_u *)&local_148[4] = v83;
    *(uint128_u *)&local_148[8] = *(uint128_u *)local_170;
    sub_140498d10(&local_174, &local_148[24]);
    *(uint128_u *)(v63 + 48) = *(uint128_u *)local_158;
    *(uint128_u *)(v63 + 64) = *(uint128_u *)local_148;
    *(uint128_u *)(v63 + 80) = *(uint128_u *)&local_148[16];
    local_174 = 0xffffffff;
    *(uint16_u *)&local_178[1] = 0xffff;
    *(uint8_t *)local_178 = 255;
    *(uint8_t *)&local_178[3] = 255;
    sub_1402d2e70(local_170, local_178);
    *(float_u *)local_158 = v72;
    *(float_u *)&local_158[4] = v79;
    *(uint32_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(float_u *)local_148 = v80;
    *(float_u *)&local_148[4] = v83;
    *(uint128_u *)&local_148[8] = *(uint128_u *)local_170;
    sub_140498d10(&local_174, &local_148[24]);
    *(uint128_u *)v63 = *(uint128_u *)local_158;
    *(uint128_u *)(v63 + 16) = *(uint128_u *)local_148;
    *(uint128_u *)(v63 + 32) = *(uint128_u *)&local_148[16];
    v84 = *(ptr_u *)&g_1424f43b0;
    VCALL(v84, 168)(v84, &local_148[24], insert128(v64, as_u32(v67), 0, 32)) /* likely */;
    return;
}
