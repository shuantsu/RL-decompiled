/* sub_140a21e20 @ 0x140a21e20
 * 1441 bytes, 35 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a21f27 sub_140a45a50
 *   0x140a21fcc logf (import)
 *   0x140a21fd8 logf (import)
 *   0x140a22021 logf (import)
 *   0x140a22142 sub_1402d86e0
 *   0x140a221a3 cosf (import)
 *   0x140a221e0 powf (import)
 *   0x140a22216 logf (import)
 *   0x140a223b0 __security_check_cookie
 * structure: 16 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140a21e20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a21e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a21e20_33 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21e20_0) == 164, "");

struct s_140a21e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[944];
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[3812];
    union { uint32_t f0x12b0_32; float f0x12b0_f32; };
    uint32_t f0x12b4_32;
    union { uint32_t f0x12b8_32; float f0x12b8_f32; };
    uint32_t f0x12bc_32;
    uint32_t f0x12c0_32;
    uint32_t f0x12c4_32;
    uint32_t f0x12c8_32;
    uint32_t f0x12cc_32;
    uint32_t f0x12d0_32;
    uint32_t f0x12d4_32;
    uint64_t f0x12d8_64;
    uint32_t f0x12e0_32;
    uint32_t f0x12e4_32;
    uint32_t f0x12e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21e20_32) == 4844, "");

struct s_140a21e20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[24028];
    uint32_t f0x5de0_32;
    uint8_t _pad_0x5de4[124];
    uint64_t f0x5e60_64; /* pointer */
    uint32_t f0x5e68_32;
    uint8_t _pad_0x5e6c[4];
    uint64_t f0x5e70_64; /* struct s_140a21e20_37 * */
    uint32_t f0x5e78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21e20_33) == 24188, "");

struct s_140a21e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24160];
    uint64_t f0x5e60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21e20_34) == 24168, "");

struct s_140a21e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21e20_35) == 28, "");

struct s_140a21e20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[228];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21e20_36) == 337, "");

struct s_140a21e20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21e20_37) == 76, "");

