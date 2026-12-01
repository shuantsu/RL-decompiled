/* class_141e4ba98::vf0 @ 0x14063e580
 * name: class_141e4ba98::vf0 (vtable); C name class_141e4ba98__vf0
 * 1065 bytes, 48 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063e971 sqrt (import)
 * tail calls:
 *   sub_14063de40
 * structure: 24 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422cf540 g_1422cf540 read 4
 *   0x1422cf544 g_1422cf544 read 4
 *   0x1422cf548 g_1422cf548 read 4
 *   0x1424fb484 g_1424fb484 read 4
 *   0x1424fb520 g_1424fb520 read 8
 *   0x1424fb528 g_1424fb528 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e4ba98 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e4ba98 vtable_141e4ba98 [code]
 * interface:
 *   signature: i32@rax class_141e4ba98__vf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063e580_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[36];
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063e580_1) == 488, "");

struct s_14063e580_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[64];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[44];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063e580_2) == 152, "");

struct s_14063e580_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063e580_32) == 132, "");

struct s_14063e580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[56];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063e580_33) == 332, "");

// 0x14063e580 class_141e4ba98__vf0 (1065 bytes)
// likely: the result (heuristic)
int32_t class_141e4ba98__vf0(uint64_t a1, struct s_14063e580_1 *a2, struct s_14063e580_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v29, *v35, *v41;
    int32_t v2, v9, v19, v30, v34, v47, v54, v55, v56;
    uint32_t v3, v11, v14, v20, v21, v22, v23, v24, v25, v26, v28, v32, v36, v48, v49, v50, v52, v53;
    float v4, v6, v7, v10, v12, v13, v16, v37, v42, v43, v44, v45, v46;
    struct s_14063e580_32 *v5;
    uint64_t v8, v27, v31, v33, v38, v40, v51;
    int64_t v15, v17, v39;
    struct s_14063e580_33 *v18;
    double v57;
    uint128_t v58;
    uint64_t local_88;
    uint64_t local_80;

    v1 = (void *)a5;
    if (a2->f0x1bc_32 != 0) {
        return sub_14063de40(__noarg, a2, a3, a4, v1);
    }
    *(uint32_u *)a4 = 0xffffffff;
    v2 = *(uint64_u *)&g_1424fb528;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = a3->f0x64_32;
    if (v3 == 17) {
        v4 = *(float_u *)&g_1422cf540;
    } else if (v3 == 22) {
        v4 = *(float_u *)&g_1422cf544;
    } else {
        v4 = 1.0f;
    }
    v5 = *(ptr_u *)&g_1424ffc98;
    v6 = a2->f0x1e4_f32;
    v7 = v4 * a3->f0x94_f32;
    v8 = a3->f0x0_64;
    v9 = v5->f0x80_32;
    if (v9 < 1) {
        v10 = 3.4028235e38f;
        v11 = 0xffffffff;
    } else {
        v12 = *(float_u *)&g_1422cf548;
        v13 = *(float_u *)&g_1424fb484;
        local_80 = v9;
        local_88 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 3.4028235e38f;
        v11 = 0xffffffff;
        v17 = 0;
        for (;;) {
            if (v14 != 0) {
                v10 = v16;
                break;
            }
            v18 = *(ptr_u *)(v5->f0x78_64 + (v15 << 3));
            v19 = v18->f0x148_32;
            if (v19 == 0) goto continue_b40;
            v20 = ((uint32_t)v8 << 8) ^ (0x9e3779b9 - (uint32_t)v8);
            v21 = -(uint32_t)(v20 + v8) ^ (v20 >> 13);
            v22 = ((uint32_t)v8 - v21 - v20) ^ (v21 >> 12);
            v23 = (v20 - v22 - v21) ^ (v22 << 16);
            v24 = (v21 - v23 - v22) ^ (v23 >> 5);
            v25 = (v22 - v24 - v23) ^ (v24 >> 3);
            v26 = (v25 << 10) ^ (v23 - v25 - v24);
            v27 = v18->f0x140_64;
            v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)v18 + 312 : 0) | v27) + ((((int32_t)(v24 - v26 - v25) ^ ((uint64_t)v26 >> 15)) & ((int64_t)v19 - 1)) << 2));
            if (v28 != -1) {
                v29 = (void *)v18->f0x100_64;
                v30 = v28;
                for (;;) {
                    v31 = ((int64_t)v30 << 5) + (uint64_t)v29;
                    if (*(uint64_u *)v31 == v8) break;
                    v32 = *(uint32_u *)(v31 + 24);
                    if (v32 == -1) {
                        v5 = *(ptr_u *)&g_1424ffc98;
                        goto continue_b40;
                    }
                    v30 = v32;
                }
                v33 = v31 == 0 ? 0 : v31 + 8;
                if (v33 == 0) {
                    v5 = *(ptr_u *)&g_1424ffc98;
                    goto continue_b40;
                }
                v34 = *(uint32_u *)(v33 + 8);
                if (v34 == 0) {
                    v5 = *(ptr_u *)&g_1424ffc98;
                    goto continue_b40;
                }
                if (v2 < 1) {
                    v5 = *(ptr_u *)&g_1424ffc98;
                    goto continue_b40;
                }
                v35 = (void *)(*(uint64_u *)&g_1424fb520 + 12);
                v36 = 0;
                while (v14 == 0) {
                    v37 = *(float_u *)(v35 + 8) * *(float_u *)v35 * v7;
                    if (v34 < 1) goto continue_b36;
                    v38 = 0;
                    v39 = 0;
                    while (v14 == 0) {
                        v40 = *(uint64_u *)v33;
                        v41 = (void *)(v40 + v38);
                        v42 = *(float_u *)(v41 + 4) - *(float_u *)(v35 - 8);
                        v43 = *(float_u *)v41 - *(float_u *)(v35 - 12);
                        v44 = *(float_u *)(v41 + 8) - *(float_u *)(v35 - 4);
                        v45 = *(float_u *)(v41 + 12);
                        v46 = f32_max_x86((v42 * v42 + v43 * v43 + v44 * v44) * (v6 * v6) - v45 * v45, v13);
                        if (!(v46 > 1.0f)) {
                            v16 = 1.0f;
                            v11 = a3->f0x20_32;
                        } else {
                            v47 = f32_to_i32_trunc(1.0f / f32_sqrt(v46) * *(float_u *)(v41 + 16) * v37 * v12);
                            if (v47 != 0) {
                                v48 = (uint32_t)(v47 == 0 ? v40 : (uint64_t)(31 - clz32((uint32_t)v47))) << 26;
                                v49 = (int32_t)(0x7c000000 - v48) >> 31;
                                if (v47 != 1) {
                                    v50 = v47 - 1;
                                    v51 = v48;
                                    v52 = 31 - (uint32_t)(v50 == 0 ? v51 : (uint64_t)(31 - clz32(v50)));
                                } else {
                                    v52 = 32;
                                }
                            } else {
                                v53 = v47 - 1;
                                v49 = 0xffffffff;
                                v52 = 31 - (uint32_t)(v53 == 0 ? v40 : (uint64_t)(31 - clz32(v53)));
                            }
                            v16 = f32_min_x86(v16, v46);
                            v54 = ((32 - v52) & ~v49) + 1;
                            v55 = (int32_t)v11 >= v54 ? v11 : (uint32_t)v54;
                            if (v55 < (int32_t)a3->f0x20_32) {
                                v11 = v55;
                                goto continue_b35;
                            }
                            v11 = v55;
                        }
                        v14 = 1;
                    continue_b35:
                        v39 = v39 + 1;
                        if (v39 >= v34) break;
                        v38 = v38 + 20;
                    }
                continue_b36:
                    v56 = v36 + 1;
                    if (v56 >= v2) break;
                    v35 = v35 + 32;
                    v36 = v56;
                }
                v8 = a3->f0x0_64;
            }
            v5 = *(ptr_u *)&g_1424ffc98;
        continue_b40:
            v15 = v17 + 1;
            local_88 = v15;
            if (v15 >= v9) {
                v10 = v16;
                break;
            }
            v17 = v15;
        }
    }
    v57 = (double)v10;
    if (0.0 > v57) {
        v58 = sqrt(v5) /* likely */;
    } else {
        v58 = v_fsqrt64x2((uint128_t)as_u64(v57));
    }
    *(float_u *)v1 = (float)as_f64((uint64_t)v58);
    return v11;
}
