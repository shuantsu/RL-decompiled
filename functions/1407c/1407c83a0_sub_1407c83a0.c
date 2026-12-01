/* sub_1407c83a0 @ 0x1407c83a0
 * 806 bytes, 24 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c85d6 sub_1402d7bd0
 *   0x1407c85f7 sub_140324c10
 *   0x1407c8677 sub_1402d7bd0
 *   0x1407c8698 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fe75c g_1424fe75c read 4
 * interface:
 *   signature: void sub_1407c83a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c83a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c83a0_2) == 16, "");

struct s_1407c83a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c83a0_1) == 12, "");

struct s_1407c83a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c83a0_0) == 860, "");

// 0x1407c83a0 sub_1407c83a0 (806 bytes)
// likely: that there is no result (heuristic)
void sub_1407c83a0(struct s_1407c83a0_0 *a1, struct s_1407c83a0_1 *a2, struct s_1407c83a0_2 *a3, uint32_t a4)
{
    int32_t v1, v3, v26, v27, v28, v31, v32, v34, v35, v36, v39;
    uint64_t v2, v4, v7, v9, v11, v12, v19, v29, v30, v37, v38;
    void *v5, *v6;
    float v8, v10, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25;
    uint32_t v33;
    uint8_t local_98[8];
    uint8_t local_88[8];
    uint8_t local_78[8];

    if (*(uint32_u *)&g_1424fe75c == 0 && a4 == 0) {
        v1 = a2->f0x8_32;
        if (v1 >= 1) {
            v2 = 0;
            v3 = v1;
            v4 = 0;
            do {
                v5 = (void *)a1->f0x60_64;
                v6 = (void *)a2->f0x0_64;
                v7 = (uint64_t)*(uint16_u *)(v6 + ((int64_t)((int32_t)(v2 + 1) % v3) << 1)) * 56 + (uint64_t)v5;
                v8 = *(float_u *)(v7 + 8);
                *(uint64_u *)local_98 = *(uint64_u *)v7;
                v9 = (uint64_t)*(uint16_u *)(v6 + ((int64_t)(int32_t)((uint32_t)v2 != 0 ? (uint32_t)v2 : (uint32_t)v3) << 1) - 2) * 56 + (uint64_t)v5;
                v10 = *(float_u *)(v9 + 8);
                v11 = (uint64_t)*(uint16_u *)(v6 + v4) * 56;
                *(uint64_u *)local_88 = *(uint64_u *)v9;
                v12 = v11 + (uint64_t)v5;
                if (a1->f0x2bc_32 != 0) {
                    v13 = *(float_u *)v12;
                    v14 = *(float_u *)(v12 + 4);
                    v15 = *(float_u *)(v12 + 8);
                    v16 = v14 * a1->f0x334_f32 + v13 * a1->f0x324_f32 + v15 * a1->f0x344_f32 + a1->f0x354_f32;
                    v17 = v14 * a1->f0x330_f32 + v13 * a1->f0x320_f32 + v15 * a1->f0x340_f32 + a1->f0x350_f32;
                    v18 = v14 * a1->f0x338_f32 + v13 * a1->f0x328_f32 + v15 * a1->f0x348_f32 + a1->f0x358_f32;
                } else {
                    v19 = *(uint64_u *)v12;
                    v18 = *(float_u *)(v12 + 8);
                    *(uint64_u *)local_78 = v19;
                    v16 = as_f32((uint32_t)(v19 >> 32));
                    v17 = *(float_u *)local_78;
                }
                v20 = *(float_u *)&local_88[4] - v16;
                v21 = *(float_u *)local_88 - v17;
                v22 = *(float_u *)&local_98[4] - v16;
                v23 = *(float_u *)local_98 - v17;
                v24 = v10 - v18;
                v25 = v8 - v18;
                if (!(0.0f > (v24 * v22 - v20 * v25) * 0.0f + (v21 * v25 - v24 * v23) * 0.0f + (v20 * v23 - v21 * v22))) goto continue_b13;
                v26 = a3->f0x8_32;
                v27 = a3->f0xc_32;
                v28 = v26 + 1;
                a3->f0x8_32 = v28;
                if (v28 > v27) {
                    v29 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v27, 4);
                    a3->f0xc_32 = v29;
                    v30 = a3->f0x0_64;
                    if (v30 != 0 || (int32_t)v29 >= 1) {
                        a3->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(a3->f0x0_64 + ((int64_t)v26 << 2)) = v2;
            continue_b13:
                v31 = a2->f0x8_32;
                v32 = (uint32_t)v2 + 1;
                v2 = (uint32_t)v32;
                v3 = v31;
                v4 = v4 + 2;
            } while (v32 < v3);
        }
        if (a3->f0x8_32 != 0) {
            return;
        }
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v33 = 0;
    for (;;) {
        v34 = a3->f0x8_32;
        v35 = a3->f0xc_32;
        v36 = v34 + 1;
        a3->f0x8_32 = v36;
        if (v36 <= v35) goto continue_b22;
        v37 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v35, 4);
        a3->f0xc_32 = v37;
        v38 = a3->f0x0_64;
        if (v38 != 0 || (int32_t)v37 >= 1) {
            a3->f0x0_64 = sub_140324c10(v38, (uint32_t)(v37 << 2), 8) /* likely */;
        }
    continue_b22:
        *(uint32_u *)(a3->f0x0_64 + ((int64_t)v34 << 2)) = v33;
        v39 = v33 + 1;
        if (v39 >= (int32_t)a2->f0x8_32) {
            return;
        }
        v33 = v39;
    }
}
