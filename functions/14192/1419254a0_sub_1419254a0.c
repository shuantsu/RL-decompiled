/* sub_1419254a0 @ 0x1419254a0
 * 961 bytes, 33 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419256ac sub_14177bcf0
 *   0x141925800 sub_14177bcf0
 * structure: 23 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419254a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419248f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1419254a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* struct s_1419254a0_32 * */
    uint64_t f0x20_64; /* struct s_1419254a0_36 * */
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* struct s_1419254a0_33 * */
    uint64_t f0x60_64; /* struct s_1419254a0_34 * */
    uint64_t f0x68_64; /* struct s_1419254a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419254a0_0) == 112, "");

struct s_1419254a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419254a0_32) == 40, "");

struct s_1419254a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419254a0_33) == 12, "");

struct s_1419254a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419254a0_34) == 12, "");

struct s_1419254a0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419254a0_35) == 12, "");

struct s_1419254a0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419254a0_36) == 16, "");

// 0x1419254a0 sub_1419254a0 (961 bytes)
// likely: that there is no result (heuristic)
void sub_1419254a0(struct s_1419254a0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    bool v1;
    uint32_t v2, v7, v13, v21, v23, v24, v27, v36, v38;
    void *v3, *v8, *v12, *v28;
    float v4, v5, v6, v15, v16, v17, v20, v30, v31, v32, v35;
    int32_t v9;
    struct s_1419254a0_32 *v10, *v25;
    uint64_t v11, v26;
    struct s_1419254a0_33 *v14, *v29;
    struct s_1419254a0_34 *v18, *v33;
    struct s_1419254a0_35 *v19, *v34;
    struct s_1419254a0_36 *v22, *v37;

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = a4 == 0;
        if (!v1) {
            v2 = 1;
            v3 = (void *)a1->f0x50_64;
            do {
                if ((a4 & v2) == 0) goto continue_b5;
                v4 = *(float_u *)(v3 + 4);
                v5 = *(float_u *)v3;
                v6 = *(float_u *)(v3 + 8);
                if (as_f32(as_u32(v5) & 0x7fffffff) * *(float_u *)(a2 + 12) + as_f32((uint32_t)((uint128_t)as_u32(v4) & 0x7fffffff)) * *(float_u *)(a2 + 16) + as_f32(as_u32(v6) & 0x7fffffff) * *(float_u *)(a2 + 20) >= v4 * *(float_u *)(a2 + 4) + v5 * *(float_u *)a2 + v6 * *(float_u *)(a2 + 8) + *(float_u *)(v3 + 12)) goto continue_b5;
                if ((*(uint32_u *)(a2 + 24) & 0x40000000) != 0) goto continue_b27;
                a2 = a2 + ((uint64_t)*(uint32_u *)(a2 + 28) << 5);
                goto continue_b27;
            continue_b5:
                v7 = v2 << 1;
                v2 = v7;
                v3 = v3 + 16;
            } while (v2 <= a4);
        }
        v8 = a2 + 24;
        v9 = *(uint32_u *)v8;
        if (v9 > -1) goto continue_b27;
        v10 = (struct s_1419254a0_32 *)a1->f0x18_64;
        v11 = v10->f0x18_64 + (uint64_t)((uint32_t)v9 & 0x3fffffff) * 12;
        a1->f0x58_64 = v10->f0x20_64 + (uint64_t)*(uint32_u *)v11 * 12;
        a1->f0x60_64 = v10->f0x20_64 + (uint64_t)*(uint32_u *)(v11 + 4) * 12;
        a1->f0x68_64 = v10->f0x20_64 + (uint64_t)*(uint32_u *)(v11 + 8) * 12;
        a1->f0x44_32 = a1->f0x44_32 + 1;
        v12 = (void *)a1->f0x50_64;
        if (!v1) {
            v13 = 1;
            do {
                if ((a4 & v13) == 0) goto continue_b13;
                v14 = (struct s_1419254a0_33 *)a1->f0x58_64;
                v15 = *(float_u *)(v12 + 4);
                v16 = *(float_u *)v12;
                v17 = *(float_u *)(v12 + 8);
                v18 = (struct s_1419254a0_34 *)a1->f0x60_64;
                v19 = (struct s_1419254a0_35 *)a1->f0x68_64;
                v20 = *(float_u *)(v12 + 12);
                if (!(v15 * v14->f0x4_f32 + v16 * v14->f0x0_f32 + v17 * v14->f0x8_f32 + v20 > 0.0f)) goto continue_b13;
                if (v15 * v18->f0x4_f32 + v16 * v18->f0x0_f32 + v17 * v18->f0x8_f32 + v20 > 0.0f) {
                    if (v15 * v19->f0x4_f32 + v16 * v19->f0x0_f32 + v17 * v19->f0x8_f32 + v20 > 0.0f) goto L_b17;
                }
            continue_b13:
                v21 = v13 << 1;
                v13 = v21;
                v12 = v12 + 16;
            } while (v13 <= a4);
        }
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v22 = (struct s_1419254a0_36 *)a1->f0x20_64;
        v23 = *(uint32_u *)v8 & 0x3fffffff;
        if (v22->f0x4_32 == v22->f0x0_32) {
            sub_14177bcf0(v22, 1);
        }
        *(uint32_u *)(v22->f0x8_64 + ((uint64_t)v22->f0x4_32 << 2)) = v23;
        v22->f0x4_32 = v22->f0x4_32 + 1;
    L_b17:
        v24 = *(uint32_u *)v8;
        if (!((v24 >> 30) & 1)) goto continue_b27;
        v25 = (struct s_1419254a0_32 *)a1->f0x18_64;
        v26 = v25->f0x18_64 + (uint64_t)((v24 & 0x3fffffff) + 1) * 12;
        a1->f0x58_64 = v25->f0x20_64 + (uint64_t)*(uint32_u *)v26 * 12;
        a1->f0x60_64 = v25->f0x20_64 + (uint64_t)*(uint32_u *)(v26 + 4) * 12;
        a1->f0x68_64 = v25->f0x20_64 + (uint64_t)*(uint32_u *)(v26 + 8) * 12;
        a1->f0x44_32 = a1->f0x44_32 + 1;
        if (!v1) {
            v27 = 1;
            v28 = (void *)a1->f0x50_64;
            do {
                if ((a4 & v27) == 0) goto continue_b23;
                v29 = (struct s_1419254a0_33 *)a1->f0x58_64;
                v30 = *(float_u *)(v28 + 4);
                v31 = *(float_u *)v28;
                v32 = *(float_u *)(v28 + 8);
                v33 = (struct s_1419254a0_34 *)a1->f0x60_64;
                v34 = (struct s_1419254a0_35 *)a1->f0x68_64;
                v35 = *(float_u *)(v28 + 12);
                if (!(v30 * v29->f0x4_f32 + v31 * v29->f0x0_f32 + v32 * v29->f0x8_f32 + v35 > 0.0f)) goto continue_b23;
                if (v30 * v33->f0x4_f32 + v31 * v33->f0x0_f32 + v32 * v33->f0x8_f32 + v35 > 0.0f) {
                    if (v30 * v34->f0x4_f32 + v31 * v34->f0x0_f32 + v32 * v34->f0x8_f32 + v35 > 0.0f) goto continue_b27;
                }
            continue_b23:
                v36 = v27 << 1;
                v27 = v36;
                v28 = v28 + 16;
            } while (v27 <= a4);
        }
        a1->f0x8_32 = a1->f0x8_32 | 4;
        v37 = (struct s_1419254a0_36 *)a1->f0x20_64;
        v38 = (*(uint32_u *)v8 & 0x3fffffff) + 1;
        if (v37->f0x4_32 == v37->f0x0_32) {
            sub_14177bcf0(v37, 1);
        }
        *(uint32_u *)(v37->f0x8_64 + ((uint64_t)v37->f0x4_32 << 2)) = v38;
        v37->f0x4_32 = v37->f0x4_32 + 1;
    continue_b27:
        a2 = a2 + 32;
    } while ((uint64_t)a2 < a3);
    return;
}
