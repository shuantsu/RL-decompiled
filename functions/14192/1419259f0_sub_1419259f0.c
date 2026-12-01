/* sub_1419259f0 @ 0x1419259f0
 * 1136 bytes, 32 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141925c7e sub_14177bcf0
 *   0x141925dd0 sub_14177bcf0
 * structure: 23 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419259f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1419259f0_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419259f0_1) == 20, "");

struct s_1419259f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1419259f0_32 * */
    uint64_t f0x20_64; /* struct s_1419259f0_36 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_1419259f0_33 * */
    uint64_t f0x60_64; /* struct s_1419259f0_34 * */
    uint64_t f0x68_64; /* struct s_1419259f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419259f0_0) == 112, "");

struct s_1419259f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419259f0_32) == 40, "");

struct s_1419259f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419259f0_33) == 12, "");

struct s_1419259f0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419259f0_34) == 12, "");

struct s_1419259f0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419259f0_35) == 12, "");

struct s_1419259f0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419259f0_36) == 16, "");

// 0x1419259f0 sub_1419259f0 (1136 bytes)
// likely: that there is no result (heuristic)
void sub_1419259f0(struct s_1419259f0_0 *a1, struct s_1419259f0_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v21, *v36;
    float v2, v3, v4, v8, v9, v10, v13, v14, v15, v23, v24, v25, v28, v38, v39, v40, v43;
    uint128_t v5, v6;
    uint16_t v7;
    bool v11;
    uint32_t v12, v16, v20, v29, v31, v32, v35, v44, v46;
    int32_t v17;
    struct s_1419259f0_32 *v18, *v33;
    uint64_t v19, v34;
    struct s_1419259f0_33 *v22, *v37;
    struct s_1419259f0_34 *v26, *v41;
    struct s_1419259f0_35 *v27, *v42;
    struct s_1419259f0_36 *v30, *v45;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        v1 = (void *)a1->f0x50_64;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v5 = v_sitof32x4((uint128_t)a2->f0x6_16);
        v6 = a2->f0x8_16;
        v7 = a2->f0xa_16;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v8 = as_f32((uint32_t)v5) * a1->f0x34_f32;
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) * a1->f0x3c_f32;
        v10 = as_f32((uint32_t)v_sitof32x4(v6)) * a1->f0x38_f32;
        v11 = a4 == 0;
        if (!v11) {
            v12 = 1;
            do {
                if ((a4 & v12) == 0) goto continue_b5;
                v13 = *(float_u *)(v1 + 4);
                v14 = *(float_u *)v1;
                v15 = *(float_u *)(v1 + 8);
                if (as_f32(as_u32(v14) & 0x7fffffff) * v8 + as_f32((uint32_t)((uint128_t)as_u32(v13) & 0x7fffffff)) * v10 + as_f32(as_u32(v15) & 0x7fffffff) * v9 >= v13 * v3 + v14 * v2 + v15 * v4 + *(float_u *)(v1 + 12)) goto continue_b5;
                if ((a2->f0xc_32 & 0x40000000) != 0) goto continue_b26;
                a2 = (void *)a2 + (uint64_t)a2->f0x10_32 * 20;
                goto continue_b26;
            continue_b5:
                v16 = v12 << 1;
                v12 = v16;
                v1 = v1 + 16;
            } while (v12 <= a4);
        }
        v17 = a2->f0xc_32;
        if (v17 > -1) goto continue_b26;
        v18 = (struct s_1419259f0_32 *)a1->f0x18_64;
        v19 = v18->f0x18_64 + (uint64_t)((uint32_t)v17 & 0x3fffffff) * 12;
        a1->f0x58_64 = v18->f0x20_64 + (uint64_t)*(uint32_u *)v19 * 12;
        a1->f0x60_64 = v18->f0x20_64 + (uint64_t)*(uint32_u *)(v19 + 4) * 12;
        a1->f0x68_64 = v18->f0x20_64 + (uint64_t)*(uint32_u *)(v19 + 8) * 12;
        a1->f0x44_32 = a1->f0x44_32 + 1;
        if (!v11) {
            v20 = 1;
            v21 = (void *)a1->f0x50_64;
            do {
                if ((a4 & v20) == 0) goto continue_b12;
                v22 = (struct s_1419259f0_33 *)a1->f0x58_64;
                v23 = *(float_u *)(v21 + 4);
                v24 = *(float_u *)v21;
                v25 = *(float_u *)(v21 + 8);
                v26 = (struct s_1419259f0_34 *)a1->f0x60_64;
                v27 = (struct s_1419259f0_35 *)a1->f0x68_64;
                v28 = *(float_u *)(v21 + 12);
                if (!(v23 * v22->f0x4_f32 + v24 * v22->f0x0_f32 + v25 * v22->f0x8_f32 + v28 > 0.0f)) goto continue_b12;
                if (v23 * v26->f0x4_f32 + v24 * v26->f0x0_f32 + v25 * v26->f0x8_f32 + v28 > 0.0f) {
                    if (v23 * v27->f0x4_f32 + v24 * v27->f0x0_f32 + v25 * v27->f0x8_f32 + v28 > 0.0f) goto L_b16;
                }
            continue_b12:
                v29 = v20 << 1;
                v20 = v29;
                v21 = v21 + 16;
            } while (v20 <= a4);
        }
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v30 = (struct s_1419259f0_36 *)a1->f0x20_64;
        v31 = a2->f0xc_32 & 0x3fffffff;
        if (v30->f0x4_32 == v30->f0x0_32) {
            sub_14177bcf0(v30, 1);
        }
        *(uint32_u *)(v30->f0x8_64 + ((uint64_t)v30->f0x4_32 << 2)) = v31;
        v30->f0x4_32 = v30->f0x4_32 + 1;
    L_b16:
        v32 = a2->f0xc_32;
        if (!((v32 >> 30) & 1)) goto continue_b26;
        v33 = (struct s_1419259f0_32 *)a1->f0x18_64;
        v34 = v33->f0x18_64 + (uint64_t)((v32 & 0x3fffffff) + 1) * 12;
        a1->f0x58_64 = v33->f0x20_64 + (uint64_t)*(uint32_u *)v34 * 12;
        a1->f0x60_64 = v33->f0x20_64 + (uint64_t)*(uint32_u *)(v34 + 4) * 12;
        a1->f0x68_64 = v33->f0x20_64 + (uint64_t)*(uint32_u *)(v34 + 8) * 12;
        a1->f0x44_32 = a1->f0x44_32 + 1;
        if (!v11) {
            v35 = 1;
            v36 = (void *)a1->f0x50_64;
            do {
                if ((a4 & v35) == 0) goto continue_b22;
                v37 = (struct s_1419259f0_33 *)a1->f0x58_64;
                v38 = *(float_u *)(v36 + 4);
                v39 = *(float_u *)v36;
                v40 = *(float_u *)(v36 + 8);
                v41 = (struct s_1419259f0_34 *)a1->f0x60_64;
                v42 = (struct s_1419259f0_35 *)a1->f0x68_64;
                v43 = *(float_u *)(v36 + 12);
                if (!(v38 * v37->f0x4_f32 + v39 * v37->f0x0_f32 + v40 * v37->f0x8_f32 + v43 > 0.0f)) goto continue_b22;
                if (v38 * v41->f0x4_f32 + v39 * v41->f0x0_f32 + v40 * v41->f0x8_f32 + v43 > 0.0f) {
                    if (v38 * v42->f0x4_f32 + v39 * v42->f0x0_f32 + v40 * v42->f0x8_f32 + v43 > 0.0f) goto continue_b26;
                }
            continue_b22:
                v44 = v35 << 1;
                v35 = v44;
                v36 = v36 + 16;
            } while (v35 <= a4);
        }
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v45 = (struct s_1419259f0_36 *)a1->f0x20_64;
        v46 = (a2->f0xc_32 & 0x3fffffff) + 1;
        if (v45->f0x4_32 == v45->f0x0_32) {
            sub_14177bcf0(v45, 1);
        }
        *(uint32_u *)(v45->f0x8_64 + ((uint64_t)v45->f0x4_32 << 2)) = v46;
        v45->f0x4_32 = v45->f0x4_32 + 1;
    continue_b26:
        a2 = (void *)a2 + 20;
    } while ((uint64_t)a2 < a3);
    return;
}
