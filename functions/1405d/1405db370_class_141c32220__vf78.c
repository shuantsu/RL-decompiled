/* class_141c32220::vf78 @ 0x1405db370
 * name: class_141c32220::vf78 (vtable); C name class_141c32220__vf78
 * 1273 bytes, 16 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405db392 class_141c31ce0::vf78
 *   0x1405db465 sub_14036c500
 *   0x1405db4db (indirect)
 *   0x1405db53f (indirect)
 *   0x1405db66c (indirect)
 *   0x1405db70b (indirect)
 *   0x1405db784 (indirect)
 *   0x1405db798 sub_1409a0d10
 *   0x1405db7b3 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * class: class_141c32220 (slot 78, overrides class_141c31ce0::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c32220 vtable_141c32220 [code]
 * interface:
 *   signature: i64@rax class_141c32220__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405db370_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db370_2) == 12, "");

struct class_141c32220; /* likely: a class, its layout is in types.h; fields used here: f0xb4_32, f0xc0_8, f0xc0_32, f0xc4_64, f0xcc_32, f0xd0_64, f0xd8_64, f0xe0_8, f0xe4_32, f0xe8_32 */

struct s_1405db370_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[432];
    uint64_t f0x268_64; /* struct s_1405db370_34 * */
    uint8_t _pad_0x270[88];
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[108];
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[84];
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
    union { uint32_t f0x39c_32; float f0x39c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db370_16) == 928, "");

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_1405db370_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db370_32) == 12, "");

struct s_1405db370_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db370_33) == 12, "");

struct s_1405db370_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405db370_34) == 8, "");

