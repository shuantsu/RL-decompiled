/* sub_14192b5b0 @ 0x14192b5b0
 * 817 bytes, 21 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192b811 sub_14192faf0
 *   0x14192b843 sub_14177bcf0
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14192b5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192b5b0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b5b0_1) == 24, "");

struct s_14192b5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_14192b5b0_32 * */
    uint64_t f0x20_64; /* struct s_14192b5b0_33 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b5b0_0) == 140, "");

struct s_14192b5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b5b0_32) == 40, "");

struct s_14192b5b0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b5b0_33) == 16, "");

// 0x14192b5b0 sub_14192b5b0 (817 bytes)
// likely: that there is no result (heuristic)
void sub_14192b5b0(struct s_14192b5b0_0 *a1, struct s_14192b5b0_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t v6, v29;
    uint16_t v8;
    uint32_t v12, v31;
    int32_t v22;
    struct s_14192b5b0_32 *v23;
    void *v24, *v27;
    uint64_t v25, v26, v28;
    struct s_14192b5b0_33 *v30;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = a1->f0x84_f32;
        v2 = a1->f0x6c_f32;
        v3 = a1->f0x78_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v6 = a2->f0x8_16;
        v7 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x34_f32;
        v8 = a2->f0xa_16;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v9 = v1 + v7;
        v10 = as_f32((uint32_t)v_sitof32x4(v6)) * a1->f0x38_f32;
        v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)v8)) * a1->f0x3c_f32;
        if (as_f32(as_u32(v3) & 0x7fffffff) > v2 + v9) {
            v12 = 0;
        } else {
            v13 = a1->f0x70_f32;
            v14 = v1 + v10;
            v15 = a1->f0x7c_f32 - v4;
            if (as_f32(as_u32(v15) & 0x7fffffff) > v13 + v14) {
                v12 = 0;
            } else {
                v16 = v1 + v11;
                v17 = a1->f0x80_f32 - v5;
                v18 = a1->f0x74_f32;
                if (as_f32(as_u32(v17) & 0x7fffffff) > v18 + v16) {
                    v12 = 0;
                } else {
                    v19 = a1->f0x64_f32;
                    v20 = a1->f0x68_f32;
                    if (as_f32(as_u32(v19 * v17 - v20 * v15) & 0x7fffffff) > v18 * v14 + v13 * v16) {
                        v12 = 0;
                    } else {
                        v21 = a1->f0x60_f32;
                        if (as_f32(as_u32(v20 * v3 - v21 * v17) & 0x7fffffff) > v18 * v9 + v2 * v16) {
                            v12 = 0;
                        } else {
                            v12 = !(as_f32(as_u32(v21 * v15 - v19 * v3) & 0x7fffffff) > v13 * v9 + v2 * v14);
                        }
                    }
                }
            }
        }
        v22 = a2->f0xc_32;
        if (v22 <= -1) {
            if (v12 == 0) goto L_b15;
            v23 = (struct s_14192b5b0_32 *)a1->f0x18_64;
            v24 = (void *)v23->f0x20_64;
            v25 = v23->f0x18_64 + (uint64_t)((uint32_t)v22 & 0x3fffffff) * 12;
            v26 = *(uint32_u *)(v25 + 4);
            v27 = v24 + (uint64_t)*(uint32_u *)v25 * 12;
            v28 = *(uint32_u *)(v25 + 8);
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v29 = sub_14192faf0((void *)a1 + 72, v27, v24 + v26 * 12, v24 + v28 * 12);
            if (!(as_f32((uint32_t)v29) >= a1->f0x88_f32)) {
                a1->f0x8_32 = a1->f0x8_32 | 4;
                v30 = (struct s_14192b5b0_33 *)a1->f0x20_64;
                v31 = a2->f0xc_32 & 0x3fffffff;
                if (v30->f0x4_32 == v30->f0x0_32) {
                    sub_14177bcf0(v30, 1);
                }
                *(uint32_u *)(v30->f0x8_64 + ((uint64_t)v30->f0x4_32 << 2)) = v31;
                v30->f0x4_32 = v30->f0x4_32 + 1;
            }
        }
        if (v12 != 0) goto continue_b17;
    L_b15:
        if (v22 >= 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x14_32 * 24;
        }
    continue_b17:
        a2 = (void *)a2 + 24;
    } while ((uint64_t)a2 < a3);
    return;
}
