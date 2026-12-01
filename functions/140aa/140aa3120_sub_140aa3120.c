/* sub_140aa3120 @ 0x140aa3120
 * 1414 bytes, 76 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa3364 sub_1402d86e0
 *   0x140aa3441 sub_1402d86e0
 *   0x140aa34f8 sub_14030ce40
 *   0x140aa3518 sub_140a9f2b0
 *   0x140aa3560 sub_140a9f2b0
 *   0x140aa35aa sub_1402d7bd0
 *   0x140aa35cc sub_140324c10
 *   0x140aa35f4 sub_1402d7bd0
 *   0x140aa3616 sub_140324c10
 *   0x140aa3648 sub_1402d7bd0
 *   0x140aa366a sub_140324c10
 * structure: 36 ifs, 0 switches, 3 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c42a0 g_1422c42a0 read 4
 *   0x1424fb750 g_1424fb750 read 4
 * interface:
 *   signature: void sub_140aa3120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa3120_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[104];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[12];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[12];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[12];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[1316];
    uint64_t f0x600_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_2) == 1544, "");

struct s_140aa3120_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140aa3120_34 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[18];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[12];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[160];
    uint64_t f0x118_64; /* struct s_140aa3120_37 * */
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64; /* struct s_140aa3120_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_1) == 304, "");

struct s_140aa3120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_0) == 128, "");

struct s_140aa3120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24224];
    uint64_t f0x5ea0_64; /* pointer */
    uint8_t _pad_0x5ea8[32];
    uint32_t f0x5ec8_32;
    uint8_t _pad_0x5ecc[20];
    uint64_t f0x5ee0_64;
    uint32_t f0x5ee8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_32) == 24300, "");

struct s_140aa3120_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_33) == 20, "");

struct s_140aa3120_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_34) == 164, "");

struct s_140aa3120_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_35) == 28, "");

struct s_140aa3120_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[12];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_36) == 192, "");

struct s_140aa3120_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[48];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_37) == 72, "");

struct s_140aa3120_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_38) == 76, "");

struct s_140aa3120_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140aa3120_1 * */
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa3120_39) == 20, "");

