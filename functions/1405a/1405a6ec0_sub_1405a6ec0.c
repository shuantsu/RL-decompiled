/* sub_1405a6ec0 @ 0x1405a6ec0
 * 2164 bytes, 29 blocks, 491 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a7008 (indirect)
 *   0x1405a7071 (indirect)
 *   0x1405a730b (indirect)
 *   0x1405a7401 (indirect)
 *   0x1405a7415 sub_14041a910
 *   0x1405a746c (indirect)
 *   0x1405a747d sub_14041a810
 *   0x1405a74c8 (indirect)
 *   0x1405a757e (indirect)
 *   0x1405a75cb (indirect)
 *   0x1405a761b (indirect)
 *   0x1405a766b (indirect)
 *   0x1405a76dc (indirect)
 *   0x1405a76ec __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 15 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_1405a6ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405a6ec0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a6ec0_3) == 12, "");

struct s_1405a6ec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1405a6ec0_32 * */
    uint8_t _pad_0x20[96];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1152];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a6ec0_2) == 1300, "");

struct s_1405a6ec0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[6];
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a6ec0_0) == 72, "");

struct s_1405a6ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a6ec0_32) == 652, "");

struct s_1405a6ec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a6ec0_33) == 1096, "");

struct s_1405a6ec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a6ec0_34) == 904, "");

