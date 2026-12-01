/* sub_1418a9fd0 @ 0x1418a9fd0
 * 700 bytes, 25 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418aa00c sub_1418622c0
 *   0x1418aa07d (indirect)
 *   0x1418aa16b (indirect)
 *   0x1418aa243 sub_1418622f0
 *   0x1418aa255 sub_141862370
 *   0x1418aa263 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_142099e90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1418a9fd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099e90; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x624_32, f0x630_8, f0x630_32, f0x69c_8 */

struct s_1418a9fd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint32_t f0xc0_32;
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9fd0_1) == 216, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5d0_64 */

struct s_1418a9fd0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9fd0_32) == 12, "");

struct s_1418a9fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9fd0_33) == 340, "");

// 0x1418a9fd0 sub_1418a9fd0 (700 bytes)
// likely: the result (heuristic)
uint64_t sub_1418a9fd0(struct class_142099e90 *this, struct s_1418a9fd0_1 *a2)
{
    uint8_t v1, v25;
    uint32_t v2, v6, v17, v19, v20, v26, v28, v29;
    float v3, v4, v5, v12, v13, v14, v15, v21, v22, v23, v24, v27;
    uint128_t v7, v8, v9, v18;
    struct class_14207d4d0 *v10, *v16;
    struct s_1418a9fd0_32 *v11;
    uint64_t v30;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_c8;
    uint128_t local_c4;
    uint32_t local_b4;
    uint32_t local_b0;
    uint128_t local_ac;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;

    sub_1418622c0(&local_c8);
    v1 = this->f0x630_8 & 2;
    v2 = this->f0x624_32;
    v3 = a2->f0x9c_f32;
    v4 = a2->f0xa0_f32;
    v5 = a2->f0xa4_f32;
    local_c4 = *(uint128_u *)((void *)a2 + 112);
    local_c8 = v2;
    v6 = a2->f0x84_32;
    local_b4 = a2->f0x80_32;
    v7 = *(uint128_u *)((void *)a2 + 136);
    local_b0 = v6;
    local_ac = v7;
    local_9c = a2->f0x98_32;
    if (v1 != 0) {
        v8 = (uint128_t)as_u32(v3);
        v9 = (uint128_t)as_u32(v4);
    } else {
        v10 = (struct class_14207d4d0 *)this->f0x78_64;
        v11 = (struct s_1418a9fd0_32 *)v10->vt->vf12(v10, local_d8) /* likely */;
        v8 = (uint128_t)as_u32(v3 + v11->f0x0_f32);
        v9 = (uint128_t)as_u32(v4 + v11->f0x4_f32);
        v5 = v5 + v11->f0x8_f32;
    }
    local_98 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
    v12 = a2->f0xb8_f32;
    local_d0 = as_u32(v5);
    local_90 = local_d0;
    if (!(v12 > 0.95f)) {
        local_8c = as_u32(f32_max_x86(v12, 0.0f));
    } else {
        local_8c = 0x3f733333;
    }
    v13 = a2->f0xbc_f32;
    if (!(v13 > 1.0f)) {
        local_88 = as_u32(f32_max_x86(v13, 0.001f));
    } else {
        local_88 = 0x3f800000;
    }
    v14 = a2->f0xc4_f32;
    local_84 = a2->f0xc0_32;
    if (!(v14 > 0.95f)) {
        local_80 = as_u32(f32_max_x86(v14, 0.0f));
    } else {
        local_80 = 0x3f733333;
    }
    v15 = a2->f0xc8_f32;
    if (!(v15 > 1.0f)) {
        local_7c = as_u32(f32_max_x86(v15, 0.001f));
    } else {
        local_7c = 0x3f800000;
    }
    v16 = (struct class_14207d4d0 *)this->f0x78_64;
    v17 = a2->f0xd0_32;
    local_78 = a2->f0xcc_32;
    local_74 = v17;
    v18 = v16->vt->vf14(v16, v17, 0.001f, 0.0) /* likely */;
    v19 = a2->f0xd4_32;
    local_70 = v18;
    if (v19 != 4) {
        if (v19 == 1) {
            v20 = 1;
        } else {
            v20 = v19 == 2 ? (uint32_t)2 : 1;
        }
    } else {
        v20 = (uint32_t)(this->f0x69c_8 != 0) + 1;
    }
    v21 = a2->f0xa8_f32;
    v22 = a2->f0xac_f32;
    v23 = a2->f0xb0_f32;
    v24 = a2->f0xb4_f32;
    v25 = this->f0x630_32;
    local_6c = v20;
    v26 = local_58;
    v27 = 1.0f / f32_sqrt(v22 * v22 + v21 * v21 + v23 * v23);
    local_68 = as_u32(v21 * v27);
    local_64 = as_u32(v22 * v27);
    local_60 = as_u32(v23 * v27);
    local_5c = as_u32(v24 * v27);
    if ((v25 & 4) == 0) {
        v28 = v26;
    } else {
        v29 = v26 | 1;
        local_58 = v29;
        v28 = v29;
    }
    if ((v25 & 0x40) != 0) {
        local_58 = v28 | 2;
    }
    v30 = sub_1418622f0(*(uint32_u *)(*(uint64_u *)(this->f0x78_64 + 1488) + 336), &local_c8) /* likely */;
    if ((this->f0x630_8 & 8) != 0) {
        sub_141862370((uint32_t)v30);
        v30 = (uint32_t)v30;
    }
    return v30;
}
