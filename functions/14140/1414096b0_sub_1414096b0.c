/* sub_1414096b0 @ 0x1414096b0
 * 1174 bytes, 45 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140977e (indirect)
 *   0x141409881 sub_141408b70
 *   0x1414098ae sqrtf (import)
 *   0x141409975 sub_141479280
 *   0x141409a02 sub_141479760
 *   0x141409a73 sub_14147a220
 *   0x141409abf sub_141478300
 *   0x141409af0 sub_14135f720
 *   0x141409afe sub_14135f700
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1414096b0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414096b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414096b0_0) == 16, "");

struct s_1414096b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[232];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414096b0_32) == 256, "");

struct s_1414096b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414096b0_33) == 32, "");

struct s_1414096b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414096b0_34) == 16, "");

struct s_1414096b0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[6];
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414096b0_35) == 29, "");

struct s_1414096b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414096b0_36) == 7, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414096b0 sub_1414096b0 (1174 bytes)
// likely: the result (heuristic)
int32_t sub_1414096b0(struct s_1414096b0_0 *a1, float a2, float a3, float a4)
{
    uint64_t v1, v3, v5, v43, v44;
    float v2, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v38;
    struct s_1414096b0_32 *v6, *v9;
    struct s_1414096b0_33 *v10;
    struct s_1414096b0_34 *v35;
    int32_t v36;
    struct s_1414096b0_35 *v37;
    uint8_t v39;
    bool v40;
    uint32_t v41, v42, v45, v46, v49, v50, v51, v52, v53;
    struct s_1414096b0_36 *v47;
    uint16_t v48;
    struct s_14135f720_0 *v54;
    struct s_14135f700_0 *v55;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint64_t local_108;
    uint64_t local_f8;
    uint32_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_1 = as_u32(a2);
    local_1a0 = 0;
    if (a1->f0x8_64 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = a2;
    v3 = 0;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = NULL;
    v7 = 0.0f;
    v8 = 0.0f;
    for (;;) {
        v9 = *(ptr_u *)(v1 + a1->f0x0_64);
        v10 = (struct s_1414096b0_33 *)VCALL(v9, 2)(v9) /* likely */;
        v11 = v10->f0x10_f32;
        v12 = v10->f0x14_f32;
        v13 = v10->f0x0_f32;
        v14 = v10->f0x4_f32;
        v15 = v10->f0xc_f32;
        v16 = v10->f0x1c_f32;
        v17 = v12 * v13 - v11 * v14;
        if (f32_unordered(v17, 0.0f) || f32_lessgreater(v17, 0.0f)) {
            v18 = 1.0f / v17;
            v19 = v13 * v18;
            v20 = v12 * v18;
            v21 = as_f32(as_u32(v14 * v18) ^ 0x80000000);
            v22 = as_f32(as_u32(v11 * v18) ^ 0x80000000);
            v23 = as_f32(as_u32(v16 * v21 + v15 * v20) ^ 0x80000000);
            v16 = v16 * v19 + v15 * v22;
        } else {
            v20 = 1.0f;
            v22 = 0.0f;
            v21 = 0.0f;
            v19 = 1.0f;
            v23 = as_f32(as_u32(v15) ^ 0x80000000);
        }
        v24 = v9->f0xf8_f32;
        v25 = v20 * v2 + v21 * a3 + v23;
        v26 = v22 * v2 + v19 * a3 + as_f32(as_u32(v16) ^ 0x80000000);
        shadow_0 = as_u32(v25);
        shadow_0_4 = as_u32(v26);
        if (v24 >= v25 && v25 >= v9->f0xf0_f32) {
            if (v9->f0xfc_f32 >= v26 && v26 >= v9->f0xf4_f32) break;
        }
        sub_141408b70(&local_1a8, (void *)v9 + 240, &shadow_0);
        v27 = as_f32(local_1a8);
        v28 = v27 - v25;
        v29 = as_f32(local_1a4);
        v30 = v29 - v26;
        v31 = v28 * v28;
        v32 = as_f32((uint32_t)sqrtf(v30 * v30 + v31, v31, &shadow_0) /* likely */);
        if (as_f32(shadow_3) > v32 && v4 > v32) {
            local_1a0 = v3;
            v4 = v32;
            v6 = v9;
            v7 = v27;
            v8 = v29;
        }
        v5 = v5 + 1;
        v3 = v3 + *(uint64_u *)(v1 + a1->f0x0_64 + 8);
        if (v5 >= a1->f0x8_64) {
            v9 = v6;
            v25 = v7;
            v26 = v8;
            v3 = local_1a0;
            break;
        }
        v1 = v1 + 16;
        v2 = as_f32(shadow_1);
    }
    if (v9 == NULL) {
        return 0xffffffff;
    }
    v33 = v25 - v9->f0xf0_f32;
    v34 = v26 - v9->f0xf4_f32;
    shadow_0 = as_u32(v33);
    shadow_0_4 = as_u32(v34);
    sub_141479280((void *)v9 + 192, &local_f8, &shadow_0);
    v35 = (struct s_1414096b0_34 *)local_f8;
    if (v35 == NULL) {
        return 0xffffffff;
    }
    v36 = local_e8;
    if ((uint32_t)v36 >= v35->f0x8_64 || v36 < 0) {
        return 0xffffffff;
    }
    v37 = *(ptr_u *)(v35->f0x0_64 + ((uint64_t)(uint32_t)v36 << 3));
    v38 = as_f32((uint32_t)v_sitof32x4((uint128_t)v37->f0xc_32));
    if (!(v33 >= v38)) {
        return 0xffffffff;
    }
    v39 = v37->f0x0_32 >> 31;
    v40 = v39 == 0;
    if (v40) {
        v41 = v37->f0x14_32;
    } else {
        v41 = v37->f0x14_16;
    }
    if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)v41)) + v38 >= v33)) {
        return 0xffffffff;
    }
    if (v40) {
        v42 = v37->f0x4_32;
    } else {
        v42 = v37->f0x1c_8;
    }
    v43 = sub_141479760(v37);
    local_168 = 0xffffffffffffffff;
    v44 = (v39 != 0 ? (uint32_t)30 : 42) + (uint64_t)v37;
    local_198 = v44;
    local_160 = 0;
    local_158 = 0xffffffffffffffff;
    local_150 = 0;
    local_190 = v44 + ((uint64_t)v42 << 3);
    local_148 = 0;
    local_140 = 0;
    local_138 = 0;
    local_130 = 0;
    local_170 = 0;
    local_178 = 0;
    local_128 = 0;
    local_120 = 0;
    *(uint128_u *)local_118 = 0;
    local_108 = 0;
    local_188 = v43;
    sub_14147a220(&local_198);
    v45 = 0;
    v46 = 0;
    for (;;) {
        v47 = (struct s_1414096b0_36 *)local_198;
        if (v47 == NULL || (uint64_t)v47 >= local_190) break;
        v48 = v47->f0x2_16;
        if (((v47->f0x6_8 >> 6) & 1) == 0) {
            v49 = v48;
        } else {
            v49 = -(uint32_t)v48;
        }
        v50 = v45 + v49;
        if (as_f32((uint32_t)v_sitof32x4((uint128_t)v50)) > v33 - v38) break;
        v46 = v46 + ((uint32_t)v47->f0x4_16 >> 12);
        sub_141478300(&local_198);
        v45 = v50;
    }
    v51 = v37->f0x8_32;
    if ((uint8_t)(v37->f0x0_32 >> 31) == 0) {
        v52 = v51;
    } else {
        v53 = v51 & 0xffffff;
        v52 = v53 == 0xffffff ? 0xffffffff : v53;
    }
    v54 = *(ptr_u *)&local_118[8];
    if (v54 != NULL) {
        sub_14135f720(v54);
    }
    v55 = *(ptr_u *)local_118;
    if (v55 != NULL) {
        sub_14135f700(v55);
    }
    return v46 + (v52 + (uint32_t)v3);
}