// 0x1405a6ec0 sub_1405a6ec0 (2164 bytes)
// likely: that there is no result (heuristic)
void sub_1405a6ec0(struct s_1405a6ec0_0 *a1, uint64_t a2, struct s_1405a6ec0_2 *a3, struct s_1405a6ec0_3 *a4)
{
    float v1, v2, v3, v4, v8, v10, v19, v43, v44;
    struct s_1405a6ec0_32 *v5;
    uint128_t v6, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v34,
        v35, v36, v37;
    uint16_t v7, v12, v32, v47, v72;
    uint32_t v9, v13, v33, v40, v42, v48, v73;
    void *v11, *v14, *v38, *v49, *v52, *v55, *v61, *v64, *v67, *v70, *v74;
    int32_t v39, v41, v45, v46, v56, v57, v58, v59, v62, v63, v65, v66, v68, v69, v71;
    uint64_t v50, v51, v53, v54, v60;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint32_t local_118;
    uint128_t local_110;
    uint32_t local_100;
    uint128_t local_f8;
    uint32_t local_e8;
    uint128_t local_e0;
    uint32_t local_d0;

    v1 = a4->f0x4_f32 * 0.0125f;
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x88_32)) / as_f32((uint32_t)v_sitof32x4((uint128_t)a3->f0x8c_32));
    v3 = v1 * v2;
    if (a4->f0x8_32 != 0) {
        v4 = a4->f0x0_f32;
    } else {
        v4 = 0.0f;
    }
    v5 = (struct s_1405a6ec0_32 *)a3->f0x18_64;
    if (v5 == NULL) {
        v6 = 0x3f800000;
    } else {
        v6 = v5->f0x288_32;
    }
    v7 = a1->f0x1c_16;
    v8 = as_f32((uint32_t)v6) * v4;
    local_220 = 0;
    v9 = v7 > 15 ? 16 : (uint32_t)v7;
    v10 = v8 * -0.5f / v3;
    local_224 = as_u32(v10);
    local_228 = as_u32(v8 * 0.5f / v1);
    if (v9 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 140)(v11, insert128(v6, as_u32(v10), 0, 32), a1->f0x18_16, a1->f0x1a_16, v9, &local_228, 0xffffffff) /* likely */;
    }
    v12 = a1->f0x22_16;
    v13 = v12 > 15 ? 16 : (uint32_t)v12;
    local_210 = 0x3dcccccd;
    local_218 = as_u32(v1);
    local_20c = as_u32(0.1f / v2);
    local_214 = as_u32(v3);
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 140)(v14, a2, a1->f0x1e_16, a1->f0x20_16, v13, &local_218, 0xffffffff) /* likely */;
    }
    v15 = *(uint128_u *)((void *)a3 + 912);
    v16 = *(uint128_u *)((void *)a3 + 896);
    v17 = *(uint128_u *)((void *)a3 + 928);
    v18 = *(uint128_u *)((void *)a3 + 944);
    v19 = as_f32(a3->f0x510_32 ^ 0x80000000) * 0.999f;
    *(uint64_u *)local_178 = 0;
    *(uint32_u *)&local_178[12] = 0;
    v20 = v_fmul32x4(0, v18);
    v21 = v_fmul32x4(0, v15);
    v22 = v_fmul32x4(0, v17);
    v23 = v_fmul32x4(0, v16);
    *(uint128_u *)local_1e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16), v21), v22), v20);
    *(uint32_u *)&local_1e8[12] = 0;
    *(uint128_u *)local_1d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v23, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15)), v22), v20);
    v24 = *(uint128_u *)local_178;
    v25 = insert128(v_shuffle32x4(v24, v24, 2, 0, 5, 7), as_u32(v19), 0, 32);
    *(uint32_u *)&local_1d8[12] = 0;
    v26 = *(uint128_u *)((void *)a3 + 4864);
    v27 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    *(uint128_u *)local_1c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v23, v21), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v17)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18));
    *(uint32_u *)&local_1c8[12] = 0;
    *(uint128_u *)local_1b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 4, 4), v16), v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v15)), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), v17)), v_fmul32x4(v_shuffle32x4(v27, v27, 3, 3, 7, 7), v18));
    *(uint32_u *)&local_1b8[12] = 0x3f800000;
    v28 = *(uint128_u *)local_1e8;
    v29 = *(uint128_u *)((void *)a3 + 4848);
    v30 = *(uint128_u *)((void *)a3 + 4880);
    v31 = *(uint128_u *)((void *)a3 + 4896);
    v32 = a1->f0x16_16;
    v33 = v32 > 63 ? 64 : (uint32_t)v32;
    v34 = *(uint128_u *)local_1d8;
    local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v29), v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v26)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v30)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v31));
    v35 = *(uint128_u *)local_1c8;
    local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v29), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v26)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v30)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v31));
    v36 = *(uint128_u *)local_1b8;
    v37 = v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v30);
    local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v29), v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v26)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v30)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v31));
    local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v29), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v26)), v37), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v31));
    if (v33 != 0) {
        v38 = *(ptr_u *)&g_1424f43b0;
        VCALL(v38, 140)(v38, v37, a1->f0x12_16, a1->f0x14_16, v33, &local_168, 0xffffffff) /* likely */;
    }
    v39 = a3->f0x80_32;
    v40 = (v39 - (v39 >> 31)) >> 1;
    v41 = a3->f0x84_32;
    v42 = (v41 - (v41 >> 31)) >> 1;
    v43 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_142505fec >> 1);
    v44 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_142505ff0 >> 1);
    v45 = a3->f0x88_32;
    local_208 = as_u32(((float)(int64_t)(uint64_t)v40 + 0.5f) / v43);
    local_204 = as_u32(((float)(int64_t)(uint64_t)v42 + 0.5f) / v44);
    v46 = a3->f0x8c_32;
    v47 = a1->f0x28_16;
    v48 = v47 > 15 ? 16 : (uint32_t)v47;
    local_200 = as_u32(((float)(int64_t)(uint64_t)(((v45 - (v45 >> 31)) >> 1) + v40) - 0.5f) / v43);
    local_1fc = as_u32(((float)(int64_t)(uint64_t)(((v46 - (v46 >> 31)) >> 1) + v42) - 0.5f) / v44);
    if (v48 != 0) {
        v49 = *(ptr_u *)&g_1424f43b0;
        VCALL(v49, 140)(v49, v43, a1->f0x24_16, a1->f0x26_16, v48, &local_208, 0xffffffff) /* likely */;
    }
    v50 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1088);
    v51 = sub_14041a910();
    if (a1->f0x8_16 != 0) {
        v52 = *(ptr_u *)&g_1424f43b0;
        VCALL(v52, 107)(v52, a2, a1->f0x6_16, a1->f0xa_16, v51, v50, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v53 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 896);
    v54 = sub_14041a810();
    if (a1->f0x2_16 != 0) {
        v55 = *(ptr_u *)&g_1424f43b0;
        VCALL(v55, 107)(v55, a2, a1->f0x0_16, a1->f0x4_16, v54, v53, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    local_128 = u128(0x3ecccccdbe4ccccd, 0x3e4ccccd00000000);
    local_118 = 0xbecccccd;
    local_110 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
    local_100 = 0x3e4ccccd;
    local_f8 = u128(0x3f19999a3ecccccd, 0x3e4ccccd00000000);
    local_e8 = 0x3f4ccccd;
    local_e0 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
    local_d0 = 0x3e4ccccd;
    v56 = 0;
    v57 = 0;
    do {
        v58 = a1->f0x34_16 - (uint32_t)v56;
        v59 = v58 > 3 ? 4 : v58;
        v60 = (int64_t)v57 << 2;
        if (v59 >= 1) {
            v61 = *(ptr_u *)&g_1424f43b0;
            VCALL(v61, 140)(v61, a2, a1->f0x30_16, a1->f0x32_16 + (uint32_t)v56, v59, (void *)&local_128 + v60, 0xffffffff) /* likely */;
        }
        v62 = a1->f0x3a_16 - (uint32_t)v56;
        v63 = v62 > 3 ? 4 : v62;
        if (v63 >= 1) {
            v64 = *(ptr_u *)&g_1424f43b0;
            VCALL(v64, 140)(v64, a2, a1->f0x36_16, a1->f0x38_16 + (uint32_t)v56, v63, (void *)&local_110 + v60, 0xffffffff) /* likely */;
        }
        v65 = a1->f0x40_16 - (uint32_t)v56;
        v66 = v65 > 3 ? 4 : v65;
        if (v66 >= 1) {
            v67 = *(ptr_u *)&g_1424f43b0;
            VCALL(v67, 140)(v67, a2, a1->f0x3c_16, a1->f0x3e_16 + (uint32_t)v56, v66, (void *)&local_f8 + v60, 0xffffffff) /* likely */;
        }
        v68 = a1->f0x46_16 - (uint32_t)v56;
        v69 = v68 > 3 ? 4 : v68;
        if (v69 >= 1) {
            v70 = *(ptr_u *)&g_1424f43b0;
            VCALL(v70, 140)(v70, a2, a1->f0x42_16, a1->f0x44_16 + (uint32_t)v56, v69, (void *)&local_e0 + v60, 0xffffffff) /* likely */;
        }
        v71 = v56 + 16;
        v56 = v71;
        v57 = v57 + 1;
    } while (v56 < 80);
    v72 = a1->f0x2e_16;
    v73 = v72 > 15 ? 16 : (uint32_t)v72;
    local_1f8 = 0x42a00000;
    local_1f0 = 0;
    local_1f4 = as_u32(80.0f / v2);
    if (v73 != 0) {
        v74 = *(ptr_u *)&g_1424f43b0;
        VCALL(v74, 140)(v74, a2, a1->f0x2a_16, a1->f0x2c_16, v73, &local_1f8, 0xffffffff) /* likely */;
    }
    return;
}
