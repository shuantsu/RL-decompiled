/* sub_140296ba0 @ 0x140296ba0
 * 741 bytes, 25 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140296c08 (indirect)
 *   0x140296e5d (indirect)
 *   0x140296e6e (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140296ba0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140296ba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140296ba0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140296ba0_0) == 80, "");

struct s_140296ba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140296ba0_32) == 28, "");

struct s_140296ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140296ba0_33) == 12, "");

// 0x140296ba0 sub_140296ba0 (741 bytes)
// likely: that there is no result (heuristic)
void sub_140296ba0(struct s_140296ba0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140296ba0_32 *v1, *v4, *v40;
    uint32_t v2, v7, v8, v9, v20, v29;
    void *v3, *v10, *v39;
    uint64_t v5, v11, v13, v17, v21, v22, v26, v30, v31, v32, v36;
    bool v6, v12;
    float v14, v15, v16, v18, v19, v23, v24, v25, v27, v28, v33, v34, v35, v37, v38;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = (struct s_140296ba0_32 *)a1->f0x8_64;
    VCALL(v1, 3)(v1, &local_68, local_5c, &local_70, &shadow_3, &local_58, &local_78, local_60, &local_74, a2) /* likely */;
    v2 = local_74;
    v3 = (void *)local_58;
    v4 = (struct s_140296ba0_32 *)a1->f0x8_64;
    v5 = (int32_t)(local_78 * a3);
    v6 = v2 != 3;
    if (v6) {
        if (v2 != 2) {
            v7 = *(uint8_t *)(v3 + v5 + 2);
        } else {
            v7 = *(uint32_u *)(v3 + v5 + 8);
        }
    } else {
        v7 = *(uint16_u *)(v3 + v5 + 4);
    }
    v8 = shadow_3;
    v9 = local_70;
    v10 = (void *)local_68;
    local_80 = (uint64_t)&a1->f0x40_32;
    shadow_0 = v8;
    local_88 = 4;
    v11 = (int32_t)(v7 * v8);
    v12 = v9 != 0;
    if (v12) {
        v13 = v11 + (uint64_t)v10;
        v14 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v13 + 8)));
        v15 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v13 + 16)));
        v16 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)v13)) * v4->f0x10_f32;
    } else {
        v17 = v11 + (uint64_t)v10;
        v14 = *(float_u *)(v17 + 4);
        v15 = *(float_u *)(v17 + 8);
        v16 = v4->f0x10_f32 * *(float_u *)v17;
    }
    v18 = v14 * v4->f0x14_f32;
    v19 = v15 * v4->f0x18_f32;
    a1->f0x40_f32 = v16;
    *(float_u *)((void *)a1 + 64 + local_88) = v18;
    *(float_u *)(local_80 + 8) = v19;
    a1->f0x4c_32 = 0;
    if (v6) {
        if (v2 != 2) {
            v20 = *(uint8_t *)(v3 + v5 + 1);
        } else {
            v20 = *(uint32_u *)(v3 + v5 + 4);
        }
    } else {
        v20 = *(uint16_u *)(v3 + v5 + 2);
    }
    local_88 = 8;
    local_80 = 4;
    v21 = (int32_t)(v20 * v8);
    if (v12) {
        v22 = v21 + (uint64_t)v10;
        v23 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v22 + 8)));
        v24 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v22 + 16)));
        v25 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)v22)) * v4->f0x10_f32;
    } else {
        v26 = v21 + (uint64_t)v10;
        v23 = *(float_u *)(v26 + 4);
        v24 = *(float_u *)(v26 + 8);
        v25 = v4->f0x10_f32 * *(float_u *)v26;
    }
    v27 = v23 * v4->f0x14_f32;
    v28 = v24 * v4->f0x18_f32;
    a1->f0x30_f32 = v25;
    *(float_u *)((void *)a1 + local_80 + 48) = v27;
    *(float_u *)((void *)a1 + 48 + local_88) = v28;
    a1->f0x3c_32 = 0;
    if (v6) {
        if (v2 != 2) {
            v29 = *(uint8_t *)(v3 + v5);
        } else {
            v29 = *(uint32_u *)(v3 + v5);
        }
    } else {
        v29 = *(uint16_u *)(v3 + v5);
    }
    v30 = (int32_t)(v29 * shadow_0);
    if (v12) {
        v31 = v30 + (uint64_t)v10;
        v32 = v_fconvert64to32x2((uint128_t)*(uint64_u *)v31);
        v33 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v31 + 8)));
        v34 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v31 + 16)));
        v35 = as_f32((uint32_t)v32) * v4->f0x10_f32;
    } else {
        v36 = v30 + (uint64_t)v10;
        v33 = *(float_u *)(v36 + 4);
        v34 = *(float_u *)(v36 + 8);
        v35 = v4->f0x10_f32 * *(float_u *)v36;
    }
    v37 = v33 * v4->f0x14_f32;
    v38 = v34 * v4->f0x18_f32;
    a1->f0x20_32 = as_u32(v35);
    a1->f0x24_f32 = v37;
    a1->f0x28_f32 = v38;
    a1->f0x2c_32 = 0;
    v39 = (void *)a1->f0x10_64;
    VCALL(v39, 1)(v39, (void *)a1 + 32, shadow_1, shadow_2) /* likely */;
    v40 = (struct s_140296ba0_32 *)a1->f0x8_64;
    VCALL(v40, 5)(v40, shadow_1) /* likely */;
    return;
}
