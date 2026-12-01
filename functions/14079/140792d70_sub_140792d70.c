/* sub_140792d70 @ 0x140792d70
 * 1245 bytes, 30 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140792f85 sub_140794570
 *   0x140792fca sub_140792b80
 *   0x14079305c sub_140794850
 *   0x140793168 sub_140794b90
 *   0x1407931d0 (indirect)
 *   0x1407931de sub_14037ba50
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140792d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 88 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140792d70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792d70_1) == 12, "");

struct s_140792d70_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792d70_2) == 12, "");

struct s_140792d70_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792d70_3) == 12, "");

struct s_140792d70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792d70_32) == 12, "");

struct s_140792d70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792d70_33) == 8, "");

struct s_140792d70_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792d70_34) == 12, "");

struct s_140792d70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792d70_35) == 12, "");

// 0x140792d70 sub_140792d70 (1245 bytes)
// likely: the result (heuristic)
int32_t sub_140792d70(uint64_t a1, struct s_140792d70_1 *a2, struct s_140792d70_2 *a3, struct s_140792d70_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint64_t a14, uint64_t a15)
{
    float v1, v2, v4, v6, v10, v12, v17, v18, v19, v26, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45;
    int32_t v3, v8, v54;
    struct s_140792d70_32 *v5;
    uint32_t v7, v9, v22, v23, v24, v47;
    uint64_t v11, v14, v15, v16, v20, v27, v28, v29, v46, v48, v49, v51, v52, v53;
    void *v13, *v25;
    struct s_140792d70_33 *v21;
    struct s_140792d70_34 *v30;
    struct s_140792d70_35 *v50;
    uint8_t local_188[8];
    uint32_t local_180;
    uint8_t local_178[8];
    uint32_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint128_t local_148;
    uint8_t local_138[16];
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c4;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    v1 = a2->f0x0_f32 - a3->f0x0_f32;
    v2 = a2->f0x8_f32 - a3->f0x8_f32;
    v3 = a11;
    v4 = a2->f0x4_f32 - a3->f0x4_f32;
    v5 = (struct s_140792d70_32 *)a10;
    v6 = v4 * v4 + v1 * v1 + v2 * v2;
    if (v3 < 0) {
        v7 = 0;
    } else if (v3 < (int32_t)v5->f0x8_32) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    v8 = a12;
    if (v8 < 0) {
        v9 = 0;
    } else if (v8 < (int32_t)v5->f0x8_32) {
        v9 = 1;
    } else {
        v9 = 0;
    }
    if (v7 == 0 || v9 == 0) {
        return 0;
    }
    v10 = as_f32(a7);
    if (!(v10 * v10 > v6)) {
        return 0;
    }
    v11 = a2->f0x0_64;
    v12 = a4->f0x8_f32;
    local_170 = a2->f0x8_32;
    v13 = (void *)v5->f0x0_64;
    *(uint64_u *)local_178 = v11;
    v14 = (int64_t)v3 << 4;
    v15 = (int64_t)v8 << 3;
    v16 = *(uint64_u *)(v13 + v14) + v15;
    if (*(uint32_u *)v16 == 0) {
        v17 = as_f32(local_170);
    } else {
        v17 = *(float_u *)(v16 + 4);
    }
    v18 = *(float_u *)local_178;
    v19 = *(float_u *)&local_178[4];
    local_160 = a4->f0x8_32;
    v20 = a14;
    local_148 = 0;
    local_118 = 0;
    local_168 = a4->f0x0_64;
    *(uint128_u *)local_138 = 0;
    local_108 = 0;
    local_180 = as_u32(v12 + v17);
    local_128 = 0;
    *(float_u *)local_158 = v18 - 0.0f;
    *(float_u *)local_188 = v18 + 0.0f;
    local_120 = 0x3f800000;
    *(float_u *)&local_158[4] = v19 - 0.0f;
    *(float_u *)&local_188[4] = v19 + 0.0f;
    local_11c = 0xffffffff;
    local_f8 = 0;
    local_150 = as_u32(v17 - v12 * 3.0f);
    local_f0 = 0;
    local_e8 = 0xffffffff;
    local_e4 = 0;
    shadow_1 = 0;
    if ((uint32_t)sub_140794570(&local_148, local_188, local_158, &local_168, &shadow_1, v20, 0) != 0) {
        return 0;
    }
    v21 = (struct s_140792d70_33 *)a10;
    v22 = *(uint32_u *)&local_138[8];
    v23 = *(uint32_u *)local_138;
    v24 = *(uint32_u *)&local_138[4];
    v25 = (void *)v21->f0x0_64;
    local_170 = v22;
    *(uint32_u *)(*(uint64_u *)(v25 + v14) + v15) = 1;
    sub_140792b80(v22, (uint32_t)v3, (uint32_t)v8, v21);
    v26 = as_f32(a8);
    if (!(v6 >= v26 * v26)) {
        return 0;
    }
    v27 = a14;
    if (a5 != 0) {
        v28 = a4->f0x0_64;
        local_160 = a4->f0x8_32;
        local_150 = a3->f0x8_32;
        local_168 = v28;
        v29 = a3->f0x0_64;
        *(uint32_u *)local_188 = v23;
        *(uint32_u *)&local_188[4] = v24;
        local_180 = v22;
        *(uint64_u *)local_158 = v29;
        if ((uint32_t)sub_140794850(0, &local_148, local_188, local_158, &local_168, 1, 0, v27, 0) == 0) {
            v30 = (struct s_140792d70_34 *)a6;
            v31 = a3->f0x0_f32;
            v32 = a3->f0x8_f32;
            v33 = a3->f0x4_f32;
            v34 = v30->f0x8_f32;
            v35 = v30->f0x0_f32;
            v36 = v32 - v34;
            v37 = v30->f0x4_f32;
            v38 = v34 + v32;
            v39 = v31 - v35;
            v40 = v35 + v31;
            v41 = v33 - v37;
            v42 = v37 + v33;
            v43 = *(float_u *)local_138;
            if (!(v43 > f32_min_x86(v39, v40)) || !(f32_max_x86(v39, v40) > v43)) {
                return 0;
            }
            v44 = *(float_u *)&local_138[4];
            if (!(v44 > f32_min_x86(v41, v42)) || !(f32_max_x86(v41, v42) > v44)) {
                return 0;
            }
            v45 = *(float_u *)&local_138[8];
            if (!(v45 > f32_min_x86(v36, v38)) || !(f32_max_x86(v36, v38) > v45)) {
                return 0;
            }
        }
    }
    v46 = a4->f0x0_64;
    v47 = a4->f0x8_32;
    v48 = ((uint64_t)v24 << 32) | v23;
    *(uint64_u *)local_178 = v48;
    *(uint64_u *)local_188 = v48;
    local_180 = v22;
    local_168 = v46;
    local_160 = v47;
    if ((uint32_t)sub_140794b90(&local_148, local_188, &local_168, 0, v27, 0, 0) == 0) {
        return 0;
    }
    v49 = a15;
    v50 = (struct s_140792d70_35 *)a9;
    if (v49 != 0) {
        v51 = a3->f0x0_64;
        local_d8 = shadow_0;
        local_c8 = a3->f0x8_32;
        local_bc = a4->f0x8_32;
        v52 = shadow_1;
        local_d0 = v51;
        v53 = a4->f0x0_64;
        local_a8 = v52;
        local_b0 = v22;
        local_c4 = v53;
        local_b8 = v48;
        local_a0 = v27;
        if ((uint32_t)((fn_t)v49)(&local_d8) /* likely */ == 0) {
            v54 = a13;
            if (v54 < 1) {
                return 0;
            }
            return (uint32_t)((int32_t)v50->f0x8_32 >= v54);
        }
    }
    sub_14037ba50(v50, local_178);
    v54 = a13;
    if (v54 >= 1) {
        return (uint32_t)((int32_t)v50->f0x8_32 >= v54);
    }
    return 0;
}
