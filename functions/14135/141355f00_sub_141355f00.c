/* sub_141355f00 @ 0x141355f00
 * 1045 bytes, 19 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141355f00(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141355f00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141355f00_32 * */
    uint64_t f0x10_64; /* struct s_141355f00_33 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141355f00_0) == 64, "");

struct s_141355f00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141355f00_32) == 24, "");

struct s_141355f00_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141355f00_33) == 48, "");

// 0x141355f00 sub_141355f00 (1045 bytes)
// likely: that there is no result (heuristic)
void sub_141355f00(struct s_141355f00_0 *a1)
{
    void *v1, *v2, *v28, *v39;
    struct s_141355f00_32 *v3;
    uint64_t v4, v19, v30, v31;
    uint32_t v5;
    struct s_141355f00_33 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v32, v33, v34, v35, v36, v37, v38, v40;
    int64_t v29;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_5f[7];

    v1 = (void *)a1->f0x18_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (struct s_141355f00_32 *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    v6 = (struct s_141355f00_33 *)a1->f0x10_64;
    v7 = v6->f0x0_f32;
    v8 = v6->f0x4_f32;
    v9 = v6->f0x8_f32;
    v10 = v6->f0xc_f32;
    v11 = v6->f0x10_f32;
    v12 = v6->f0x14_f32;
    v13 = v6->f0x18_f32;
    v14 = v6->f0x1c_f32;
    v15 = v6->f0x20_f32;
    v16 = v6->f0x24_f32;
    v17 = v6->f0x28_f32;
    v18 = v6->f0x2c_f32;
    local_108 = as_u32(v7);
    local_104 = as_u32(v8);
    local_100 = as_u32(v9);
    local_fc = as_u32(v10);
    local_f8 = as_u32(v11);
    local_f4 = as_u32(v12);
    local_f0 = as_u32(v13);
    local_ec = as_u32(v14);
    local_e8 = as_u32(v15);
    local_e4 = as_u32(v16);
    local_e0 = as_u32(v17);
    local_dc = as_u32(v18);
    if (v1 != NULL) {
        local_d8 = *(uint128_u *)v1;
        local_c8 = *(uint128_u *)(v1 + 16);
        local_b8 = *(uint128_u *)(v1 + 32);
        if (v4 == 0) {
            return;
        }
        v19 = ((v4 - 1) >> 1) + 1;
        for (;;) {
            v20 = *(float_u *)v2;
            v21 = *(float_u *)(v2 + 4);
            v22 = v8 * v21 + v7 * v20;
            v23 = v10 * v21 + v9 * v20;
            v24 = v12 * v21 + v11 * v20;
            v25 = v14 * v21 + v13 * v20;
            v26 = v16 * v21 + v15 * v20;
            v27 = v18 * v21 + v17 * v20;
            if (v5 == 0) {
                v3->f0x0_f32 = v22;
                v3->f0x4_f32 = v23;
                v3->f0x8_f32 = v24;
                v3->f0xc_f32 = v25;
                v3->f0x10_f32 = v26;
                v28 = (void *)v3 + 20;
            } else {
                v3->f0x0_f32 = v22 + v3->f0x0_f32;
                v3->f0x4_f32 = v23 + v3->f0x4_f32;
                v3->f0x8_f32 = v24 + v3->f0x8_f32;
                v3->f0xc_f32 = v25 + v3->f0xc_f32;
                v3->f0x10_f32 = v26 + v3->f0x10_f32;
                v27 = v27 + v3->f0x14_f32;
                v28 = (void *)v3 + 20;
            }
            *(float_u *)v28 = v27;
            v29 = 0;
            do {
                v30 = (uint64_t)&local_108 + v29;
                *(uint128_u *)v30 = v_fadd32x4(*(uint128_u *)(local_5f + v29 - 121), *(uint128_u *)v30);
                v29 = v29 + 16;
            } while (v29 < 48);
            if (v19 == 1) break;
            v2 = v2 + 8;
            v3 = v28 + 4;
            v8 = as_f32(local_104);
            v7 = as_f32(local_108);
            v10 = as_f32(local_fc);
            v9 = as_f32(local_100);
            v12 = as_f32(local_f4);
            v11 = as_f32(local_f8);
            v14 = as_f32(local_ec);
            v13 = as_f32(local_f0);
            v16 = as_f32(local_e4);
            v15 = as_f32(local_e8);
            v18 = as_f32(local_dc);
            v17 = as_f32(local_e0);
            v19 = v19 - 1;
        }
    } else {
        if (v4 == 0) {
            return;
        }
        v31 = ((v4 - 1) >> 1) + 1;
        do {
            v32 = *(float_u *)v2;
            v33 = *(float_u *)(v2 + 4);
            v34 = v8 * v33 + v7 * v32;
            v35 = v10 * v33 + v9 * v32;
            v36 = v11 * v32;
            if (v5 == 0) {
                v3->f0x0_f32 = v34;
                v3->f0x4_f32 = v35;
                v3->f0x8_f32 = v12 * v33 + v36;
                v3->f0xc_f32 = v14 * v33 + v13 * v32;
                v37 = v6->f0x28_f32 * v32;
                v3->f0x10_f32 = v16 * v33 + v15 * v32;
                v38 = v18 * v33 + v37;
                v39 = (void *)v3 + 20;
            } else {
                v3->f0x0_f32 = v34 + v3->f0x0_f32;
                v3->f0x4_f32 = v35 + v3->f0x4_f32;
                v3->f0x8_f32 = v12 * v33 + v36 + v3->f0x8_f32;
                v40 = v6->f0x28_f32 * v32;
                v3->f0xc_f32 = v14 * v33 + v13 * v32 + v3->f0xc_f32;
                v3->f0x10_f32 = v16 * v33 + v15 * v32 + v3->f0x10_f32;
                v38 = v18 * v33 + v40 + v3->f0x14_f32;
                v39 = (void *)v3 + 20;
            }
            *(float_u *)v39 = v38;
            v2 = v2 + 8;
            v3 = v39 + 4;
            v31 = v31 - 1;
        } while (v31 != 0);
    }
    return;
}
