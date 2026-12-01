/* sub_14192c590 @ 0x14192c590
 * 760 bytes, 21 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192c7b3 sub_14177bcf0
 *   0x14192c7f0 sub_14177bcf0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14192c590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192c590_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c590_1) == 20, "");

struct s_14192c590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_14192c590_32 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c590_0) == 136, "");

struct s_14192c590_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192c590_32) == 16, "");

// 0x14192c590 sub_14192c590 (760 bytes)
// likely: that there is no result (heuristic)
void sub_14192c590(struct s_14192c590_0 *a1, struct s_14192c590_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t v6;
    uint16_t v8;
    struct s_14192c590_32 *v21, *v23;
    uint32_t v22, v24;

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
        if (!(as_f32(as_u32(v3) & 0x7fffffff) > v2 + v9)) {
            v12 = v1 + v10;
            v13 = a1->f0x70_f32;
            v14 = a1->f0x7c_f32 - v4;
            if (!(as_f32(as_u32(v14) & 0x7fffffff) > v13 + v12)) {
                v15 = v1 + v11;
                v16 = a1->f0x74_f32;
                v17 = a1->f0x80_f32 - v5;
                if (!(as_f32(as_u32(v17) & 0x7fffffff) > v16 + v15)) {
                    v18 = a1->f0x64_f32;
                    v19 = a1->f0x68_f32;
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v18 * v17 - v19 * v14) & 0x7fffffff)) > v16 * v12 + v13 * v15)) {
                        v20 = a1->f0x60_f32;
                        if (!(as_f32(as_u32(v19 * v3 - v20 * v17) & 0x7fffffff) > v16 * v9 + v2 * v15)) {
                            if (!(as_f32(as_u32(v20 * v14 - v18 * v3) & 0x7fffffff) > v13 * v9 + v2 * v12)) {
                                if ((int32_t)a2->f0xc_32 > -1) goto continue_b17;
                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                v21 = (struct s_14192c590_32 *)a1->f0x20_64;
                                v22 = a2->f0xc_32 & 0x3fffffff;
                                if (v21->f0x4_32 == v21->f0x0_32) {
                                    sub_14177bcf0(v21, 1);
                                }
                                *(uint32_u *)(v21->f0x8_64 + ((uint64_t)v21->f0x4_32 << 2)) = v22;
                                v21->f0x4_32 = v21->f0x4_32 + 1;
                                if ((a2->f0xc_32 & 0x40000000) == 0) goto continue_b17;
                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                v23 = (struct s_14192c590_32 *)a1->f0x20_64;
                                v24 = (a2->f0xc_32 & 0x3fffffff) + 1;
                                if (v23->f0x4_32 == v23->f0x0_32) {
                                    sub_14177bcf0(v23, 1);
                                }
                                *(uint32_u *)(v23->f0x8_64 + ((uint64_t)v23->f0x4_32 << 2)) = v24;
                                v23->f0x4_32 = v23->f0x4_32 + 1;
                                goto continue_b17;
                            }
                        }
                    }
                }
            }
        }
        if ((a2->f0xc_32 & 0x40000000) == 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
        }
    continue_b17:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
