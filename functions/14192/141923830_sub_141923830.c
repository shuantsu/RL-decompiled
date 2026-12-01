/* sub_141923830 @ 0x141923830
 * 654 bytes, 21 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141923a14 sub_141920440
 *   0x141923a70 sub_141920b10
 *   0x141923a7f sub_141920140
 *   0x141923a8f sub_141923010
 *   0x141923a9e sub_141923010
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141923830(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141920140_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141923830_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141923830_33 * */
    uint64_t f0x30_64; /* struct s_141923830_32 * */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923830_0) == 64, "");

struct s_141923830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923830_32) == 104, "");

struct s_141923830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* pointer */
    uint8_t _pad_0x250[40];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[264];
    uint64_t f0x388_64; /* pointer */
    uint8_t _pad_0x390[16];
    uint64_t f0x3a0_64; /* pointer */
    uint8_t _pad_0x3a8[16];
    uint64_t f0x3b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923830_33) == 960, "");

// 0x141923830 sub_141923830 (654 bytes)
// likely: the result (heuristic)
int32_t sub_141923830(struct s_141923830_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v5, v11, v13, v17, v18, v19, v23, v25;
    struct s_141923830_32 *v4, *v21;
    uint32_t v6, v7, v8, v20, v22, v24, v26, v27, v28;
    void *v9, *v12, *v14, *v15, *v16;
    struct s_141923830_33 *v10;

    v1 = a2;
    v2 = v1 ^ 1;
    *(uint32_u *)(a1->f0x38_64 + (((*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 72) + (v2 >> 1 << 2)) << 1) | (uint64_t)((uint32_t)v2 & 1)) << 2)) = a1->f0x4_32;
    v3 = v1 << 2;
    v4 = (struct s_141923830_32 *)a1->f0x30_64;
    v5 = v4->f0x18_64;
    v6 = *(uint32_u *)(v3 + v5);
    if (v6 != -1) {
        v7 = v1;
        v8 = v6;
        for (;;) {
            v9 = (void *)a1->f0x38_64;
            v10 = (struct s_141923830_33 *)a1->f0x28_64;
            v11 = v10->f0x278_64 + ((uint64_t)*(uint32_u *)(v9 + (((*(uint32_u *)(v4->f0x48_64 + (v1 >> 1 << 2)) << 1) | (uint64_t)((uint32_t)v1 & 1)) << 2)) << 1);
            if (*(int8_t *)v11 <= -1) {
                v12 = (void *)v10->f0x248_64;
                v13 = v10->f0x388_64 + ((uint64_t)(*(uint32_u *)(v4->f0x30_64 + v3) / 3 * 3) << 2);
                v14 = v12 + ((uint64_t)*(uint32_u *)(v13 + 4) << 4);
                v15 = v12 + ((uint64_t)*(uint32_u *)v13 << 4);
                v16 = v12 + ((uint64_t)*(uint32_u *)(v13 + 8) << 4);
                if (a4 != (uint8_t)((*(float_u *)(v14 + 4) + *(float_u *)(v15 + 4) + *(float_u *)(v16 + 4)) * a1->f0x18_f32 + (*(float_u *)v14 + *(float_u *)v15 + *(float_u *)v16) * a1->f0x14_f32 + (*(float_u *)(v14 + 8) + *(float_u *)(v15 + 8) + *(float_u *)(v16 + 8)) * a1->f0x1c_f32 > a1->f0x20_f32)) {
                    if ((uint8_t)sub_141920b10(a1) == 0) {
                        return 0xffffffff;
                    }
                    v17 = sub_141920140(a1, a1->f0x4_32);
                    a1->f0x4_32 = v17;
                    v18 = sub_141923010(a1, v7, (uint32_t)v17);
                    break;
                }
            }
            v19 = v8;
            v20 = *(uint32_u *)(v4->f0x60_64 + (v19 >> 1 << 2));
            if (v20 != -1) {
                *(uint32_u *)(v9 + (((v20 << 1) | (uint64_t)(v8 & 1)) << 2)) = a1->f0x4_32;
            }
            v21 = (struct s_141923830_32 *)a1->f0x30_64;
            v22 = *(uint32_u *)(v21->f0x18_64 + (v19 << 2));
            *(uint32_u *)(a1->f0x38_64 + (((*(uint32_u *)(v21->f0x48_64 + ((uint64_t)v22 >> 1 << 2)) << 1) | (uint64_t)(v22 & 1)) << 2)) = a1->f0x4_32;
            v23 = (uint64_t)*(uint32_u *)(*(uint64_u *)(a1->f0x30_64 + 48) + ((uint64_t)v22 << 2)) << 2;
            *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 904) + v23) = a1->f0x4_32;
            v24 = *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 928) + v23);
            if (a1->f0xc_32 != v24) {
                if (a1->f0x8_32 != v24) {
                    v25 = v24;
                } else {
                    v26 = a1->f0x4_32;
                    if (a1->f0x0_32 == v26) {
                        v25 = v24;
                    } else {
                        v25 = sub_141920440(a1, v24, v26);
                    }
                }
                a1->f0x10_32 = v25;
                a1->f0xc_32 = v25;
            }
            v27 = v22 ^ 1;
            *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 928) + v23) = a1->f0x10_32;
            *(uint32_u *)(*(uint64_u *)(a1->f0x28_64 + 952) + ((uint64_t)a1->f0x10_32 << 2)) = a1->f0x4_32;
            if (v27 == a3) {
                sub_141923010(a1, v27, a1->f0x0_32);
                return 0xffffffff;
            }
            v4 = (struct s_141923830_32 *)a1->f0x30_64;
            v3 = (uint64_t)v27 << 2;
            v28 = *(uint32_u *)(v3 + v4->f0x18_64);
            if (v28 == -1) {
                return 0xffffffff;
            }
            v1 = v27;
            v7 = v27;
            v8 = v28;
        }
    } else {
        v18 = (uint32_t)v5 | v6;
    }
    return v18;
}
