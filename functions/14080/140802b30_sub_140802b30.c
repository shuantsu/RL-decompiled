/* sub_140802b30 @ 0x140802b30
 * 922 bytes, 39 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140802d0f sub_140390380
 *   0x140802de8 sub_140808fc0
 *   0x140802e93 sub_140802b30
 *   0x140802eac __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140802b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140802b30_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802b30_3) == 16, "");

struct s_140802b30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802b30_2) == 16, "");

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x50_64 */

struct s_140802b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802b30_0) == 24, "");

struct s_140802b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140802b30_33 * */
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[212];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802b30_32) == 401, "");

struct s_140802b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[272];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802b30_33) == 532, "");

struct s_140802b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802b30_34) == 32, "");

struct s_140802b30_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140802b30_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* struct s_140802b30_32 * */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140802b30_35) == 104, "");

// 0x140802b30 sub_140802b30 (922 bytes)
// likely: the result (heuristic)
uint64_t sub_140802b30(struct s_140802b30_0 *a1, struct class_141ca4ad8 *a2, struct s_140802b30_2 *a3, struct s_140802b30_3 *a4, uint32_t a5)
{
    uint64_t v1, v2, v39, v41;
    int32_t v3, v35, v37;
    struct s_140802b30_32 *v4;
    uint32_t v5, v7, v34, v40;
    struct s_140802b30_33 *v6;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v38;
    struct s_140802b30_34 *v31;
    struct s_140802b30_35 *v32;
    void *v33;
    int64_t v36;
    uint8_t local_f8[48];
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[32];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_f8;
    *(ptr_u *)local_c8 = a3;
    if ((int32_t)a1->f0x8_32 >= 1) {
        local_b8 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + a1->f0x0_64);
            v5 = *(uint32_u *)&g_1422c1ca0;
            if (v4->f0xa0_32 == v5) {
                v1 = v5;
                goto continue_b31;
            }
            v6 = (struct s_140802b30_33 *)v4->f0x90_64;
            v4->f0xa0_32 = v5;
            if (v6 == NULL) {
                v1 = v5;
                goto continue_b31;
            }
            if ((uint64_t)v6 == a2->f0x50_64 || (v4->f0x190_8 & 4) == 0) {
                v1 = v5;
                goto continue_b31;
            }
            if ((v6->f0xfc_32 & 0x4000000) == 0) {
                v1 = v5;
                goto continue_b31;
            }
            if (a5 == 0) {
                v7 = *(uint32_u *)&g_1422c1ca0;
                if (v6->f0x210_32 == v7) {
                    v1 = v7;
                    goto continue_b31;
                }
            }
            v8 = v4->f0xb8_f32;
            v9 = v4->f0xb4_f32;
            v10 = v4->f0xa4_f32;
            v11 = v4->f0xb0_f32;
            v12 = v4->f0xac_f32;
            v13 = v10 - v11;
            v14 = v4->f0xa8_f32;
            v15 = v10 + v11;
            v16 = v12 + v8;
            v17 = v12 - v8;
            v18 = a4->f0x0_f32;
            v19 = v14 + v9;
            v20 = v14 - v9;
            if (!(v13 > v18)) {
                if (!(v18 > v15)) {
                    v21 = 0.0f;
                } else {
                    v22 = v18 - v15;
                    v21 = v22 * v22 + 0.0f;
                }
            } else {
                v23 = v18 - v13;
                v21 = v23 * v23 + 0.0f;
            }
            v24 = a4->f0x4_f32;
            if (!(v20 > v24)) {
                if (v24 > v19) {
                    v25 = v24 - v19;
                    v21 = v21 + v25 * v25;
                }
            } else {
                v26 = v24 - v20;
                v21 = v21 + v26 * v26;
            }
            v27 = a4->f0x8_f32;
            if (!(v17 > v27)) {
                if (v27 > v16) {
                    v28 = v27 - v16;
                    v21 = v21 + v28 * v28;
                }
            } else {
                v29 = v27 - v17;
                v21 = v21 + v29 * v29;
            }
            v30 = a4->f0xc_f32;
            if (!(v30 >= v21)) {
                v1 = v30 >= v21;
                goto continue_b31;
            }
            v31 = (struct s_140802b30_34 *)a2->f0x20_64;
            v32 = (struct s_140802b30_35 *)((v31->f0x10_64 + 7) & 0xfffffffffffffff8);
            v33 = (void *)v32 + 104;
            if ((uint64_t)v33 > v31->f0x18_64) {
                sub_140390380(v31, 112);
                v32 = (struct s_140802b30_35 *)((v31->f0x10_64 + 7) & 0xfffffffffffffff8);
                v33 = (void *)v32 + 104;
                v2 = local_b8;
            }
            v31->f0x10_64 = (uint64_t)v33;
            if (v32 != NULL) {
                v32->f0x10_64 = 0;
                v32->f0x18_64 = 0;
                v32->f0x20_64 = 0;
                v32->f0x28_32 = 0;
                v32->f0x2c_32 = 0xffffffff;
                v32->f0x30_64 = 0;
                v32->f0x38_64 = 0;
                v32->f0x48_64 = 0;
                v32->f0x50_64 = 0;
                v32->f0x58_64 = 0;
                v32->f0x60_32 = 0xffffffff;
                v32->f0x64_32 = 0;
            }
            v32->f0x8_64 = (uint64_t)v6;
            v32->f0x40_64 = (uint64_t)v4;
            v32->f0x0_64 = a2->f0x18_64;
            a2->f0x18_64 = (uint64_t)v32;
            v34 = *(uint32_u *)&g_1422c1ca0;
            v6->f0x210_32 = v34;
            v1 = v34;
        continue_b31:
            v2 = v2 + 8;
            v35 = v3 + 1;
            local_b8 = v2;
            v3 = v35;
        } while (v3 < (int32_t)a1->f0x8_32);
        a3 = *(ptr_u *)local_c8;
    }
    if (a1->f0x10_64 != 0) {
        v1 = sub_140808fc0(__noarg, a3, (void *)a2 + 232, local_b0);
        if ((int32_t)v1 >= 1) {
            v36 = 0;
            do {
                v37 = *(uint32_u *)(local_f8 + (v36 << 2) + 72);
                v38 = a3->f0xc_f32 * 0.5f;
                local_bc = as_u32(v38);
                *(float_u *)local_c8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v37 >> 1) & 2) - 1))) * v38 + a3->f0x0_f32;
                *(float_u *)&local_c8[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v37 & 2) - 1))) * v38 + a3->f0x4_f32;
                v39 = a1->f0x10_64 + (int64_t)v37 * 24;
                v40 = a5;
                local_c0 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v37 & 1) << 1) - 1))) * v38 + a3->f0x8_f32);
                v41 = sub_140802b30(v39, a2, local_c8, a4, v40) /* likely */;
                v36 = v36 + 1;
            } while (v36 < (int32_t)v1);
            v1 = v41;
        }
    }
    return v1;
}
