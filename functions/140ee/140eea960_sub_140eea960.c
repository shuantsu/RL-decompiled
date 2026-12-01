/* sub_140eea960 @ 0x140eea960
 * 950 bytes, 36 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eea9f4 sub_140f14230
 *   0x140eeaa8e sub_1409d4760
 *   0x140eeaa9c sub_140eeb150
 *   0x140eeaad5 sub_140eeb490
 *   0x140eeab2d sub_140eeb490
 *   0x140eeab52 sub_140eeb800
 *   0x140eeac06 sub_140f0a0f0
 *   0x140eeac17 sub_140eeb880
 *   0x140eeacce sub_1409cf9b0
 * structure: 19 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140eea960(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ebe120_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140eea960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140eea960_32 * */
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[8];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[8];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* struct s_140eea960_33 * */
    uint64_t f0xb8_64; /* struct s_140eeb880_2 * */
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eea960_0) == 236, "");

struct s_140eea960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_140eeb800_2 * */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eea960_32) == 148, "");

struct s_140eea960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409cffc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eea960_33) == 160, "");

struct s_1409cffc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140eeb150_1; /* likely: accessed elsewhere (types.h) */

struct s_140eeb880_2; /* likely: accessed elsewhere (types.h) */

struct s_140eeb800_2; /* likely: accessed elsewhere (types.h) */

// 0x140eea960 sub_140eea960 (950 bytes)
// likely: the result (heuristic)
float sub_140eea960(struct s_140eea960_0 *a1, uint32_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v14, v18, v20;
    struct s_140eea960_32 *v5, *v15;
    uint128_t v11, v13, v22, v23, v24, v25;
    struct s_140eea960_33 *v12;
    uint32_t v16, v30, v31;
    uint64_t v17, v19, v32;
    void *v21;
    int32_t v26, v29, v33, v34, v35, v36, v37;
    struct s_1409cffc0_0 *v27;
    struct s_140eeb150_1 *v28;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t local_58;

    v1 = as_f32(a8);
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    v4 = as_f32(a5);
    a1->f0xb0_64 = a3;
    v5 = (struct s_140eea960_32 *)a1->f0x60_64;
    if (v5 != NULL) {
        v6 = a1->f0x68_f32;
        if (!f32_unordered(a4, v6) && !f32_lessgreater(a4, v6)) {
            v7 = a1->f0xa4_f32;
            if (!f32_unordered(v4, v7) && !f32_lessgreater(v4, v7)) {
                v8 = a1->f0xa8_f32;
                if (!f32_unordered(v3, v8) && !f32_lessgreater(v3, v8)) {
                    v9 = a1->f0x6c_f32;
                    if (!f32_unordered(v2, v9) && !f32_lessgreater(v2, v9)) {
                        v10 = a1->f0x70_f32;
                        if (!f32_unordered(v1, v10) && !f32_lessgreater(v1, v10)) {
                            v11 = (uint128_t)as_u32(v8);
                            goto L_b12;
                        }
                    }
                }
            }
        }
    }
    a1->f0x68_f32 = a4;
    a1->f0xa4_f32 = v4;
    a1->f0xa8_f32 = v3;
    a1->f0x6c_f32 = v2;
    a1->f0x70_f32 = v1;
    sub_140f14230(a1);
    v5 = (struct s_140eea960_32 *)a1->f0x60_64;
    v11 = a1->f0xa8_32;
L_b12:
    if (a2 == 0) {
        v12 = (struct s_140eea960_33 *)a1->f0xb0_64;
        v13 = a1->f0x9c_32;
        v14 = a1->f0x94_f32 + a1->f0x84_f32 + a1->f0x88_f32;
        local_88 = u128(0x3eaa7efa00000000, 0x0);
        sub_1409cf9b0(v12->f0x98_64, v13, v11, v14, a1->f0x98_32, 0, 0, 0, 0, &local_88, 0, 1);
    } else if (a2 == 1) {
        sub_140eeb800(a1, v11, v5->f0x88_64, a1->f0xb8_64);
        v15 = (struct s_140eea960_32 *)a1->f0x60_64;
        if ((int32_t)v15->f0x90_32 < 2) {
            return as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x60_64 + 144))) * a1->f0x7c_f32 + a1->f0xa8_f32 + a1->f0x7c_f32;
        }
        v16 = 1;
        v17 = 12;
        do {
            v18 = a1->f0x68_f32;
            v19 = v15->f0x88_64 + v17;
            v20 = *(float_u *)(v19 + 4);
            v21 = (void *)(a1->f0xb8_64 + (int64_t)(int32_t)v16 * 40);
            v22 = v_sitof32x4((uint128_t)v16);
            v23 = insert128(v22, as_u32(as_f32((uint32_t)v22) * a1->f0x7c_f32 + a1->f0xa8_f32), 0, 32);
            if (!(v18 > 0.0f)) {
                if (!(v20 > 0.0f)) {
                    v24 = 0x42c80000;
                } else {
                    v24 = (uint128_t)as_u32(v20);
                }
            } else if (!(v20 > 0.0f)) {
                v24 = (uint128_t)as_u32(v18);
            } else {
                v24 = (uint128_t)as_u32(f32_min_x86(v18, v20));
            }
            sub_140f0a0f0(v15, *(uint8_t *)v19, v24, *(uint32_u *)(v19 + 8) & 1, /*out xmm0*/ &v25);
            sub_140eeb880(a1, v23, v21, v25);
            v15 = (struct s_140eea960_32 *)a1->f0x60_64;
            v26 = v16 + 1;
            v16 = v26;
            v17 = v17 + 12;
        } while ((int32_t)v16 < (int32_t)v15->f0x90_32);
    } else {
        if (a2 != 2) {
            return as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x60_64 + 144))) * a1->f0x7c_f32 + a1->f0xa8_f32 + a1->f0x7c_f32;
        }
        if (!(a1->f0x68_f32 > 0.0f)) {
            return as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x60_64 + 144))) * a1->f0x7c_f32 + a1->f0xa8_f32 + a1->f0x7c_f32;
        }
        v27 = *(ptr_u *)(a1->f0xb0_64 + 152);
        local_58 = 0;
        local_78 = 0;
        local_68 = 0;
        v28 = (struct s_140eeb150_1 *)sub_1409d4760(v27, 0, 0, 0, 44, &local_78);
        sub_140eeb150(a1, v28);
        v29 = a1->f0xe8_32 - 1;
        if (v29 < 0) {
            v30 = 0;
        } else {
            v31 = 0;
            v32 = (int64_t)v29 * 40;
            v33 = v29;
            do {
                v30 = v31 + 1;
                sub_140eeb490(a1, v28, a1->f0xd8_64 + v32, v31);
                v34 = v33 - 1;
                v31 = v30;
                v32 = v32 - 40;
                v33 = v34;
            } while (v33 > -1);
        }
        v35 = a1->f0xe0_32 - 1;
        v36 = v35;
        while (v36 > (int32_t)a1->f0xe8_32) {
            sub_140eeb490(a1, v28, a1->f0xd8_64 + (int64_t)v36 * 40, v30);
            v37 = v36 - 1;
            v36 = v37;
            v30 = v30 + 1;
        }
    }
    return as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(a1->f0x60_64 + 144))) * a1->f0x7c_f32 + a1->f0xa8_f32 + a1->f0x7c_f32;
}
