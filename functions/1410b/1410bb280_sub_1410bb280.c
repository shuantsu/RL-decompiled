/* sub_1410bb280 @ 0x1410bb280
 * 758 bytes, 34 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bb32c sub_1410baff0
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423963e0 g_1423963e0 read|addr|indexed 8
 *   0x142396460 g_142396460 read|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_1410bb280(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410baff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410bb280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410bb280_32 * */
    uint8_t _pad_0x18[2];
    uint8_t f0x1a_8;
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bb280_0) == 28, "");

struct s_1410bb280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bb280_32) == 81, "");

struct s_1410bb280_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bb280_33) == 44, "");

struct s_1410bb280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bb280_34) == 92, "");

// 0x1410bb280 sub_1410bb280 (758 bytes)
// likely: the result (heuristic)
int32_t sub_1410bb280(struct s_1410bb280_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    int32_t v1, v12, v14, v16, v20, v23, v42;
    struct s_1410bb280_34 *v2;
    struct s_1410bb280_33 *v3;
    uint16_t v4;
    uint64_t v5, v26;
    int64_t v6;
    int8_t v7;
    uint32_t v8, v9, v10, v13, v15, v17, v21, v24, v25, v29, v40, v41, v47;
    struct s_1410bb280_32 *v11, *v18, *v19, *v28, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v39,
        *v43, *v44, *v45, *v46;
    uint8_t v22, v27, v38;

    v1 = a7;
    v2 = (struct s_1410bb280_34 *)a6;
    v3 = (struct s_1410bb280_33 *)a5;
    v2->f0x58_32 = v2->f0x58_32 + (((uint32_t)a1->f0x1b_8 + 1) * v3->f0xa_16 - 2) * v3->f0x28_32;
    v4 = v3->f0xa_16;
    if (v4 == 0) {
        v5 = 255;
    } else {
        v6 = 0;
        v5 = 255;
        do {
            v7 = *(uint8_t *)(a2 + v6);
            if (v7 >= 1) {
                v5 = (int32_t)v5 > v7 ? (uint32_t)v7 : (uint32_t)v5;
            }
            v6 = v6 + 1;
        } while (v6 < v4);
    }
    v8 = v5 + 1;
    do {
        v9 = v8 + 1;
        v10 = (uint32_t)sub_1410baff0(a1, a2, a3, a4, v3, v2, v9);
        v8 = v9;
    } while (v10 == 1);
    if (v10 != 2) {
        if (v3->f0x24_32 != 1) {
            return 0;
        }
        v11 = (struct s_1410bb280_32 *)a1->f0x10_64;
        if (v11->f0x50_8 == 0) {
            return 0;
        }
        v12 = v3->f0x0_32;
        v13 = v3->f0x4_32;
        v14 = 0xfffffff8 - v13;
        v15 = v3->f0xc_32;
        v16 = 0xfffffff8 - v15;
        if (v14 < 1) {
            v17 = v12 << ((uint8_t)(v13 + 8) & 0x1f);
        } else {
            v17 = v12 >> ((uint8_t)v14 & 0x1f);
        }
        v11->f0x34_32 = v17;
        v18 = (struct s_1410bb280_32 *)a1->f0x10_64;
        v18->f0x38_32 = ((uint32_t)1 << (v18->f0x50_8 & 0x1f)) - 1;
        v19 = (struct s_1410bb280_32 *)a1->f0x10_64;
        v20 = v19->f0x40_32;
        if (v16 < 1) {
            v21 = v20 << ((uint8_t)(v15 + 8) & 0x1f);
        } else {
            v21 = v20 >> ((uint8_t)v16 & 0x1f);
        }
        v19->f0x3c_32 = v21;
        v22 = a1->f0x1a_8;
        if (v22 == 1) {
            v23 = 0;
        } else {
            v23 = 0;
            v24 = 1;
            do {
                v23 = v23 + 1;
                v25 = rol32(v24, 1);
                v24 = v25;
            } while (v22 != v24);
        }
        v26 = v23;
        *(uint64_u *)(a1->f0x10_64 + 72) = *(uint64_u *)(g_142396460 + ((v26 + ((v1 + ((uint64_t)a1->f0x1b_8 << 1)) << 2)) << 3));
        v27 = a1->f0x1a_8;
        if (v27 == 8 || ((v27 - 2) & 0xfd) == 0) {
            v28 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v29 = v28->f0x34_32;
            *(uint128_u *)v28 = ((uint128_t)v29 << 96) | (((uint128_t)v29 << 64) | (((uint64_t)v29 << 32) | v29));
            v30 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v30->f0x10_32 = v30->f0x38_32;
            v31 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v31->f0x14_32 = v31->f0x38_32 << (v31->f0x50_8 & 0x1f);
            v32 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v32->f0x18_32 = v32->f0x38_32 << ((v32->f0x50_8 << 1) & 0x1f);
            v33 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v33->f0x1c_32 = v33->f0x38_32 << ((v33->f0x50_8 * 3) & 0x1f);
        }
        if (a1->f0x1a_8 == 8) {
            v34 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v34->f0x20_32 = v34->f0x3c_32;
            v35 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v35->f0x24_32 = (int32_t)v35->f0x3c_32 >> (v35->f0x50_8 & 0x1f);
            v36 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v36->f0x28_32 = (int32_t)v36->f0x3c_32 >> ((v36->f0x50_8 << 1) & 0x1f);
            v37 = (struct s_1410bb280_32 *)a1->f0x10_64;
            v37->f0x2c_32 = (int32_t)v37->f0x3c_32 >> ((v37->f0x50_8 * 3) & 0x1f);
        }
        v38 = a1->f0x1a_8;
        if (v38 != 4 && v38 != 2) {
            return 0;
        }
        v39 = (struct s_1410bb280_32 *)a1->f0x10_64;
        v40 = v39->f0x3c_32;
        v41 = -v3->f0xc_32 - (uint32_t)((uint64_t)v39->f0x50_8 * 3);
        v42 = v16 - v41;
        if (v42 < 1) {
            v39->f0x30_32 = 0;
        } else {
            v39->f0x30_32 = v42;
            v40 = *(int32_u *)(a1->f0x10_64 + 64) >> ((uint8_t)v41 & 0x1f);
        }
        *(uint32_u *)(a1->f0x10_64 + 32) = v40;
        v43 = (struct s_1410bb280_32 *)a1->f0x10_64;
        v43->f0x24_32 = v40 >> (v43->f0x50_8 & 0x1f);
        v44 = (struct s_1410bb280_32 *)a1->f0x10_64;
        v44->f0x28_32 = v40 >> ((v44->f0x50_8 << 1) & 0x1f);
        v45 = (struct s_1410bb280_32 *)a1->f0x10_64;
        v45->f0x2c_32 = v40 >> ((v45->f0x50_8 * 3) & 0x1f);
        v46 = (struct s_1410bb280_32 *)a1->f0x10_64;
        if ((((uint32_t)1 << (v46->f0x50_8 & 0x1f)) - 1) * v40 >= 0x10000) {
            v46->f0x48_64 = *(uint64_u *)(g_1423963e0 + ((v26 + ((v1 + ((uint64_t)a1->f0x1b_8 << 1)) << 2)) << 3));
        }
        v47 = 0;
    } else {
        v47 = 0xffffff75;
    }
    return v47;
}
