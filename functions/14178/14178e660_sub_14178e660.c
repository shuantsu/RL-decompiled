/* sub_14178e660 @ 0x14178e660
 * 1152 bytes, 32 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178e74f sub_141771df0
 *   0x14178e770 sub_141771df0
 *   0x14178e784 sub_141779e20
 *   0x14178e80b sub_14178f930
 *   0x14178e83a sub_141747170
 *   0x14178e852 (indirect)
 *   0x14178e86d sub_141747170
 *   0x14178e885 (indirect)
 *   0x14178e8ac memset (import)
 *   0x14178e8c5 memset (import)
 *   0x14178e98c sub_141747170
 *   0x14178e9a7 (indirect)
 * structure: 20 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_14178e660(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178e660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[8];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[16];
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[16];
    uint64_t f0x190_64; /* pointer */
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64; /* pointer */
    uint8_t _pad_0x1a8[6];
    uint8_t f0x1ae_8;
    uint8_t f0x1af_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178e660_0) == 432, "");

struct s_14178e660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178e660_32) == 12, "");

// 0x14178e660 sub_14178e660 (1152 bytes)
// likely: the result (heuristic)
int8_t sub_14178e660(struct s_14178e660_0 *a1)
{
    void *v1, *v2, *v4, *v7, *v9, *v10, *v13, *v18, *v20, *v24, *v29, *v32, *v35, *v36, *v47;
    uint64_t v3, v5, v6, v19, v21, v22, v25, v26, v27, v28, v30, v33, v34, v37, v38, v39, v40, v41, v42,
        v43, v45, v46, v48;
    struct s_14178e660_32 *v8;
    float v11, v12, v14, v15, v16;
    uint32_t v17, v23, v31, v44, v49;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a1->f0x1af_8 == 0 && a1->f0x1ae_8 == 0) {
        return 1;
    }
    if (a1->f0x13c_32 == 0 || a1->f0x14c_32 == 0) {
        return 0;
    }
    if (a1->f0x178_64 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x170_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x158_64;
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0x148_32 != 0) {
        v3 = 0;
        do {
            v4 = (void *)a1->f0x178_64;
            v5 = v3 * 48;
            v6 = v5 + (uint64_t)v1;
            v7 = v2 + (uint64_t)*(uint32_u *)(v4 + (uint64_t)*(uint32_u *)(v6 + 16) * 12) * 12;
            sub_141771df0(v2 + (uint64_t)*(uint32_u *)(v4 + (uint64_t)*(uint32_u *)(v6 + 20) * 12) * 12, local_58, v7);
            sub_141771df0(v2 + (uint64_t)*(uint32_u *)(v4 + (uint64_t)*(uint32_u *)(v6 + 12) * 12) * 12, local_68, v7);
            v8 = (struct s_14178e660_32 *)sub_141779e20(local_58, local_48, local_68);
            v9 = v1 + 32 + v5;
            *(uint64_u *)(v6 + 32) = v8->f0x0_64;
            *(uint32_u *)(v6 + 40) = v8->f0x8_32;
            v10 = v9 + 4;
            v11 = *(float_u *)v10;
            v12 = *(float_u *)v9;
            v13 = v9 + 8;
            v14 = *(float_u *)v13;
            v15 = v12 * v12 + v11 * v11 + v14 * v14;
            if (f32_lessgreater(v15, 0.0f)) {
                v16 = 1.0f / f32_sqrt(v15);
                *(float_u *)v9 = v12 * v16;
                *(float_u *)v10 = v11 * v16;
                *(float_u *)v13 = v14 * v16;
            }
            if (a1->f0x1af_8 != 0) {
                sub_14178f930((void *)a1 + 216, v9);
            }
            v17 = (uint32_t)v3 + 1;
            v3 = v17;
        } while (v17 < a1->f0x148_32);
    }
    v18 = (void *)sub_141747170();
    v19 = VCALL(v18, 0)(v18, (uint64_t)a1->f0x13c_32 << 2, 0) /* likely */;
    a1->f0x190_64 = v19;
    if (v19 == 0) {
        return 0;
    }
    v20 = (void *)sub_141747170();
    v21 = VCALL(v20, 0)(v20, (uint64_t)a1->f0x13c_32 << 2, 0) /* likely */;
    a1->f0x198_64 = v21;
    if (v21 == 0) {
        return 0;
    }
    memset(a1->f0x190_64, 0, (uint64_t)a1->f0x13c_32 << 2) /* likely */;
    memset(a1->f0x198_64, 0, (uint64_t)a1->f0x13c_32 << 2) /* likely */;
    if (a1->f0x148_32 != 0) {
        v22 = 0;
        do {
            v23 = (uint32_t)v22 + 1;
            v24 = v1 + v22 * 48;
            v25 = a1->f0x190_64 + ((uint64_t)*(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(v24 + 12) * 12) << 2);
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            v26 = a1->f0x190_64 + ((uint64_t)*(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(v24 + 16) * 12) << 2);
            *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
            v27 = a1->f0x190_64 + ((uint64_t)*(uint32_u *)(a1->f0x178_64 + (uint64_t)*(uint32_u *)(v24 + 20) * 12) << 2);
            *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
            v22 = v23;
        } while (v23 < a1->f0x148_32);
    }
    if (a1->f0x13c_32 >= 2) {
        v28 = 1;
        do {
            v29 = (void *)a1->f0x198_64;
            v30 = (uint64_t)(uint32_t)(v28 - 1) << 2;
            v31 = (uint32_t)v28 + 1;
            *(uint32_u *)(v29 + ((uint64_t)(uint32_t)v28 << 2)) = *(uint32_u *)(v29 + v30) + *(uint32_u *)(a1->f0x190_64 + v30);
            v28 = v31;
        } while (v31 < a1->f0x13c_32);
    }
    v32 = (void *)sub_141747170();
    v33 = VCALL(v32, 0)(v32, (uint64_t)(a1->f0x148_32 * 3) << 2, 0) /* likely */;
    a1->f0x1a0_64 = v33;
    if (v33 == 0) {
        return 0;
    }
    if (a1->f0x148_32 != 0) {
        v34 = 0;
        do {
            v35 = (void *)a1->f0x178_64;
            v36 = v1 + v34 * 48;
            v37 = *(uint32_u *)(v35 + (uint64_t)*(uint32_u *)(v36 + 16) * 12);
            v38 = *(uint32_u *)(v35 + (uint64_t)*(uint32_u *)(v36 + 20) * 12);
            v39 = (uint64_t)*(uint32_u *)(v35 + (uint64_t)*(uint32_u *)(v36 + 12) * 12) << 2;
            *(uint32_u *)(a1->f0x1a0_64 + ((uint64_t)*(uint32_u *)(a1->f0x198_64 + v39) << 2)) = v34;
            v40 = a1->f0x198_64 + v39;
            *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
            v41 = v37 << 2;
            *(uint32_u *)(a1->f0x1a0_64 + ((uint64_t)*(uint32_u *)(a1->f0x198_64 + v41) << 2)) = v34;
            v42 = a1->f0x198_64 + v41;
            *(uint32_u *)v42 = *(uint32_u *)v42 + 1;
            v43 = v38 << 2;
            *(uint32_u *)(a1->f0x1a0_64 + ((uint64_t)*(uint32_u *)(a1->f0x198_64 + v43) << 2)) = v34;
            v44 = (uint32_t)v34 + 1;
            v45 = a1->f0x198_64 + v43;
            *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
            v34 = v44;
        } while (v44 < a1->f0x148_32);
    }
    *(uint32_u *)a1->f0x198_64 = 0;
    if (a1->f0x13c_32 < 2) {
        return 1;
    }
    v46 = 1;
    for (;;) {
        v47 = (void *)a1->f0x198_64;
        v48 = (uint64_t)(uint32_t)(v46 - 1) << 2;
        v49 = (uint32_t)v46 + 1;
        *(uint32_u *)(v47 + ((uint64_t)(uint32_t)v46 << 2)) = *(uint32_u *)(a1->f0x190_64 + v48) + *(uint32_u *)(v47 + v48);
        if (v49 >= a1->f0x13c_32) {
            return 1;
        }
        v46 = v49;
    }
}
