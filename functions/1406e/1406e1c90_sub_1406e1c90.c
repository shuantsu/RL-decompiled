/* sub_1406e1c90 @ 0x1406e1c90
 * 1064 bytes, 13 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e1df5 sub_140330470
 *   0x1406e2033 sub_1406e1c90
 *   0x1406e2054 sub_1406e1c90
 *   0x1406e2083 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1424fda10 g_1424fda10 read 16
 *   0x1424fda20 g_1424fda20 read 16
 *   0x1424fda40 g_1424fda40 read 16
 *   0x1424fda90 g_1424fda90 read|addr|indexed 16
 * interface:
 *   signature: i32@rax sub_1406e1c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e1c90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1406e1c90_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_140330470_0 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1c90_2) == 60, "");

struct s_1406e1c90_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint8_t _pad_0x26[2];
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1c90_1) == 44, "");

struct s_1406e1c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1c90_32) == 12, "");

struct s_140330470_0; /* likely: accessed elsewhere (types.h) */

// 0x1406e1c90 sub_1406e1c90 (1064 bytes)
// likely: the result (heuristic)
int32_t sub_1406e1c90(uint64_t a1, struct s_1406e1c90_1 *a2, struct s_1406e1c90_2 *a3)
{
    float v1, v2, v3, v5, v6, v7, v10, v11, v12;
    int32_t v4, v14, v15, v37, v40, v41, v42;
    void *v8;
    int64_t v9;
    struct s_1406e1c90_32 *v13;
    uint128_t v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35;
    uint64_t v17, v29;
    uint32_t v36, v38, v39;
    uint16_t v43;
    struct s_140330470_0 *v44;
    uint16_t local_118;
    uint16_t local_116;
    uint128_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a3->f0x28_32;
    v5 = (a2->f0xc_f32 - v1) * 0.5f;
    v6 = (a2->f0x10_f32 - v2) * 0.5f;
    v7 = (a2->f0x14_f32 - v3) * 0.5f;
    if (v4 >= 1) {
        v8 = (void *)(a3->f0x20_64 + 4);
        v9 = 0;
        do {
            v10 = *(float_u *)v8;
            v11 = *(float_u *)(v8 - 4);
            v12 = *(float_u *)(v8 + 4);
            if (v11 * (v1 + v5) + v10 * (v2 + v6) + v12 * (v3 + v7) - *(float_u *)(v8 + 8) > as_f32(as_u32(v11 * v5) & 0x7fffffff) + as_f32((uint32_t)((uint128_t)as_u32(v10 * v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32(as_u32(v12 * v7) & 0x7fffffff)) {
                return 0;
            }
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v4);
    }
    v13 = (struct s_1406e1c90_32 *)a3->f0x10_64;
    v14 = a2->f0x20_32;
    v15 = v13->f0x8_32 - 1;
    if (v14 < v15) {
        v16 = *(uint128_u *)&a2->f0x10_32;
        v17 = a1 & 0xfffffffffffffffc;
        v18 = *(uint128_u *)a2;
        v19 = v_shuffle32x4(v18, v18, 3, 0, 4, 4);
        v20 = ((v_shuffle32x4(v16, v16, 3, 0, 5, 7) ^ v19) & *(uint128_u *)&g_1424fda10) ^ v19;
        v21 = v_fsub32x4(v18, v20);
        v22 = v_fsub32x4(v20, v18);
        v23 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)v17, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v24 = v_sitof32x4(v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(v17 + 4), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11));
        v25 = v_shuffle32x4(v23, v23, 3, 0, 4, 4);
        v26 = v_shuffle32x4(v24, v24, 3, 3, 4, 7);
        v27 = v_shuffle32x4(v24, v24, 1, 2, 7, 4);
        v28 = ((v_shuffle32x4(v23, v23, 2, 3, 4, 4) ^ v26) & *(uint128_u *)&g_1424fda20) ^ v26;
        v29 = ((uint64_t)((uint32_t)(a1 >> 1) & 1) << 4) + (uint64_t)g_1424fda90;
        v30 = v_fsub32x4(((((v_shuffle32x4(v24, v24, 3, 0, 5, 7) ^ v25) & *(uint128_u *)&g_1424fda10) ^ v25 ^ v27) & *(uint128_u *)v29) ^ v27, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v31 = v_fsub32x4(((v28 ^ v23) & *(uint128_u *)v29) ^ v28, u128(0x42ff000042ff0000, 0x42ff000042ff0000));
        v32 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v30, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v21), v20);
        v33 = v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v30, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v21), v20);
        v34 = v_shuffle32x4(v32, v32, 3, 3, 7, 4);
        local_c8 = v_shuffle32x4(v32, v32, 1, 2, 7, 7);
        v35 = v_shuffle32x4(v33, v33, 3, 3, 7, 4);
        local_d8 = ((v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmax_x86_32x4(v31, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0x3c0102043c010204, 0x3c0102043c010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v22), v18) ^ v34) & *(uint128_u *)&g_1424fda40) ^ v34;
        v36 = a2->f0x24_32;
        v37 = a2->f0x28_32;
        local_b4 = v36;
        v38 = (v37 - (v37 >> 31)) >> 1;
        v39 = v37 - v38;
        local_e0 = v38;
        local_b0 = v39;
        local_f8 = v_shuffle32x4(v33, v33, 1, 2, 7, 7);
        local_e4 = v36 + v39;
        v40 = ((uint64_t)(uint32_t)v14 << 1) + 1;
        v41 = v40 <= v15 ? v40 : v15;
        local_b8 = v41;
        v42 = v41 + 1;
        local_e8 = v42 <= v15 ? v42 : v15;
        local_108 = ((v_fadd32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fmin_x86_32x4(v31, u128(0xbf000000bf000000, 0xbf000000bf000000)), u128(0xbc010204bc010204, 0xbc010204bc010204)), u128(0xbb810204bb810204, 0xbb810204bb810204)), v22), v18) ^ v35) & *(uint128_u *)&g_1424fda40) ^ v35;
        sub_1406e1c90(v13->f0x0_64 + (int64_t)v41 * 6, &local_d8, a3) /* likely */;
        sub_1406e1c90(*(uint64_u *)a3->f0x10_64 + (int64_t)(int32_t)local_e8 * 6, &local_108, a3) /* likely */;
    } else {
        v43 = a2->f0x28_16;
        if (v43 != 0) {
            v44 = (struct s_140330470_0 *)a3->f0x30_64;
            local_118 = a2->f0x24_16;
            local_116 = v43;
            sub_140330470(v44, &local_118);
            a3->f0x38_32 = a3->f0x38_32 + v43;
        }
    }
    return 1;
}