// 0x140a21e20 sub_140a21e20 (1441 bytes)
// likely: the result (heuristic)
uint64_t sub_140a21e20(struct s_140a21e20_0 *a1)
{
    uint64_t v1, v2, v9, v10, v22, v24, v25, v32, v34, v46, v47;
    int32_t v3, v6, v7, v8, v14, v15, v16, v23, v52;
    struct s_140a21e20_32 *v4;
    struct s_140a21e20_33 *v5, *v31;
    float v11, v19, v36, v37, v40;
    uint32_t v12, v13, v26, v38, v41, v42, v43, v44, v45, v48, v49, v50, v51;
    uint128_t v17, v18, v27, v28, v29, v30, v39;
    void *v20, *v21;
    struct s_140a21e20_36 *v33;
    struct s_140a21e20_37 *v35;
    uint8_t local_188[32];
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_13c[8];
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint8_t local_e8[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_188;
    local_160 = (uint64_t)a1;
    local_168 = 0;
    if ((int32_t)a1->f0xa0_32 < 1) {
        return v1;
    }
    local_128 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_140a21e20_32 *)(a1->f0x98_64 + v2);
        local_130 = (uint64_t)v4;
        v1 = sub_140a45a50(v4->f0x10_64 + 32);
        if ((uint32_t)v1 == 0) goto continue_b32;
        v5 = (struct s_140a21e20_33 *)a1->f0x0_64;
        v6 = v5->f0x5e68_32;
        v7 = (v6 < 5 ? v6 : 4) - 1;
        if (v7 < 0) {
            v8 = 0;
            v9 = (uint32_t)v7;
            v10 = 0;
            v1 = (uint32_t)v6;
        } else {
            v11 = v4->f0x3c8_f32;
            v5 = (struct s_140a21e20_33 *)(v5->f0x5e60_64 + (((int64_t)v7 * 5 + 1) << 3));
            v12 = 0;
            v10 = 0;
            v9 = (uint32_t)v7;
            for (;;) {
                v13 = v12 + 1;
                v1 = (uint64_t)local_e8 + (v10 << 2);
                if (v5->f0x0_f32 > v11) break;
                v10 = v10 + 1;
                *(uint32_u *)v1 = v9;
                v5 = (void *)v5 - 40;
                v14 = (uint32_t)v9 - 1;
                if (v14 <= -1) {
                    v8 = v13;
                    v9 = (uint32_t)v14;
                    goto L_b10;
                }
                v12 = v13;
                v9 = (uint32_t)v14;
            }
            v15 = 0;
            do {
                *(uint32_u *)v1 = v15;
                v1 = v1 + 4;
                v16 = v15 + 1;
                v15 = v16;
            } while (v15 <= (int32_t)v9);
            v8 = v13 + (uint32_t)v9;
        }
    L_b10:
        if (v8 >= 1) {
            v17 = logf(2.0f, v9, v5, v10) /* likely */;
            v18 = logf(0.5f) /* likely */;
            v1 = (uint64_t)local_e8 - local_130;
            local_110 = v1;
            v19 = 1.0f / as_f32((uint32_t)v18);
            v20 = (void *)v4 + 4640;
            v21 = (void *)v4 + 4704;
            v22 = v8;
            do {
                v23 = *(uint32_u *)(v20 + v1 - 4640);
                v24 = (int64_t)v23 * 40;
                v25 = *(uint64_u *)(a1->f0x0_64 + 0x5e60) + v24;
                *(float_u *)(v20 + 32) = as_f32((uint32_t)logf(insert128(0x3f800000, as_u32(1.0f - *(float_u *)(v25 + 12)), 0, 32)) /* likely */) / as_f32((uint32_t)v17);
                if (v23 + 1 >= v8) {
                    v26 = 0xc9000000;
                } else {
                    v26 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)local_160 + 0x5e60) + v24 + 48);
                }
                *(uint32_u *)v20 = v26;
                *(uint32_u *)(v20 + 16) = *(uint32_u *)(v25 + 8);
                v27 = insert128(0x3f800000, as_u32(v19 * *(float_u *)(v25 + 16)), 0, 32);
                v28 = insert128(v_shuffle32x4(v27, v27, 1, 0, 6, 7), as_u32(v19 * *(float_u *)(v25 + 20)), 0, 32);
                v29 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), as_u32(v19 * *(float_u *)(v25 + 24)), 0, 32);
                v30 = insert128(v_shuffle32x4(v29, v29, 3, 1, 6, 4), as_u32(v19 * *(float_u *)(v25 + 28)), 0, 32);
                *(uint128_u *)v21 = v_shuffle32x4(v30, v30, 1, 2, 7, 4);
                *(uint32_u *)(v20 + 48) = *(uint32_u *)(v25 + 32);
                a1 = (struct s_140a21e20_0 *)local_160;
                v1 = local_110;
                *(float_u *)(v20 + 128) = f32_max_x86(0.0f, *(float_u *)(v25 + 36));
                v20 = v20 + 4;
                v21 = v21 + 16;
                v22 = v22 - 1;
            } while (v22 != 0);
            v4 = (struct s_140a21e20_32 *)local_130;
            v3 = local_168;
        }
        v31 = (struct s_140a21e20_33 *)a1->f0x0_64;
        if ((int32_t)v31->f0x5e78_32 < 1) goto continue_b32;
        local_14c = 1;
        local_158 = (uint64_t)v31 + 0x5db8;
        local_150 = 0;
        local_140 = 0xffffffff;
        *(uint64_u *)local_13c = 0;
        local_148 = (uint64_t)v31 + 0x5dc8;
        if (v31->f0x5de0_32 == 0) {
            v32 = 0;
        } else {
            sub_1402d86e0(&local_150);
            v32 = *(uint32_u *)local_13c;
        }
        for (;;) {
            if ((int32_t)v32 < 0 || (int32_t)v32 >= *(int32_u *)(local_148 + 24)) {
                v33 = NULL;
                break;
            }
            v34 = (int32_t)v32;
            v33 = *(ptr_u *)(*(uint64_u *)local_158 + v34 * 80);
            if (v33->f0x150_8 == 3) {
                v32 = v34 * 10;
                break;
            }
            local_140 = local_140 & ~local_14c;
            sub_1402d86e0(&local_150);
            v32 = *(uint32_u *)local_13c;
        }
        v35 = *(ptr_u *)(a1->f0x0_64 + 0x5e70);
        v36 = as_f32((uint32_t)cosf(v35->f0x1c_f32 * 3.1415927f / 180.0f, v32) /* likely */);
        if (!(-0.99999f > v36)) {
            v37 = f32_min_x86(v36, 0.99999f);
        } else {
            v37 = -0.99999f;
        }
        v38 = v35->f0x18_32;
        v39 = powf(2.0f, (v4->f0x3c8_f32 - v35->f0x8_f32) * as_f32(v35->f0x10_32 ^ 0x80000000)) /* likely */;
        v40 = as_f32((uint32_t)v39) * v35->f0xc_f32;
        v4->f0x12e8_32 = v4->f0x12e8_32 | 1;
        v41 = v35->f0x10_32;
        v4->f0x12b0_f32 = v40;
        v4->f0x12b4_32 = v41;
        v4->f0x12b8_f32 = -0.30103f / as_f32((uint32_t)logf(insert128(0x3f000000, as_u32(0.5f - v37 * 0.5f), 0, 32), v41) /* likely */);
        v4->f0x12bc_32 = v38;
        v42 = v35->f0x24_32;
        v43 = v35->f0x28_32;
        v4->f0x12c0_32 = v35->f0x20_32;
        v4->f0x12c4_32 = v42;
        v4->f0x12c8_32 = v43;
        v44 = v35->f0x34_32;
        v45 = v35->f0x38_32;
        v4->f0x12cc_32 = v35->f0x30_32;
        v4->f0x12d0_32 = v44;
        v4->f0x12d4_32 = v45;
        if (v33 == NULL) {
            v46 = v35->f0x40_64;
            local_100 = v35->f0x48_32;
            local_108 = v46;
            v47 = (uint64_t)&local_108;
        } else {
            v48 = v33->f0x58_32;
            local_120 = v33->f0x48_32 ^ 0x80000000;
            v49 = v33->f0x68_32;
            local_11c = v48 ^ 0x80000000;
            local_118 = v49 ^ 0x80000000;
            v47 = (uint64_t)&local_120;
        }
        v50 = *(uint32_u *)(v47 + 8);
        v4->f0x12d8_64 = *(uint64_u *)v47;
        v4->f0x12e0_32 = v50;
        v51 = v35->f0x14_32;
        v4->f0x12e4_32 = v51;
        v1 = v51;
    continue_b32:
        v52 = v3 + 1;
        v2 = local_128 + 5248;
        local_168 = v52;
        local_128 = v2;
        v3 = v52;
    } while (v3 < (int32_t)a1->f0xa0_32);
    return v1;
}