// 0x140aa3120 sub_140aa3120 (1414 bytes)
// likely: that there is no result (heuristic)
void sub_140aa3120(struct s_140aa3120_0 *a1, struct s_140aa3120_1 *a2, struct s_140aa3120_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_140aa3120_32 *v1;
    uint64_t v2, v12, v17, v23, v24, v25, v30, v51, v52, v56, v57, v61, v62;
    int32_t v3, v15, v28, v40, v42, v48, v49, v50, v53, v54, v55, v58, v59, v60;
    void *v4, *v14, *v27;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v13, v16, v18, v22, v26, v39, v41, v43, v44, v46;
    float v19, v20, v29, v33, v34, v35, v36, v37;
    struct s_140aa3120_34 *v21;
    struct s_140aa3120_36 *v31;
    struct s_140aa3120_37 *v32;
    struct s_140aa3120_38 *v38;
    struct s_140aa3120_39 *v45;
    struct s_140aa3120_0 *v47;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];

    v1 = (struct s_140aa3120_32 *)a2->f0x128_64;
    v2 = a2->f0x10_64;
    v3 = v1->f0x5ee8_32;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (0x9e3779b9 - (uint32_t)v2) ^ ((uint32_t)v2 << 8);
        v6 = -(uint32_t)(v5 + v2) ^ (v5 >> 13);
        v7 = ((uint32_t)v2 - v6 - v5) ^ (v6 >> 12);
        v8 = (v5 - v7 - v6) ^ (v7 << 16);
        v9 = (v6 - v8 - v7) ^ (v8 >> 5);
        v10 = (v7 - v9 - v8) ^ (v9 >> 3);
        v11 = (v10 << 10) ^ (v8 - v9 - v10);
        v12 = v1->f0x5ee0_64;
        v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v1 + 0x5ed8 : 0) | v12) + ((((int32_t)(v9 - v11 - v10) ^ ((uint64_t)v11 >> 15)) & ((int64_t)v3 - 1)) << 2));
        if (v13 == -1) {
            v4 = NULL;
        } else {
            v14 = (void *)v1->f0x5ea0_64;
            v15 = v13;
            for (;;) {
                v4 = v14 + (int64_t)v15 * 24;
                if (*(uint64_u *)v4 == v2) break;
                v16 = *(uint32_u *)(v4 + 16);
                if (v16 == -1) {
                    v4 = NULL;
                    break;
                }
                v15 = v16;
            }
        }
    }
    v17 = v4 == NULL ? 0 : (uint64_t)v4 + 8;
    v18 = *(uint32_u *)(a3->f0x600_64 + ((int64_t)(int32_t)a2->f0x30_32 << 2));
    v19 = a3->f0xa8_f32 * a2->f0x5c_f32;
    if (v17 == 0) {
        v20 = a3->f0xb8_f32 * a2->f0x60_f32 + v19 + a3->f0xc8_f32 * a2->f0x64_f32 + a3->f0xd8_f32;
        a2->f0x118_64 = 0;
        v21 = (struct s_140aa3120_34 *)a2->f0x8_64;
        v22 = v21->f0x90_32;
        if ((v22 >> 9) & 1) {
            v23 = a3->f0x38_64;
            v24 = v21->f0x98_64;
            v25 = v24 + ((int64_t)(int32_t)v21->f0xa0_32 << 3);
            if (v24 >= v25) {
                v26 = v22 >> 11;
            } else {
                v27 = (void *)v24;
                while (*(uint64_u *)v27 != v23) {
                    v27 = v27 + 8;
                    if ((uint64_t)v27 >= v25) {
                        v26 = v22 >> 11;
                        goto L_b15;
                    }
                }
                if ((uint32_t)(((uint64_t)v27 - v24) >> 3) == -1) {
                    v26 = v22 >> 11;
                } else {
                    v26 = v22 >> 14;
                }
            }
        } else {
            v26 = v22 >> 11;
        }
    L_b15:
        local_88 = (uint64_t)&v1->f0x5ea0_64;
        local_80 = 0;
        local_7c = 1;
        local_78 = (uint64_t)v1 + 0x5eb0;
        local_70 = 0xffffffff;
        local_6c = 0;
        local_68 = 0;
        if (v1->f0x5ec8_32 == 0) {
            v28 = 0;
        } else {
            sub_1402d86e0(&local_80);
            v28 = local_6c;
        }
        local_60 = (uint64_t)&v1->f0x5ea0_64;
        local_58 = (uint64_t)&v1->f0x5ea0_64;
        *(uint64_u *)local_50 = 0;
        v29 = 0.0f;
        for (;;) {
            if (v28 < 0 || v28 >= *(int32_u *)(local_78 + 24)) break;
            v30 = *(uint64_u *)local_88 + (int64_t)v28 * 24;
            v31 = *(ptr_u *)v30;
            v32 = *(ptr_u *)(v30 + 8);
            if (v31 == NULL || v32 == NULL || v32->f0x10_32 == 0 || v32->f0x44_32 != (v26 & 7)) goto continue_b27;
            v33 = v31->f0xbc_f32;
            v34 = a2->f0x74_f32;
            if (!(v33 > v29)) goto continue_b27;
            v35 = v31->f0xa4_f32 - a2->f0x5c_f32;
            v36 = v31->f0xa8_f32 - a2->f0x60_f32;
            v37 = v31->f0xac_f32 - a2->f0x64_f32;
            if (v34 * v34 + v33 * v33 > v36 * v36 + v35 * v35 + v37 * v37) {
                a2->f0x118_64 = (uint64_t)v32;
                v29 = v33;
            }
        continue_b27:
            local_70 = local_70 & ~local_7c;
            sub_1402d86e0(&local_80);
            v28 = local_6c;
        }
        if (*(uint32_u *)local_50 != 0 && *(uint32_u *)&local_50[4] != 0) {
            v38 = (struct s_140aa3120_38 *)local_58;
            v39 = v38->f0x8_32 - v38->f0x34_32;
            if (v39 < 4) {
                v40 = 1;
            } else {
                v41 = v39 >> 1;
                v40 = (uint32_t)1 << ((uint8_t)((32 - clz32(v41 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v41 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v39 >= 1) {
                v42 = v38->f0x48_32;
                if (v42 != 0) {
                    if (v42 >= v40 && v42 <= v40) goto L_b40;
                }
                v38->f0x48_32 = v40;
                sub_14030ce40(v38);
            }
        }
    } else {
        v20 = a3->f0xb8_f32 * a2->f0x60_f32 + v19 + a2->f0x64_f32 * a3->f0xc8_f32 + a3->f0xd8_f32;
        if (*(uint32_u *)(*(uint64_u *)v17 + 16) != 0) {
            v20 = a2->f0x74_f32 * 0.7f + v20;
        }
    }
L_b40:
    v43 = a6;
    if (a8 == 0) {
        if (a4 == 0) {
            if (v43 == 0 || *(uint32_u *)&g_1422c42a0 == 0) {
                v44 = 0;
            } else {
                v44 = 1;
            }
            v45 = (struct s_140aa3120_39 *)sub_140a9f2b0(24, (void *)a1 + 16);
            if (v45 == NULL) goto L_b54;
            v46 = (int16_t)a2->f0x48_16 - v44;
            goto L_b53;
        }
        if (a5 == 0) {
            v47 = (void *)a1 + 32;
        } else {
            v47 = a1;
        }
    } else {
        v47 = (void *)a1 + 48;
    }
    v45 = (struct s_140aa3120_39 *)sub_140a9f2b0(24, v47);
    if (v45 != NULL) {
        v46 = (int16_t)a2->f0x48_16;
    L_b53:
        v45->f0x10_32 = v46;
        v45->f0x8_f32 = v20;
        v45->f0x0_64 = (uint64_t)a2;
    }
L_b54:
    if (v43 != 0) {
        if (*(uint32_u *)&g_1424fb750 != 0 && (v18 >> 24) & 1) {
            v48 = a1->f0x68_32;
            v49 = v48 + 1;
            a1->f0x68_32 = v49;
            v50 = a1->f0x6c_32;
            if (v49 > v50) {
                v51 = sub_1402d7bd0((uint32_t)v49, (uint32_t)v50, 8);
                a1->f0x6c_32 = v51;
                v52 = a1->f0x60_64;
                if (v52 != 0 || (int32_t)v51 >= 1) {
                    a1->f0x60_64 = sub_140324c10(v52, (uint32_t)(v51 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x60_64 + ((int64_t)v48 << 3)) = a2;
        }
        v53 = a1->f0x48_32;
        v54 = v53 + 1;
        a1->f0x48_32 = v54;
        v55 = a1->f0x4c_32;
        if (v54 > v55) {
            v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 8);
            a1->f0x4c_32 = v56;
            v57 = a1->f0x40_64;
            if (v57 != 0 || (int32_t)v56 >= 1) {
                a1->f0x40_64 = sub_140324c10(v57, (uint32_t)(v56 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x40_64 + ((int64_t)v53 << 3)) = a2;
    }
    if (a7 == 0) {
        return;
    }
    v58 = a1->f0x78_32;
    v59 = v58 + 1;
    a1->f0x78_32 = v59;
    v60 = a1->f0x7c_32;
    if (v59 > v60) {
        v61 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 8);
        a1->f0x7c_32 = v61;
        v62 = a1->f0x70_64;
        if (v62 != 0 || (int32_t)v61 >= 1) {
            a1->f0x70_64 = sub_140324c10(v62, (uint32_t)(v61 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x70_64 + ((int64_t)v58 << 3)) = a2;
    return;
}
