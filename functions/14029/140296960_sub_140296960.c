/* sub_140296960 @ 0x140296960
 * 566 bytes, 19 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402969cf (indirect)
 *   0x140296b67 (indirect)
 *   0x140296b73 (indirect)
 *   0x140296b7d __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140296960(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140296960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140296960_32 * */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140296960_0) == 24, "");

struct s_140296960_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140296960_32) == 28, "");

// 0x140296960 sub_140296960 (566 bytes)
// likely: that there is no result (heuristic)
void sub_140296960(struct s_140296960_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_140296960_32 *v1, *v3, *v40;
    void *v2, *v7, *v38;
    uint64_t v4, v8, v10, v14, v19, v20, v24, v29, v30, v31, v35, v37;
    uint32_t v5, v6, v15, v18, v25, v28;
    bool v9;
    float v11, v12, v13, v16, v17, v21, v22, v23, v26, v27, v32, v33, v34, v36, v39;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[4];
    uint8_t local_6c[4];
    uint64_t local_68;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_140296960_32 *)a1->f0x8_64;
    VCALL(v1, 3)(v1, &local_78, local_6c, &local_7c, &local_84, &local_68, &local_80, local_70, &local_88, a2) /* likely */;
    v2 = (void *)local_68;
    v3 = (struct s_140296960_32 *)a1->f0x8_64;
    v4 = (int32_t)(a3 * local_80);
    if (local_88 != 3) {
        v5 = *(uint32_u *)(v2 + v4 + 8);
    } else {
        v5 = *(uint16_u *)(v2 + v4 + 4);
    }
    v6 = local_84;
    v7 = (void *)local_78;
    v8 = (int32_t)(v5 * v6);
    v9 = local_7c != 0;
    if (v9) {
        v10 = v8 + (uint64_t)v7;
        v11 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v10 + 8)));
        v12 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v10 + 16)));
        v13 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)v10)) * v3->f0x10_f32;
    } else {
        v14 = v8 + (uint64_t)v7;
        v11 = *(float_u *)(v14 + 4);
        v12 = *(float_u *)(v14 + 8);
        v13 = v3->f0x10_f32 * *(float_u *)v14;
    }
    v15 = local_88;
    v16 = v11 * v3->f0x14_f32;
    v17 = v12 * v3->f0x18_f32;
    local_2c = 0;
    local_34 = as_u32(v16);
    local_38 = as_u32(v13);
    local_30 = as_u32(v17);
    if (v15 != 3) {
        v18 = *(uint32_u *)(v2 + v4 + 4);
    } else {
        v18 = *(uint16_u *)(v2 + v4 + 2);
    }
    v19 = (int32_t)(v18 * v6);
    if (v9) {
        v20 = v19 + (uint64_t)v7;
        v21 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v20 + 8)));
        v22 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v20 + 16)));
        v23 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)v20)) * v3->f0x10_f32;
    } else {
        v24 = v19 + (uint64_t)v7;
        v21 = *(float_u *)(v24 + 4);
        v22 = *(float_u *)(v24 + 8);
        v23 = v3->f0x10_f32 * *(float_u *)v24;
    }
    v25 = local_88;
    v26 = v21 * v3->f0x14_f32;
    v27 = v22 * v3->f0x18_f32;
    local_3c = 0;
    local_44 = as_u32(v26);
    local_48 = as_u32(v23);
    local_40 = as_u32(v27);
    if (v25 != 3) {
        v28 = *(uint32_u *)(v2 + v4);
    } else {
        v28 = *(uint16_u *)(v2 + v4);
    }
    v29 = (int32_t)(v28 * v6);
    if (v9) {
        v30 = v29 + (uint64_t)v7;
        v31 = v_fconvert64to32x2((uint128_t)*(uint64_u *)v30);
        v32 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v30 + 8)));
        v33 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)*(uint64_u *)(v30 + 16)));
        v34 = as_f32((uint32_t)v31) * v3->f0x10_f32;
    } else {
        v35 = v29 + (uint64_t)v7;
        v32 = *(float_u *)(v35 + 4);
        v33 = *(float_u *)(v35 + 8);
        v34 = v3->f0x10_f32 * *(float_u *)v35;
    }
    v36 = v32 * v3->f0x14_f32;
    v37 = a2;
    v38 = (void *)a1->f0x10_64;
    v39 = v33 * v3->f0x18_f32;
    local_4c = 0;
    local_54 = as_u32(v36);
    local_58 = as_u32(v34);
    local_50 = as_u32(v39);
    VCALL(v38, 1)(v38, &local_58, v37, a3) /* likely */;
    v40 = (struct s_140296960_32 *)a1->f0x8_64;
    VCALL(v40, 5)(v40, v37) /* likely */;
    return;
}
