/* sub_1418bf560 @ 0x1418bf560
 * 1252 bytes, 33 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bf59f sub_1417bd820
 *   0x1418bf5ba sub_1417bd820
 *   0x1418bf6f5 sub_141788840
 *   0x1418bf7a4 (indirect)
 *   0x1418bf847 sub_14178a270
 *   0x1418bf99d sub_1419291a0
 *   0x1418bfa1a __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418bf560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf560_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[23];
            uint64_t f0x128_64; /* struct s_1418bf560_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint32_t f0x110_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf560_3) == 304, "");

struct s_1418bf560_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf560_2) == 20, "");

struct s_1418bf560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bf560_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf560_1) == 480, "");

struct s_1418bf560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf560_0) == 476, "");

struct s_1418bf560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf560_32) == 48, "");

struct s_1418bf560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint64_t f0xf4_64; /* pointer */
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[20];
    uint32_t f0x11c_32;
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[216];
    uint64_t f0x200_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf560_33) == 520, "");

struct s_1418bf560_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf560_34) == 48, "");

struct s_1418bf560_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bf560_35) == 16, "");

// 0x1418bf560 sub_1418bf560 (1252 bytes)
// likely: the result (heuristic)
int8_t sub_1418bf560(struct s_1418bf560_0 *a1, struct s_1418bf560_1 *a2, struct s_1418bf560_2 *a3, struct s_1418bf560_3 *a4)
{
    struct s_1418bf560_32 *v1;
    float v2, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v35, v36, v37, v38,
        v39, v40, v42, v49;
    struct s_1418bf560_33 *v3;
    struct s_1418bf560_34 *v4;
    uint32_t v8, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v41, v43, v45, v46, v50, v54;
    void *v21, *v44, *v53;
    uint64_t v22, v47, v48, v51;
    uint128_t v23;
    struct s_1418bf560_35 *v52;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = (struct s_1418bf560_32 *)sub_1417bd820(a1);
    v2 = a1->f0x1d8_f32;
    v3 = (struct s_1418bf560_33 *)a2->f0x1d8_64;
    v4 = (struct s_1418bf560_34 *)sub_1417bd820(a2);
    v5 = v1->f0x28_f32 - v4->f0x28_f32;
    v6 = v1->f0x24_f32 - v4->f0x24_f32;
    v7 = v1->f0x2c_f32 - v4->f0x2c_f32;
    v8 = a3->f0x10_32;
    v9 = v5 * v4->f0x10_f32 + v6 * v4->f0x4_f32 + v7 * v4->f0x1c_f32;
    v10 = v5 * v4->f0x14_f32 + v6 * v4->f0x8_f32;
    v11 = v7 * v4->f0x20_f32;
    v12 = v7 * v4->f0x18_f32;
    v13 = v5 * v4->f0xc_f32 + v6 * v4->f0x0_f32;
    local_dc = as_u32(v9);
    v14 = v10 + v11;
    v15 = v13 + v12;
    local_d8 = as_u32(v14);
    local_e0 = as_u32(v15);
    if (v8 != 0) {
        if (v8 != 2) {
            v16 = a3->f0x4_f32 - v1->f0x28_f32;
            v17 = a3->f0x0_f32 - v1->f0x24_f32;
            v18 = a3->f0x8_f32 - v1->f0x2c_f32;
            v19 = a3->f0xc_f32;
            if (!(v16 * v16 + v17 * v17 + v18 * v18 > v19 * v19)) {
                return 1;
            }
            v20 = v9;
        } else {
            v21 = (void *)v3->f0x100_64;
            v22 = v3->f0xf4_64 + (uint64_t)a3->f0xc_32 * 12;
            v23 = sub_14178a270(&local_e0, v21 + (uint64_t)*(uint32_u *)v22 * 12, v21 + (uint64_t)*(uint32_u *)(v22 + 4) * 12, v21 + (uint64_t)*(uint32_u *)(v22 + 8) * 12, 0, 0, /*out rax*/ &v4);
            if (!(as_f32((uint32_t)v23) >= v2 * v2)) {
                return 1;
            }
            v20 = as_f32(local_dc);
            v15 = as_f32(local_e0);
            v14 = as_f32(local_d8);
        }
    } else {
        v24 = v4->f0x4_32;
        local_c8 = v4->f0x0_32;
        v25 = v4->f0x8_32;
        local_b8 = v24;
        v26 = v4->f0xc_32;
        local_a8 = v25;
        v27 = v4->f0x10_32;
        local_c4 = v26;
        v28 = v4->f0x14_32;
        local_b4 = v27;
        v29 = v4->f0x18_32;
        local_a4 = v28;
        v30 = v4->f0x1c_32;
        local_c0 = v29;
        v31 = v4->f0x20_32;
        local_b0 = v30;
        v32 = v4->f0x24_32;
        local_a0 = v31;
        v33 = v4->f0x28_32;
        local_98 = v32;
        v34 = v4->f0x2c_32;
        local_94 = v33;
        local_90 = v34;
        local_9c = 0;
        local_ac = 0;
        local_bc = 0;
        local_8c = 0x3f800000;
        sub_141788840((void *)v3 + 272, &local_f8, &local_c8);
        v35 = as_f32(local_f8) - v1->f0x24_f32;
        v36 = as_f32(local_f4) - v1->f0x28_f32;
        v37 = as_f32(local_f0) - v1->f0x2c_f32;
        local_f8 = as_u32(v35);
        local_f4 = as_u32(v36);
        local_f0 = as_u32(v37);
        v38 = v36 * v36 + v35 * v35 + v37 * v37;
        if (f32_lessgreater(v38, 0.0f)) {
            v39 = 1.0f / f32_sqrt(v38);
            local_f8 = as_u32(v35 * v39);
            local_f4 = as_u32(v36 * v39);
            local_f0 = as_u32(v37 * v39);
        }
        VCALL(&v3->f0x200_64, 9)((void *)v3 + 512, a4, &local_e8, &local_d0, &local_f8, &local_c8) /* likely */;
        v40 = as_f32(local_f8) * v1->f0x24_f32 + as_f32(local_f4) * v1->f0x28_f32 + as_f32(local_f0) * v1->f0x2c_f32;
        if (!(as_f32(local_d0) >= v40 - v2) || !(v40 + v2 >= as_f32(local_e8))) {
            return 0;
        }
        v20 = as_f32(local_dc);
        v15 = as_f32(local_e0);
        v14 = as_f32(local_d8);
    }
    v41 = v3->f0x11c_32;
    if (v41 == 0) {
        v42 = -3.4028235e38f;
    } else {
        v43 = a3->f0x10_32;
        v44 = (void *)v3->f0x120_64;
        v45 = 0;
        v42 = -3.4028235e38f;
        for (;;) {
            if (v43 != 0) {
                v46 = v45;
            } else if (v45 != 0) {
                v46 = v45 == a3->f0xc_32 ? 0 : v45;
            } else {
                v46 = a3->f0xc_32;
            }
            v47 = v46;
            v48 = v47 * 44 + (uint64_t)v44;
            v49 = v20 * *(float_u *)(v48 + 24) + v15 * *(float_u *)(v48 + 20) + v14 * *(float_u *)(v48 + 28) + *(float_u *)(v48 + 32);
            v42 = f32_max_x86(v49, v42);
            if (v49 > 0.0f) break;
            v50 = v45 + 1;
            if (v50 >= v41) {
                v47 = 0xffffffff;
                break;
            }
            v45 = v50;
        }
        if (v42 >= 0.0f) {
            a4->f0x110_32 = a4->f0x110_32 | 1;
            a4->f0x110_32 = a4->f0x110_32 & 0xffffffed;
            local_f8 = as_u32(v15);
            local_f4 = as_u32(v20);
            local_f0 = as_u32(v14);
            local_ec = as_u32(v2);
            v51 = sub_1419291a0((void *)a4 + 264, (void *)a4 + 384, &local_f8, (void *)v3 + 16, 0, 0);
            if ((uint8_t)v51 == 0 || (a4->f0x110_8 & 4) == 0) {
                a3->f0x10_32 = 0;
                a3->f0xc_32 = (uint32_t)v47 != -1 ? (uint32_t)v47 : 0;
                return 0;
            }
            v52 = (struct s_1418bf560_35 *)a4->f0x128_64;
            if (v52 == NULL) {
                v53 = NULL;
            } else {
                v53 = (void *)v52->f0x8_64;
            }
            v54 = *(uint32_u *)v53;
            a3->f0x10_32 = 2;
            a3->f0xc_32 = v54;
            return 1;
        }
    }
    a3->f0x10_32 = 1;
    a3->f0x0_32 = v1->f0x24_32;
    a3->f0x4_32 = v1->f0x28_32;
    a3->f0x8_32 = v1->f0x2c_32;
    local_e8 = as_u32(v42) ^ 0x80000000;
    v54 = local_e8;
    a3->f0xc_32 = v54;
    return 1;
}
