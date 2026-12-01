/* sub_1414353f0 @ 0x1414353f0
 * 2309 bytes, 25 blocks, 475 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x141435660 sqrtf (import)
 *   0x1414356fc sub_141433b10
 *   0x14143572c sqrtf (import)
 *   0x1414357b2 sqrtf (import)
 *   0x141435858 sub_141433b10
 *   0x141435888 sqrtf (import)
 *   0x141435ae4 sqrtf (import)
 *   0x141435b50 sqrtf (import)
 *   0x141435c22 sub_141433c00
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1414353f0: likely: the text leaves out a computation its likely facts hide: fmul at 0x141435ad5 from fsub at 0x141435acc (a likely result or argument list); taken back: the likely argument lists of the calls at 0x141435ae4, 0x141435b50
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: f32@xmm0 sub_1414353f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414353f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414353f0_3) == 12, "");

struct s_1414353f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414353f0_1) == 8, "");

struct s_1414353f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414353f0_2) == 12, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x34_32 */

struct s_1414353f0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            uint8_t f0xd0_8;
            uint8_t f0xd1_8;
            uint8_t f0xd2_8;
            uint8_t f0xd3_8;
            uint8_t f0xd4_8;
            uint8_t f0xd5_8;
            uint8_t f0xd6_8;
            uint8_t f0xd7_8;
            uint8_t f0xd8_8;
            uint8_t f0xd9_8;
            uint8_t f0xda_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[212];
            uint16_t f0xd4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414353f0_32) == 219, "");

struct s_1414353f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[5];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414353f0_33) == 58, "");

