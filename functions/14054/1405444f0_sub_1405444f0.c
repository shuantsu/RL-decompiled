/* sub_1405444f0 @ 0x1405444f0
 * 1044 bytes, 31 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140544567 sub_1402ec510
 *   0x14054459b sub_140533ba0
 *   0x1405445a7 sub_1402ec510
 *   0x1405445ed __security_check_cookie
 *   0x14054460c sub_140a78500
 *   0x14054478b sub_140a6a6c0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i32@rax sub_1405444f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405444f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1405444f0_34 * */
    uint64_t f0x18_64; /* struct s_1405444f0_32 * */
    uint8_t _pad_0x20[88];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[156];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405444f0_3) == 288, "");

struct s_1405444f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint64_t f0x5c_64;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405444f0_0) == 116, "");

struct s_1405444f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    union { uint32_t f0x280_32; float f0x280_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405444f0_32) == 644, "");

struct s_1405444f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405444f0_33) == 12, "");

struct s_140a78500_16; /* likely: accessed elsewhere (types.h) */

struct s_1405444f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405444f0_34) == 40, "");

struct s_1405444f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2172];
    union { uint32_t f0x87c_32; float f0x87c_f32; };
    union { uint32_t f0x880_32; float f0x880_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405444f0_35) == 2180, "");

// 0x1405444f0 sub_1405444f0 (1044 bytes)
// likely: the result (heuristic)
int32_t sub_1405444f0(struct s_1405444f0_0 *a1, uint64_t a2, uint64_t a3, struct s_1405444f0_3 *a4)
{
    struct s_1405444f0_32 *v1;
    void *v2;
    struct s_1405444f0_33 *v3;
    float v4, v5, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v34, v35;
    uint64_t v6, v8, v20, v25, v36;
    uint128_t v7, v37;
    struct s_1405444f0_35 *v33;
    uint8_t local_128[16];
    uint32_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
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

    v1 = (struct s_1405444f0_32 *)a4->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if (a4->f0x11c_f32 >= 1.0f) {
            return 0;
        }
    }
    v2 = (void *)a1 + 8;
    v3 = (struct s_1405444f0_33 *)sub_1402ec510(v2, v1);
    if (v3 == NULL) {
        local_110 = (uint64_t)v1;
        local_108 = (uint64_t)v3;
        local_100 = 0xbf800000;
        sub_140533ba0(v2, local_128, &local_110, 0);
        v3 = (struct s_1405444f0_33 *)sub_1402ec510(v2, v1);
    }
    v4 = v3->f0x8_f32;
    v5 = v1->f0x280_f32;
    if (f32_unordered(v4, v5) || f32_lessgreater(v4, v5)) {
        if ((uint32_t)sub_140a78500(v1, a2, &local_118) != 1) {
            return 1;
        }
        v6 = *(uint64_u *)(a4->f0x10_64 + 32) & 0x20000000000;
        *(uint64_u *)&local_128[8] = 0;
        *(uint64_u *)local_128 = v6;
        v7 = *(uint128_u *)local_128;
        if (((uint64_t)v7 | (uint64_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            a1->f0x58_32 = v3->f0x0_32;
        }
        v8 = a1->f0x5c_64;
        v9 = a1->f0x68_f32;
        v10 = a1->f0x6c_f32;
        v11 = a1->f0x70_f32;
        v12 = v9 + as_f32((uint32_t)v8);
        v13 = a1->f0x64_f32;
        *(uint64_u *)local_128 = v8;
        v14 = *(float_u *)&local_128[4];
        v15 = as_f32((uint32_t)v8) - v9;
        v16 = v10 + v14;
        *(uint64_u *)local_128 = 0;
        v17 = v14 - v10;
        local_f8 = as_u32(v12);
        v18 = v11 + v13;
        local_e0 = as_u32(v12);
        v19 = v13 - v11;
        local_c8 = as_u32(v12);
        local_ec = as_u32(v15);
        local_d4 = as_u32(v15);
        local_dc = as_u32(v17);
        local_d0 = as_u32(v17);
        local_ac = as_u32(v17);
        local_a0 = as_u32(v17);
        local_bc = as_u32(v15);
        local_a4 = as_u32(v15);
        local_b0 = as_u32(v12);
        local_f4 = as_u32(v16);
        local_f0 = as_u32(v18);
        local_e8 = as_u32(v16);
        local_e4 = as_u32(v18);
        local_d8 = as_u32(v18);
        local_cc = as_u32(v18);
        local_c4 = as_u32(v16);
        local_c0 = as_u32(v19);
        local_b8 = as_u32(v16);
        local_b4 = as_u32(v19);
        local_a8 = as_u32(v19);
        local_9c = as_u32(v19);
        v20 = (uint64_t)&local_f8;
        v21 = 10000.0f;
        v22 = 10000.0f;
        v23 = -10000.0f;
        v24 = -10000.0f;
        v25 = 8;
        do {
            if ((uint32_t)sub_140a6a6c0(a4, v20, local_128) != 0) {
                v26 = *(float_u *)local_128;
                v27 = *(float_u *)&local_128[4];
                v21 = f32_min_x86(v26, v21);
                v22 = f32_min_x86(v27, v22);
                v23 = f32_max_x86(v26, v23);
                v24 = f32_max_x86(v27, v24);
            }
            v20 = v20 + 12;
            v25 = v25 - 1;
        } while (v25 != 0);
        v28 = (float)(int32_t)(f32_to_i32_trunc(v24 - v22) * f32_to_i32_trunc(v23 - v21)) / (a4->f0x7c_f32 * a4->f0x78_f32);
        if (f32_unordered(v28, 0.0f) || f32_lessgreater(v28, 0.0f)) {
            v29 = as_f32(local_118) / v28;
            if (!(0.0f > v29)) {
                v30 = f32_min_x86(v29, 1.0f);
            } else {
                v30 = 0.0f;
            }
        } else {
            v31 = 0.0f;
            v30 = f32_min_x86(v31, 1.0f);
        }
        v32 = a1->f0x58_f32;
        v33 = *(ptr_u *)&g_1424fb810;
        v34 = v30 - v32;
        local_118 = as_u32(v30);
        if (as_f32(as_u32(v34) & 0x7fffffff) > v33->f0x87c_f32) {
            v35 = v33->f0x880_f32;
            if (!(v34 >= 0.0f)) {
                v35 = as_f32(as_u32(v35) ^ 0x80000000);
            }
            v30 = v35 + v32;
        }
        a1->f0x58_f32 = v30;
        v36 = *(uint64_u *)(a4->f0x10_64 + 32) & 0x20000000000;
        *(uint64_u *)&local_128[8] = 0;
        *(uint64_u *)local_128 = v36;
        v37 = *(uint128_u *)local_128;
        if (((uint64_t)v37 | (uint64_t)v_shuffle8x16(v37, v37, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v3->f0x0_f32 = v30;
            v3->f0x8_32 = v1->f0x280_32;
        }
    } else {
        a1->f0x58_32 = v3->f0x0_32;
    }
    return 1;
}
