/* sub_140b4fd80 @ 0x140b4fd80
 * 1560 bytes, 19 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b501e5 sub_14038bc00
 *   0x140b502d6 sub_140381d10
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b4fd80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4fd80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fd80_2) == 12, "");

struct s_140b4fd80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fd80_3) == 12, "");

struct s_140b4fd80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fd80_1) == 44, "");

struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32, f0x60_32, f0x64_32, f0x68_32, f0x70_32, f0x74_32, f0x78_32, f0x80_32, f0x80_64, f0x84_32, f0x88_32, … (35 in all) */

struct s_140b4fd80_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b4fd80_32) == 12, "");

struct s_140b4fd80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4fd80_33) == 28, "");

// 0x140b4fd80 sub_140b4fd80 (1560 bytes)
// likely: the result (heuristic)
int32_t sub_140b4fd80(struct class_141d55638 *a1, struct s_140b4fd80_1 *a2, struct s_140b4fd80_2 *a3, struct s_140b4fd80_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v41, v42, v43, v45,
        v47, v48, v49, v50, v51, v52, v53, v54, v55;
    struct s_140b4fd80_32 *v6;
    uint32_t v36, v37, v40;
    uint64_t v39;
    struct s_140b4fd80_33 *v44;
    uint128_t v46;
    uint8_t local_168[24];
    uint8_t local_150[4];
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a4->f0x0_f32;
    v2 = a3->f0x0_f32 - v1;
    v3 = a4->f0x4_f32;
    v4 = a3->f0x4_f32 - v3;
    v5 = a4->f0x8_f32;
    v6 = (struct s_140b4fd80_32 *)a5;
    v7 = a3->f0x8_f32 - v5;
    shadow_3 = as_u32(v2);
    shadow_0 = as_u32(v4);
    v8 = v6->f0x0_f32;
    shadow_2 = as_u32(v7);
    if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
        v9 = v6->f0x4_f32;
        if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
            v10 = v6->f0x8_f32;
            if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) {
                v11 = a1->f0x80_f32;
                v12 = a1->f0x84_f32;
                v13 = a1->f0x88_f32;
                v14 = v11 * v2 + v12 * v4 + v13 * v7;
                if (0.0001f > as_f32(as_u32(v14) & 0x7fffffff)) {
                    return 1;
                }
                v15 = a1->f0x8c_f32;
                v16 = ((v11 * v15 - v1) * v11 + (v12 * v15 - v3) * v12 + (v13 * v15 - v5) * v13) / v14;
                if (0.0f > v16 || v16 > 1.0f) {
                    return 1;
                }
                v17 = v2 * v16 + v1;
                v18 = v4 * v16 + v3;
                v19 = v7 * v16 + v5;
                if (!(0.0f >= v18 * a1->f0x94_f32 + v17 * a1->f0x90_f32 + v19 * a1->f0x98_f32 - a1->f0x9c_f32)) {
                    return 1;
                }
                if (!(0.0f >= v18 * a1->f0xa4_f32 + v17 * a1->f0xa0_f32 + v19 * a1->f0xa8_f32 - a1->f0xac_f32)) {
                    return 1;
                }
                if (!(0.0f >= v18 * a1->f0xb4_f32 + v17 * a1->f0xb0_f32 + v19 * a1->f0xb8_f32 - a1->f0xbc_f32)) {
                    return 1;
                }
                if (!(0.0f >= v18 * a1->f0xc4_f32 + v17 * a1->f0xc0_f32 + v19 * a1->f0xc8_f32 - a1->f0xcc_f32)) {
                    return 1;
                }
                a2->f0x28_f32 = v16;
                a2->f0x1c_64 = a1->f0x80_64;
                a2->f0x24_32 = a1->f0x88_32;
                a2->f0x10_f32 = v17;
                a2->f0x14_f32 = v18;
                a2->f0x18_f32 = v19;
                return 0;
            }
        }
    }
    v20 = a1->f0x50_f32;
    v21 = a1->f0x40_f32;
    v22 = v20 * a4->f0x4_f32;
    *(uint8_t *)local_150 = 1;
    v23 = a1->f0x60_f32;
    v24 = a1->f0x54_f32;
    v25 = a1->f0x44_f32;
    v26 = a1->f0x64_f32;
    v27 = a1->f0x58_f32;
    v28 = a1->f0x68_f32;
    v29 = v27 * a4->f0x4_f32;
    v30 = a1->f0x48_f32;
    v31 = v25 * a4->f0x0_f32 + v24 * a4->f0x4_f32 + v26 * v5;
    local_128 = as_u32(v21 * a4->f0x0_f32 + v22 + v23 * v5 + a1->f0x70_f32);
    v32 = v31 + a1->f0x74_f32;
    v33 = a3->f0x0_f32;
    v34 = a3->f0x4_f32;
    v35 = v30 * a4->f0x0_f32 + v29 + v28 * v5 + a1->f0x78_f32;
    v36 = v6->f0x8_32;
    *(uint32_u *)local_168 = v6->f0x0_32 ^ 0x80000000;
    v37 = v6->f0x4_32;
    local_120 = as_u32(v35);
    v38 = a3->f0x8_f32;
    *(uint32_u *)&local_168[4] = v37 ^ 0x80000000;
    v39 = v6->f0x0_64;
    v40 = v6->f0x8_32;
    v41 = v21 * v33 + v20 * v34 + v23 * v38 + a1->f0x70_f32;
    local_124 = as_u32(v32);
    v42 = v25 * v33 + v24 * v34 + v26 * v38 + a1->f0x74_f32;
    *(uint32_u *)&local_168[8] = v36 ^ 0x80000000;
    v43 = v30 * v33 + v27 * v34 + v28 * v38 + a1->f0x78_f32;
    local_138 = as_u32(v41);
    *(uint64_u *)&local_168[12] = v39;
    local_134 = as_u32(v42);
    *(uint32_u *)&local_168[20] = v40;
    local_130 = as_u32(v43);
    v44 = (struct s_140b4fd80_33 *)sub_14038bc00(local_168, local_d8, (void *)a1 + 64);
    v45 = a1->f0x16c_f32;
    v46 = *(uint128_u *)v44;
    *(uint128_u *)local_168 = v46;
    *(uint64_u *)&local_168[16] = v44->f0x10_64;
    v47 = *(float_u *)&local_168[16];
    *(uint32_u *)local_150 = v44->f0x18_32;
    local_110 = 0xc1200000;
    local_104 = 0x41200000;
    local_100 = 1;
    local_148 = as_u32((as_f32((uint32_t)v_shuffle32x4(v46, v46, 3, 3, 7, 7)) - as_f32((uint32_t)v46)) * 0.5f);
    v48 = a1->f0x168_f32;
    v49 = (*(float_u *)&local_168[20] - as_f32((uint32_t)v_shuffle32x4(v46, v46, 2, 2, 6, 6))) * 0.5f;
    local_144 = as_u32((v47 - as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 5, 5))) * 0.5f);
    local_140 = as_u32(v49);
    local_118 = as_u32(as_f32(as_u32(v48) ^ 0x80000000) * 0.5f);
    local_114 = as_u32(as_f32(as_u32(v45) ^ 0x80000000) * 0.5f);
    local_10c = as_u32(v48 * 0.5f);
    local_108 = as_u32(v45 * 0.5f);
    if ((uint32_t)sub_140381d10(&local_118, &local_128, &local_138, &local_148, local_e8, local_f8, &a5) == 0) {
        return 1;
    }
    v50 = as_f32((uint32_t)a5);
    v51 = as_f32(shadow_3);
    v52 = as_f32(shadow_2);
    a2->f0x28_f32 = v50;
    a2->f0x1c_64 = a1->f0x80_64;
    v53 = as_f32(shadow_0);
    a2->f0x24_32 = a1->f0x88_32;
    v54 = v53 * v50 + a4->f0x4_f32;
    v55 = v52 * v50 + a4->f0x8_f32;
    a2->f0x10_f32 = v51 * v50 + a4->f0x0_f32;
    a2->f0x14_f32 = v54;
    a2->f0x18_f32 = v55;
    return 0;
}