// 0x1405db370 class_141c32220__vf78 (1273 bytes)
// likely: the result (heuristic)
struct s_1405db370_16 *class_141c32220__vf78(struct class_141c32220 *this, uint64_t a2, struct s_1405db370_2 *a3, uint64_t a4)
{
    struct s_1405db370_16 *v1;
    uint128_t v2, v4, v5, v8, v18, v19, v22, v25, v34;
    bool v3;
    uint32_t v6, v11, v41, v42;
    struct s_14036c520_0 *v7;
    void *v9, *v16, *v21, *v36;
    uint64_t v10;
    float v12, v13, v14, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v43, v44;
    struct s_1405db370_32 *v15;
    struct s_1405db370_33 *v17;
    struct s_1405db370_34 *v20, *v35, *v39, *v40;
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[8];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    v1 = (struct s_1405db370_16 *)class_141c31ce0__vf78((struct class_141c31ce0 *)this, a2, a3, a4);
    if (v1 == NULL) {
        return v1;
    }
    v2 = *(uint128_u *)&g_1422b4c10;
    v3 = (this->f0xc0_8 & 4) == 0;
    v4 = *(uint128_u *)&g_1422b4c20;
    v5 = *(uint128_u *)&g_1422b4c00;
    local_108 = *(uint128_u *)&g_1422b4bf0;
    local_118 = v5;
    local_f8 = v2;
    if (!v3) {
        *(uint64_u *)local_148 = 0;
        local_140 = 0;
        if (a3 != NULL) {
            v6 = a3->f0x8_32;
            *(uint64_u *)local_148 = a3->f0x0_64;
            local_140 = v6;
        }
        v7 = (struct s_14036c520_0 *)sub_14036c500(local_e8, local_148);
        v5 = *(uint128_u *)((void *)v7 + 16);
        v8 = *(uint128_u *)((void *)v7 + 32);
        v4 = *(uint128_u *)((void *)v7 + 48);
        local_108 = *(uint128_u *)v7;
        local_118 = v5;
        local_f8 = v8;
    }
    v9 = (void *)this->f0xd0_64;
    v10 = this->f0xc4_64;
    v11 = this->f0xcc_32;
    local_134 = 0;
    local_138 = 0;
    *(uint32_u *)local_130 = 0;
    *(uint64_u *)local_148 = v10;
    local_140 = v11;
    if (v9 == NULL) {
        v12 = *(float_u *)&local_148[4];
        v13 = *(float_u *)local_148;
        v14 = as_f32(local_140);
    } else {
        v15 = (struct s_1405db370_32 *)VCALL(v9, 83)(v9, &local_128, 0.0, 0, 0, 0) /* likely */;
        v12 = *(float_u *)&local_148[4] + v15->f0x4_f32;
        v13 = *(float_u *)local_148 + v15->f0x0_f32;
        v14 = as_f32(local_140) + v15->f0x8_f32;
    }
    v16 = (void *)this->f0xd8_64;
    if (v16 != NULL) {
        v17 = (struct s_1405db370_33 *)VCALL(v16, 83)(v16, &local_128, 0.0, 0, 0, 0) /* likely */;
        local_134 = as_u32(v17->f0x0_f32 + 0.0f);
        local_138 = as_u32(v17->f0x4_f32 + 0.0f);
        *(float_u *)local_130 = v17->f0x8_f32 + 0.0f;
    }
    v18 = local_108;
    v19 = local_f8;
    v20 = (struct s_1405db370_34 *)v1->f0x268_64;
    v21 = (void *)v20->f0x0_64;
    v22 = v_shuffle32x4(v4, v4, 2, 2, 6, 6);
    v23 = as_f32((uint32_t)v4) * 0.0f;
    v24 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5)) * 0.0f;
    local_128 = insert128(v22, as_u32(as_f32((uint32_t)v22) * 0.0f), 0, 32);
    v25 = v_shuffle32x4(v5, local_118, 2, 2, 6, 6);
    v26 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 5, 5));
    *(float_u *)local_148 = as_f32((uint32_t)v5) * v12 + as_f32((uint32_t)v18) * v13 + as_f32((uint32_t)v19) * v14 + v23;
    v27 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 5, 5));
    v28 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 5, 5));
    *(float_u *)&local_148[4] = v27 * v12 + v26 * v13 + v28 * v14 + v24;
    v29 = as_f32((uint32_t)v_shuffle32x4(v18, v18, 2, 2, 6, 6));
    v30 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6));
    v31 = as_f32((uint32_t)local_128);
    local_140 = as_u32(as_f32((uint32_t)v25) * v12 + v29 * v13 + v30 * v14 + v31);
    VTCALL(v21, 115)(v20, local_148, 0, v19) /* likely */;
    v32 = as_f32(local_138);
    v33 = as_f32(local_134);
    v34 = local_118;
    v35 = (struct s_1405db370_34 *)v1->f0x268_64;
    v36 = (void *)v35->f0x0_64;
    v37 = *(float_u *)local_130;
    v38 = as_f32((uint32_t)v34) * v32 + as_f32((uint32_t)local_108) * v33 + as_f32((uint32_t)local_f8) * v37 + v23;
    *(float_u *)local_148 = v38;
    *(float_u *)&local_148[4] = v27 * v32 + v26 * v33 + v28 * v37 + v24;
    local_140 = as_u32(as_f32((uint32_t)v25) * v32 + v29 * v33 + v30 * v37 + v31);
    VTCALL(v36, 116)(v35, local_148, 0, insert128(v34, as_u32(v38), 0, 32)) /* likely */;
    if ((this->f0xc0_8 & 1) != 0) {
        v39 = (struct s_1405db370_34 *)v1->f0x268_64;
        *(uint64_u *)local_130 = 0;
        VCALL(v39, 121)(v39, 0) /* likely */;
    }
    sub_1409a0d10(v1->f0x268_64, this->f0xe0_8);
    v40 = (struct s_1405db370_34 *)v1->f0x268_64;
    VCALL(v40, 124)(v40, (this->f0xb4_32 >> 2) & 1) /* likely */;
    v41 = v1->f0x2c8_32;
    v42 = (((this->f0xc0_32 >> 1) ^ v41) & 1) ^ v41;
    v1->f0x2c8_32 = v42;
    v43 = v1->f0xb4_f32;
    v44 = v1->f0xb0_f32 * 1000.0f;
    v1->f0x394_f32 = v1->f0xac_f32 * 1000.0f;
    v1->f0x398_f32 = v44;
    v1->f0x39c_f32 = v43 * 1000.0f;
    v1->f0x2c8_32 = (((this->f0xc0_32 << 1) ^ v42) & 0x10) ^ v42;
    v1->f0x338_32 = this->f0xe4_32;
    v1->f0x33c_32 = this->f0xe8_32;
    return v1;
}