// 0x1414353f0 sub_1414353f0 (2309 bytes)
// likely: the result (heuristic)
float sub_1414353f0(struct class_1420149d8 *this, struct s_1414353f0_1 *a2, struct s_1414353f0_2 *a3, struct s_1414353f0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1414353f0_33 *v1;
    struct s_1414353f0_32 *v2;
    uint32_t v3, v8;
    float v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v52, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v69, v70, v71,
        v72, v73, v75, v78, v79, v80, v81, v82;
    uint8_t v9, v49, v51, v76, v77;
    uint64_t v21, v37, v50;
    bool v53, v61;
    uint128_t v68, v74;

    v1 = (struct s_1414353f0_33 *)a5;
    v2 = (struct s_1414353f0_32 *)a6;
    v2->f0x0_32 = v2->f0x10_32;
    v2->f0x4_32 = v2->f0x14_32;
    v2->f0x30_32 = v2->f0x40_32;
    v2->f0x34_32 = v2->f0x44_32;
    v2->f0x8_32 = v2->f0x18_32;
    v2->f0xc_32 = v2->f0x1c_32;
    v2->f0x38_32 = v2->f0x48_32;
    v2->f0x3c_32 = v2->f0x4c_32;
    v2->f0x10_32 = v2->f0x20_32;
    v2->f0x14_32 = v2->f0x24_32;
    v2->f0x40_32 = v2->f0x50_32;
    v2->f0x44_32 = v2->f0x54_32;
    v2->f0x18_32 = v2->f0x28_32;
    v2->f0x1c_32 = v2->f0x2c_32;
    v2->f0x48_32 = v2->f0x58_32;
    v2->f0x4c_32 = v2->f0x5c_32;
    v3 = v2->f0x88_32;
    v4 = (a4->f0x4_f32 - a3->f0x4_f32) / a3->f0x8_f32;
    v5 = (a3->f0x0_f32 - a4->f0x0_f32) / a3->f0x8_f32;
    v2->f0x20_f32 = v4 * v1->f0x0_f32;
    v2->f0x24_f32 = v5 * v1->f0x0_f32;
    v2->f0x50_f32 = v4 * v1->f0x4_f32;
    v2->f0x54_f32 = v5 * v1->f0x4_f32;
    v2->f0x28_f32 = v4 * v1->f0xc_f32;
    v2->f0x2c_f32 = v5 * v1->f0xc_f32;
    v6 = v4 * v1->f0x10_f32;
    v2->f0x58_f32 = v6;
    v7 = v5 * v1->f0x10_f32;
    v2->f0x70_32 = v3;
    v2->f0x74_32 = v2->f0x8c_32;
    v2->f0x78_32 = v2->f0x90_32;
    v2->f0x7c_32 = v2->f0x94_32;
    v8 = v2->f0x98_32;
    v2->f0x5c_f32 = v7;
    v2->f0x80_32 = v8;
    v2->f0x84_32 = v2->f0x9c_32;
    v2->f0x88_32 = v2->f0xa0_32;
    v2->f0x8c_32 = v2->f0xa4_32;
    v2->f0x90_32 = v2->f0xa8_32;
    v2->f0x94_32 = v2->f0xac_32;
    v2->f0x98_32 = v2->f0xb0_32;
    v2->f0x9c_32 = v2->f0xb4_32;
    v2->f0xd0_8 = v2->f0xd2_8;
    v2->f0xd1_8 = v2->f0xd3_8;
    v2->f0xd2_8 = v2->f0xd4_8;
    v2->f0xd3_8 = v2->f0xd5_8;
    v9 = v1->f0x39_8;
    v10 = a4->f0x8_f32 + a3->f0x8_f32;
    *(uint8_t *)&a6 = 1;
    v11 = v10 * this->f0x34_f32;
    if (v9 == 0) {
        v12 = v2->f0x18_f32;
        v13 = v2->f0x1c_f32;
        v14 = (v12 + v2->f0x8_f32) * 0.5f;
        v15 = (v13 + v2->f0xc_f32) * 0.5f;
        v16 = v14 * v14;
        v17 = as_f32((uint32_t)sqrtf(v15 * v15 + v16, v16) /* likely */);
        v2->f0x64_f32 = v17;
        v2->f0x60_f32 = v17 * v1->f0x1c_f32;
        v18 = v17 * v1->f0x18_f32;
        v2->f0x6c_f32 = v18;
        v2->f0x68_f32 = v18 * v1->f0x20_f32;
        v19 = a3->f0x4_f32;
        v20 = a3->f0x0_f32;
        sub_141433b10(a2->f0x0_f32 - v12, a2->f0x4_f32 - v13, v20 - v12, v19 - v13, v20 - v2->f0x28_f32, v19 - v2->f0x2c_f32, a4->f0x0_f32 - v2->f0x28_f32, a4->f0x4_f32 - v2->f0x2c_f32, (void *)v2 + 160, (void *)v2 + 164, v11, /*out rax*/ &v21);
        if ((uint8_t)v21 == 0) goto L_1414358e6;
        v22 = v2->f0xa4_f32 - a3->f0x4_f32;
        v23 = v2->f0xa0_f32;
        v24 = v23 - a3->f0x0_f32;
        v25 = v24 * v24;
        v26 = as_f32((uint32_t)sqrtf(v22 * v22 + v25, v25) /* likely */);
        v2->f0xb0_f32 = v26;
        v2->f0xb4_f32 = v26 * v1->f0x18_f32;
        v27 = a3->f0x0_f32;
        v28 = v2->f0xa4_f32;
        v2->f0xa8_f32 = v27 - (v23 - v27) * v1->f0x18_f32;
        v29 = a3->f0x4_f32;
        v2->f0xac_f32 = v29 - (v28 - v29) * v1->f0x18_f32;
    } else {
        v30 = v2->f0x48_f32;
        v31 = v2->f0x4c_f32;
        v32 = (v30 + v2->f0x38_f32) * 0.5f;
        v33 = (v31 + v2->f0x3c_f32) * 0.5f;
        v34 = v32 * v32;
        v35 = as_f32((uint32_t)sqrtf(v33 * v33 + v34, v34) /* likely */);
        v2->f0x6c_f32 = v35;
        v2->f0x68_f32 = v35 * v1->f0x20_f32;
        v36 = v35 * v1->f0x18_f32;
        v2->f0x64_f32 = v36;
        v2->f0x60_f32 = v36 * v1->f0x1c_f32;
        sub_141433b10(v30 + a2->f0x0_f32, v31 + a2->f0x4_f32, v30 + a3->f0x0_f32, v31 + a3->f0x4_f32, v6 + a3->f0x0_f32, v7 + a3->f0x4_f32, v6 + a4->f0x0_f32, v7 + a4->f0x4_f32, (void *)v2 + 168, (void *)v2 + 172, v11, /*out rax*/ &v37);
        if ((uint8_t)v37 == 0) goto L_1414358e6;
        v38 = v2->f0xac_f32 - a3->f0x4_f32;
        v39 = v2->f0xa8_f32;
        v40 = v39 - a3->f0x0_f32;
        v41 = v40 * v40;
        v42 = as_f32((uint32_t)sqrtf(v38 * v38 + v41, v41) /* likely */);
        v2->f0xb4_f32 = v42;
        v2->f0xb0_f32 = v42 * v1->f0x18_f32;
        v43 = a3->f0x0_f32;
        v44 = v2->f0xac_f32;
        v2->f0xa0_f32 = v43 - (v39 - v43) * v1->f0x18_f32;
        v45 = a3->f0x4_f32;
        v2->f0xa4_f32 = v45 - (v44 - v45) * v1->f0x18_f32;
    }
    *(uint8_t *)&a6 = 0;
    v2->f0xd4_16 = 0;
L_1414358e6:
    v2->f0xd6_8 = v2->f0xd7_8;
    v2->f0xd7_8 = v2->f0xd8_8;
    v46 = a3->f0x4_f32;
    v47 = a3->f0x0_f32;
    v48 = (a4->f0x0_f32 - v47) * (v46 - a2->f0x4_f32) - (v47 - a2->f0x0_f32) * (a4->f0x4_f32 - v46);
    v49 = v48 > 0.0f;
    v50 = (__clobbered_rdx & 0xffffffffffffff00) | v49;
    v51 = a6;
    v2->f0xd8_8 = v49;
    if (v51 != 0) {
        v52 = a3->f0x0_f32;
        v53 = v1->f0x39_8 == 0;
        if (v53) {
            v54 = v52 - v2->f0x18_f32;
        } else {
            v54 = v52 + v2->f0x48_f32;
        }
        v55 = a3->f0x4_f32;
        if (v53) {
            v56 = v55 - v2->f0x1c_f32;
        } else {
            v56 = v55 + v2->f0x4c_f32;
        }
        v57 = a4->f0x4_f32;
        v58 = a4->f0x0_f32;
        v59 = a2->f0x4_f32;
        v60 = (v55 - v59) * (v54 - v52) - (v52 - a2->f0x0_f32) * (v56 - v55);
        v61 = 0.0f > (v57 - v55) * (v54 - v58) - (v58 - v52) * (v56 - v57);
        if ((0.0f > v60) ^ v61) {
            v62 = (v55 - (v57 + v59) * 0.5f) * 1024.0f;
            v63 = (v52 - (v58 + a2->f0x0_f32) * 0.5f) * 1024.0f;
            if (!(v48 > 0.0f)) {
                v2->f0xa0_f32 = v52 - v2->f0x18_f32;
                v2->f0xa4_f32 = a3->f0x4_f32 - v2->f0x1c_f32;
                v2->f0xb0_32 = v1->f0x2c_32;
                v2->f0xd4_8 = 1;
                v64 = v63 + a3->f0x0_f32;
                v2->f0xa8_f32 = v64;
                v65 = v62 + a3->f0x4_f32;
                v2->f0xac_f32 = v65;
                v66 = v65 - a3->f0x4_f32;
                v67 = v64 - a3->f0x0_f32;
                v68 = (uint128_t)as_u32(v66 * v66 + v67 * v67);
                v2->f0xb4_32 = (uint32_t)sqrtf(v61, v50, v60, v68);
                v2->f0xd5_8 = 0;
            } else {
                v69 = v2->f0x4c_f32;
                v2->f0xa8_f32 = v52 + v2->f0x48_f32;
                v2->f0xac_f32 = v69 + a3->f0x4_f32;
                v2->f0xb4_32 = v1->f0x30_32;
                v2->f0xd5_8 = 1;
                v70 = v63 + a3->f0x0_f32;
                v2->f0xa0_f32 = v70;
                v71 = v62 + a3->f0x4_f32;
                v2->f0xa4_f32 = v71;
                v72 = v71 - a3->f0x4_f32;
                v73 = v70 - a3->f0x0_f32;
                v74 = (uint128_t)as_u32(v72 * v72 + v73 * v73);
                v2->f0xb0_32 = (uint32_t)sqrtf(v61, v50, v60, v74);
                v2->f0xd4_8 = 0;
            }
        } else {
            v75 = v2->f0x4c_f32;
            v2->f0xa0_f32 = v52 - v2->f0x18_f32;
            v2->f0xa4_f32 = a3->f0x4_f32 - v2->f0x1c_f32;
            v2->f0xb0_32 = v1->f0x2c_32;
            v2->f0xa8_f32 = a3->f0x0_f32 + v2->f0x48_f32;
            v2->f0xac_f32 = v75 + a3->f0x4_f32;
            v2->f0xb4_32 = v1->f0x30_32;
            v2->f0xd4_16 = 0;
        }
    }
    v76 = v2->f0xd7_8;
    v2->f0xd9_8 = v2->f0xda_8;
    if (v76 == 0) {
        v77 = v2->f0xd2_8;
    } else {
        v77 = v2->f0xd3_8;
    }
    v2->f0xda_8 = v77;
    if (v77 == 0) {
        v2->f0xda_8 = (uint8_t)sub_141433c00(v2->f0x88_32, v2->f0x8c_32, v2->f0x90_32, v2->f0x94_32, v2->f0xa0_32, v2->f0xa4_32, v2->f0xa8_32, v2->f0xac_32, v11);
    }
    v78 = v2->f0x8c_f32;
    v79 = v2->f0x90_f32;
    v2->f0xb8_f32 = (v2->f0x88_f32 - a2->f0x0_f32) * v1->f0x1c_f32 + a2->f0x0_f32;
    v80 = v2->f0x94_f32;
    v2->f0xbc_f32 = (v78 - a2->f0x4_f32) * v1->f0x1c_f32 + a2->f0x4_f32;
    v81 = v2->f0x98_f32;
    v2->f0xc0_f32 = (v79 - a2->f0x0_f32) * v1->f0x20_f32 + a2->f0x0_f32;
    v2->f0xc4_f32 = (v80 - a2->f0x4_f32) * v1->f0x20_f32 + a2->f0x4_f32;
    v82 = v81 * v1->f0x1c_f32;
    v2->f0xc8_f32 = v82;
    v2->f0xcc_f32 = v1->f0x20_f32 * v2->f0x9c_f32;
    return v82;
}
