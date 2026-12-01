/* sub_1419424a0 @ 0x1419424a0
 * 1169 bytes, 23 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141942632 sub_14193d4f0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419424a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419424a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419424a0_32 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1419424a0_34 * */
    uint64_t f0x20_64; /* struct s_1419424a0_33 * */
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419424a0_0) == 44, "");

struct s_1419424a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419424a0_32) == 32, "");

struct s_1419424a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419424a0_33) == 12, "");

struct s_1419424a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419424a0_34) == 92, "");

// 0x1419424a0 sub_1419424a0 (1169 bytes)
// likely: the result (heuristic)
int8_t sub_1419424a0(struct s_1419424a0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v4, v37, v40, v50, v53, v61, v68;
    struct s_1419424a0_32 *v2;
    void *v3, *v5, *v6, *v7, *v10, *v12;
    float v8, v9, v11, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v31, v32, v33, v34, v35, v36, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52,
        v54, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67;
    struct s_1419424a0_33 *v21;
    struct s_1419424a0_34 *v30, *v55, *v62;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;

    if (a2 == 0) {
        return 1;
    }
    v1 = a2;
    do {
        v2 = (struct s_1419424a0_32 *)a1->f0x8_64;
        v3 = (void *)v2->f0x10_64;
        v4 = v2->f0x18_64 + (uint64_t)*(uint32_u *)a3 * 12;
        v5 = v3 + (uint64_t)*(uint32_u *)v4 * 12;
        v6 = v3 + (uint64_t)*(uint32_u *)(v4 + 4) * 12;
        v7 = v5 + 8;
        v8 = *(float_u *)(v6 + 8) - *(float_u *)v7;
        v9 = *(float_u *)v6 - *(float_u *)v5;
        v10 = v3 + (uint64_t)*(uint32_u *)(v4 + 8) * 12;
        v11 = *(float_u *)(v10 + 8) - *(float_u *)v7;
        v12 = v5 + 4;
        v13 = *(float_u *)(v6 + 4) - *(float_u *)v12;
        v14 = *(float_u *)(v10 + 4) - *(float_u *)v12;
        v15 = *(float_u *)v10 - *(float_u *)v5;
        v16 = v13 * v11 - v8 * v14;
        v17 = v9 * v14 - v13 * v15;
        v18 = v8 * v15 - v9 * v11;
        v19 = f32_sqrt(v18 * v18 + v16 * v16 + v17 * v17);
        if (f32_lessgreater(v19, 0.0f)) {
            v20 = 1.0f / v19;
            v18 = v18 * v20;
            v16 = v16 * v20;
            v17 = v17 * v20;
        }
        v21 = (struct s_1419424a0_33 *)a1->f0x20_64;
        sub_14193d4f0(v5, v6, v10, v21, &local_a8);
        v22 = v21->f0x0_f32 - as_f32(local_a8);
        v23 = v21->f0x4_f32 - as_f32(local_a4);
        v24 = v21->f0x8_f32 - as_f32(local_a0);
        v25 = f32_sqrt(v23 * v23 + v22 * v22 + v24 * v24);
        if (!f32_lessgreater(v25, 0.0f)) {
            v26 = v22;
        } else {
            v27 = 1.0f / v25;
            v23 = v23 * v27;
            v26 = v22 * v27;
            v24 = v24 * v27;
        }
        v28 = v25 * v25;
        if (v25 > a1->f0x10_f32) goto continue_b20;
        v29 = v23 * v18 + v26 * v16 + v24 * v17;
        if (!(v29 >= 0.0f)) {
            v30 = (struct s_1419424a0_34 *)a1->f0x18_64;
            if (v29 > -0.9999f) {
                v31 = v25 * v28;
                v32 = v26 * v31;
                v33 = v23 * v31;
                v34 = v24 * v31;
                if (v25 >= a1->f0x28_f32) {
                    v35 = v30->f0x54_f32 - v33;
                    v30->f0x50_f32 = v30->f0x50_f32 - v32;
                    v36 = v30->f0x58_f32;
                    v30->f0x54_f32 = v35;
                    v30->f0x58_f32 = v36 - v34;
                    v37 = a1->f0x18_64 + 92;
                    *(float_u *)v37 = v28 + *(float_u *)v37;
                } else {
                    v38 = v30->f0x24_f32 - v33;
                    v30->f0x20_f32 = v30->f0x20_f32 - v32;
                    v39 = v30->f0x28_f32;
                    v30->f0x24_f32 = v38;
                    v30->f0x28_f32 = v39 - v34;
                    v40 = a1->f0x18_64 + 44;
                    *(float_u *)v40 = v28 + *(float_u *)v40;
                }
            } else {
                v41 = a1->f0x28_f32;
                v42 = v41 + v25;
                v43 = v42 * v42;
                v44 = v42 * v43;
                v45 = v26 * v44;
                v46 = v23 * v44;
                v47 = v24 * v44;
                if (v25 >= v41) {
                    v48 = v30->f0x44_f32 - v46;
                    v30->f0x40_f32 = v30->f0x40_f32 - v45;
                    v49 = v30->f0x48_f32;
                    v30->f0x44_f32 = v48;
                    v30->f0x48_f32 = v49 - v47;
                    v50 = a1->f0x18_64 + 76;
                    *(float_u *)v50 = v43 + *(float_u *)v50;
                } else {
                    v51 = v30->f0x34_f32 - v46;
                    v30->f0x30_f32 = v30->f0x30_f32 - v45;
                    v52 = v30->f0x38_f32;
                    v30->f0x34_f32 = v51;
                    v30->f0x38_f32 = v52 - v47;
                    v53 = a1->f0x18_64 + 60;
                    *(float_u *)v53 = v43 + *(float_u *)v53;
                }
            }
        } else {
            v54 = a1->f0x28_f32;
            if (!(v29 >= 0.9999f)) {
                if (!(v25 >= v54)) {
                    v55 = (struct s_1419424a0_34 *)a1->f0x18_64;
                    v56 = v54 - v25;
                    v57 = v56 * v56;
                    v58 = v56 * v57;
                    v59 = v23 * v58 + v55->f0x14_f32;
                    v60 = v24 * v58 + v55->f0x18_f32;
                    v55->f0x10_f32 = v26 * v58 + v55->f0x10_f32;
                    v55->f0x14_f32 = v59;
                    v55->f0x18_f32 = v60;
                    v61 = a1->f0x18_64 + 28;
                    *(float_u *)v61 = v57 + *(float_u *)v61;
                }
            } else if (!(v25 >= v54)) {
                v62 = (struct s_1419424a0_34 *)a1->f0x18_64;
                v63 = v54 - v25;
                v64 = v63 * v63;
                v65 = v63 * v64;
                v66 = v23 * v65 + v62->f0x4_f32;
                v67 = v24 * v65 + v62->f0x8_f32;
                v62->f0x0_f32 = v26 * v65 + v62->f0x0_f32;
                v62->f0x4_f32 = v66;
                v62->f0x8_f32 = v67;
                v68 = a1->f0x18_64 + 12;
                *(float_u *)v68 = v64 + *(float_u *)v68;
            }
        }
    continue_b20:
        a3 = a3 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
    return 1;
}
