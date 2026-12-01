/* sub_14192bbd0 @ 0x14192bbd0
 * 852 bytes, 24 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192bdce sub_14192faf0
 *   0x14192bdfc sub_14177bcf0
 *   0x14192be5f sub_14192faf0
 *   0x14192be8f sub_14177bcf0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14192bbd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192bbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_14192bbd0_32 * */
    uint64_t f0x20_64; /* struct s_14192bbd0_33 * */
    uint8_t _pad_0x28[24];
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
_Static_assert(sizeof(struct s_14192bbd0_0) == 140, "");

struct s_14192bbd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192bbd0_32) == 40, "");

struct s_14192bbd0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192bbd0_33) == 16, "");

// 0x14192bbd0 sub_14192bbd0 (852 bytes)
// likely: that there is no result (heuristic)
void sub_14192bbd0(struct s_14192bbd0_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v14, *v17, *v20, *v22, *v28, *v31;
    int32_t v15;
    struct s_14192bbd0_32 *v16, *v27;
    uint64_t v18, v19, v21, v29, v30, v32;
    uint128_t v23, v33;
    struct s_14192bbd0_33 *v24, *v34;
    uint32_t v25, v26, v35;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a1->f0x84_f32;
        v2 = a1->f0x78_f32 - *(float_u *)a2;
        v3 = a1->f0x6c_f32;
        v4 = v1 + *(float_u *)(a2 + 12);
        if (!(as_f32(as_u32(v2) & 0x7fffffff) > v3 + v4)) {
            v5 = v1 + *(float_u *)(a2 + 16);
            v6 = a1->f0x7c_f32 - *(float_u *)(a2 + 4);
            v7 = a1->f0x70_f32;
            if (!(as_f32(as_u32(v6) & 0x7fffffff) > v7 + v5)) {
                v8 = v1 + *(float_u *)(a2 + 20);
                v9 = a1->f0x80_f32 - *(float_u *)(a2 + 8);
                v10 = a1->f0x74_f32;
                if (!(as_f32(as_u32(v9) & 0x7fffffff) > v10 + v8)) {
                    v11 = a1->f0x64_f32;
                    v12 = a1->f0x68_f32;
                    if (!(as_f32(as_u32(v11 * v9 - v12 * v6) & 0x7fffffff) > v10 * v5 + v7 * v8)) {
                        v13 = a1->f0x60_f32;
                        if (!(as_f32(as_u32(v12 * v2 - v13 * v9) & 0x7fffffff) > v10 * v4 + v3 * v8) && !(as_f32(as_u32(v13 * v6 - v11 * v2) & 0x7fffffff) > v7 * v4 + v3 * v5)) {
                            v14 = a2 + 24;
                            v15 = *(uint32_u *)v14;
                            if (v15 > -1) goto continue_b20;
                            v16 = (struct s_14192bbd0_32 *)a1->f0x18_64;
                            v17 = (void *)v16->f0x20_64;
                            v18 = v16->f0x18_64 + (uint64_t)((uint32_t)v15 & 0x3fffffff) * 12;
                            v19 = *(uint32_u *)(v18 + 4);
                            v20 = v17 + (uint64_t)*(uint32_u *)v18 * 12;
                            v21 = *(uint32_u *)(v18 + 8);
                            a1->f0x44_32 = a1->f0x44_32 + 1;
                            v22 = (void *)a1 + 72;
                            v23 = sub_14192faf0(v22, v20, v17 + v19 * 12, v17 + v21 * 12);
                            if (!(as_f32((uint32_t)v23) >= a1->f0x88_f32)) {
                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                v24 = (struct s_14192bbd0_33 *)a1->f0x20_64;
                                v25 = *(uint32_u *)v14 & 0x3fffffff;
                                if (v24->f0x4_32 == v24->f0x0_32) {
                                    sub_14177bcf0(v24, 1);
                                }
                                *(uint32_u *)(v24->f0x8_64 + ((uint64_t)v24->f0x4_32 << 2)) = v25;
                                v24->f0x4_32 = v24->f0x4_32 + 1;
                            }
                            v26 = *(uint32_u *)v14;
                            if (!((v26 >> 30) & 1)) goto continue_b20;
                            v27 = (struct s_14192bbd0_32 *)a1->f0x18_64;
                            v28 = (void *)v27->f0x20_64;
                            v29 = v27->f0x18_64 + (uint64_t)((v26 & 0x3fffffff) + 1) * 12;
                            v30 = *(uint32_u *)(v29 + 4);
                            v31 = v28 + (uint64_t)*(uint32_u *)v29 * 12;
                            v32 = *(uint32_u *)(v29 + 8);
                            a1->f0x44_32 = a1->f0x44_32 + 1;
                            v33 = sub_14192faf0(v22, v31, v28 + v30 * 12, v28 + v32 * 12);
                            if (as_f32((uint32_t)v33) >= a1->f0x88_f32) goto continue_b20;
                            a1->f0x8_32 = a1->f0x8_32 | 4;
                            v34 = (struct s_14192bbd0_33 *)a1->f0x20_64;
                            v35 = (*(uint32_u *)v14 & 0x3fffffff) + 1;
                            if (v34->f0x4_32 == v34->f0x0_32) {
                                sub_14177bcf0(v34, 1);
                            }
                            *(uint32_u *)(v34->f0x8_64 + ((uint64_t)v34->f0x4_32 << 2)) = v35;
                            v34->f0x4_32 = v34->f0x4_32 + 1;
                            goto continue_b20;
                        }
                    }
                }
            }
        }
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b20:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
