/* sub_14192bf30 @ 0x14192bf30
 * 682 bytes, 21 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192c106 sub_14177bcf0
 *   0x14192c143 sub_14177bcf0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14192bf30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192bf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_14192bf30_32 * */
    uint8_t _pad_0x28[24];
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
_Static_assert(sizeof(struct s_14192bf30_0) == 136, "");

struct s_14192bf30_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192bf30_32) == 16, "");

// 0x14192bf30 sub_14192bf30 (682 bytes)
// likely: that there is no result (heuristic)
void sub_14192bf30(struct s_14192bf30_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    void *v14;
    struct s_14192bf30_32 *v15, *v17;
    uint32_t v16, v18;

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
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v11 * v9 - v12 * v6) & 0x7fffffff)) > v10 * v5 + v7 * v8)) {
                        v13 = a1->f0x60_f32;
                        if (!(as_f32(as_u32(v12 * v2 - v13 * v9) & 0x7fffffff) > v10 * v4 + v3 * v8) && !(as_f32(as_u32(v13 * v6 - v11 * v2) & 0x7fffffff) > v7 * v4 + v3 * v5)) {
                            v14 = a2 + 24;
                            if (*(int32_u *)v14 > -1) goto continue_b17;
                            a1->f0x8_32 = a1->f0x8_32 | 4;
                            v15 = (struct s_14192bf30_32 *)a1->f0x20_64;
                            v16 = *(uint32_u *)v14 & 0x3fffffff;
                            if (v15->f0x4_32 == v15->f0x0_32) {
                                sub_14177bcf0(v15, 1);
                            }
                            *(uint32_u *)(v15->f0x8_64 + ((uint64_t)v15->f0x4_32 << 2)) = v16;
                            v15->f0x4_32 = v15->f0x4_32 + 1;
                            if ((*(uint32_u *)v14 & 0x40000000) == 0) goto continue_b17;
                            a1->f0x8_32 = a1->f0x8_32 | 4;
                            v17 = (struct s_14192bf30_32 *)a1->f0x20_64;
                            v18 = (*(uint32_u *)v14 & 0x3fffffff) + 1;
                            if (v17->f0x4_32 == v17->f0x0_32) {
                                sub_14177bcf0(v17, 1);
                            }
                            *(uint32_u *)(v17->f0x8_64 + ((uint64_t)v17->f0x4_32 << 2)) = v18;
                            v17->f0x4_32 = v17->f0x4_32 + 1;
                            goto continue_b17;
                        }
                    }
                }
            }
        }
        if ((*(uint32_u *)(a2 + 24) & 0x40000000) == 0) {
            a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
        }
    continue_b17:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
