/* sub_14192b330 @ 0x14192b330
 * 633 bytes, 20 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14192b50b sub_14177bcf0
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14192b330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14192ae20_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14192b330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_14192b330_32 * */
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
_Static_assert(sizeof(struct s_14192b330_0) == 136, "");

struct s_14192b330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192b330_32) == 16, "");

// 0x14192b330 sub_14192b330 (633 bytes)
// likely: that there is no result (heuristic)
void sub_14192b330(struct s_14192b330_0 *a1, void *a2, uint64_t a3)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t v5, v18;
    void *v15;
    int32_t v16;
    struct s_14192b330_32 *v17;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a1->f0x84_f32;
        v2 = a1->f0x78_f32 - *(float_u *)a2;
        v3 = a1->f0x6c_f32;
        v4 = v1 + *(float_u *)(a2 + 12);
        if (as_f32(as_u32(v2) & 0x7fffffff) > v3 + v4) {
            v5 = 0;
        } else {
            v6 = v1 + *(float_u *)(a2 + 16);
            v7 = a1->f0x7c_f32 - *(float_u *)(a2 + 4);
            v8 = a1->f0x70_f32;
            if (as_f32(as_u32(v7) & 0x7fffffff) > v8 + v6) {
                v5 = 0;
            } else {
                v9 = v1 + *(float_u *)(a2 + 20);
                v10 = a1->f0x80_f32 - *(float_u *)(a2 + 8);
                v11 = a1->f0x74_f32;
                if (as_f32(as_u32(v10) & 0x7fffffff) > v11 + v9) {
                    v5 = 0;
                } else {
                    v12 = a1->f0x64_f32;
                    v13 = a1->f0x68_f32;
                    if (as_f32((uint32_t)((uint128_t)as_u32(v12 * v10 - v13 * v7) & 0x7fffffff)) > v11 * v6 + v8 * v9) {
                        v5 = 0;
                    } else {
                        v14 = a1->f0x60_f32;
                        if (as_f32(as_u32(v13 * v2 - v14 * v10) & 0x7fffffff) > v11 * v4 + v3 * v9) {
                            v5 = 0;
                        } else {
                            v5 = !(as_f32(as_u32(v14 * v7 - v12 * v2) & 0x7fffffff) > v8 * v4 + v3 * v6);
                        }
                    }
                }
            }
        }
        v15 = a2 + 24;
        v16 = *(uint32_u *)v15;
        if (v16 <= -1) {
            if (v5 == 0) goto L_b14;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v17 = (struct s_14192b330_32 *)a1->f0x20_64;
            v18 = *(uint32_u *)v15 & 0x3fffffff;
            if (v17->f0x4_32 == v17->f0x0_32) {
                sub_14177bcf0(v17, 1);
            }
            *(uint32_u *)(v17->f0x8_64 + ((uint64_t)v17->f0x4_32 << 2)) = v18;
            v17->f0x4_32 = v17->f0x4_32 + 1;
        }
        if (v5 != 0) goto continue_b16;
    L_b14:
        if (v16 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b16:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
