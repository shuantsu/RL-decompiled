/* sub_14093ec80 @ 0x14093ec80
 * 898 bytes, 48 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093ed02 sub_140396550
 *   0x14093ed2a sub_14094b9f0
 *   0x14093ed7b sub_1406101f0
 *   0x14093eda6 sub_140609070
 *   0x14093ee04 sub_14092f030
 *   0x14093ee32 sub_140324820
 *   0x14093ee52 sub_140324820
 *   0x14093ee92 sub_140324820
 *   0x14093eeb2 sub_140324820
 *   0x14093ef14 sub_140396550
 *   0x14093ef42 sub_1402d7bd0
 *   0x14093ef66 sub_140324c10
 *   0x14093ef9e sub_140312940
 *   0x14093efaa sub_1402d3fe0
 *   0x14093efbd sub_140324820
 * structure: 24 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ce8bb0 u"Received subtitle with no priority."
 *   0x141ce8c00 u"Received subtitle with no sound duration."
 *   0x141ce8c60 u"Subtitle has time offset greater than length of sound - clam..."
 * globals:
 *   0x141ce879a g_141ce879a arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14093ec80(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14092f030_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14093ec80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093ec80_0) == 8, "");

struct s_14093ec80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093ec80_32) == 1105, "");

struct s_14093ec80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093ec80_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094b9f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14093ec80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093ec80_34) == 20, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x14093ec80 sub_14093ec80 (898 bytes)
// likely: that there is no result (heuristic)
void sub_14093ec80(struct s_14093ec80_0 *a1, void *a2, float a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v5, v6, v8, v10, v11;
    struct s_14093ec80_33 *v2;
    float v3, v7, v37;
    uint128_t v4;
    uint64_t v9, v15, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v34, v36, v43, v45, v47,
        v48;
    int32_t v12, v13, v14, v16, v17, v18, v26, v35, v38, v39, v40, v42;
    void *v25, *v32, *v33, *v41, *v44;
    struct s_14093ec80_34 *v46;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];

    v1 = a4;
    if (*(int8_t *)(*(uint64_u *)&g_1424fb810 + 1104) > -1) {
        return;
    }
    v2 = (struct s_14093ec80_33 *)a7;
    if (v2->f0x8_32 == 0) {
        return;
    }
    if (f32_unordered(a3, 0.0f) || f32_lessgreater(a3, 0.0f)) {
        v3 = as_f32(a6);
        if (f32_unordered(v3, 0.0f) || f32_lessgreater(v3, 0.0f)) {
            sub_14094b9f0(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v4);
            local_a8 = 0;
            local_a4 = as_u32(a3);
            local_a0 = a4;
            v5 = a5;
            local_9c = v5;
            *(ptr_u *)local_b8 = &local_98;
            local_98 = 0;
            *(uint32_u *)local_90 = 0;
            *(uint32_u *)&local_90[4] = 0;
            if ((void *)&local_98 == v2) {
                v6 = 0;
                v7 = a3;
                v8 = v5;
                v9 = 0;
                v10 = 0;
                v11 = 0;
            } else {
                v12 = v2->f0x8_32;
                if (v12 < 1) {
                    v6 = 0;
                    v7 = a3;
                    v8 = v5;
                    v9 = 0;
                    v10 = 0;
                    v11 = 0;
                } else {
                    sub_1406101f0(&local_98, (uint32_t)v12);
                    v13 = v2->f0x8_32;
                    if (v13 < 1) {
                        v10 = v13;
                    } else {
                        v14 = 0;
                        do {
                            v15 = (int64_t)v14 * 24;
                            sub_140609070(local_98 + v15, v2->f0x0_64 + v15);
                            v16 = v14 + 1;
                            v17 = v2->f0x8_32;
                            v14 = v16;
                        } while (v14 < v17);
                        v10 = v17;
                    }
                    v6 = local_a8;
                    v7 = as_f32(local_a4);
                    v1 = local_a0;
                    v8 = local_9c;
                    v9 = local_98;
                    v11 = *(uint32_u *)&local_90[4];
                }
            }
            local_88 = (uint64_t)a2;
            local_80 = v6;
            local_7c = as_u32(v7);
            local_78 = v1;
            local_74 = v8;
            local_70 = v9;
            local_98 = 0;
            *(uint32_u *)local_68 = v10;
            *(uint32_u *)&local_68[4] = v11;
            *(uint64_u *)local_90 = 0;
            sub_14092f030(a1, local_b8, &local_88, 0);
            v18 = *(uint32_u *)local_68;
            if (v18 >= 1) {
                v19 = 0;
                v20 = v18;
                do {
                    v21 = local_70 + v19;
                    *(uint64_u *)(v21 + 8) = 0;
                    v22 = *(uint64_u *)v21;
                    if (v22 != 0) {
                        sub_140324820(v22) /* likely */;
                        *(uint64_u *)v21 = 0;
                    }
                    v19 = v19 + 24;
                    v20 = v20 - 1;
                } while (v20 != 0);
            }
            *(uint64_u *)local_68 = 0;
            v23 = local_70;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
            }
            v24 = *(int32_u *)local_b8;
            v25 = (void *)a1->f0x0_64;
            v26 = *(uint32_u *)local_90;
            if (v26 >= 1) {
                v27 = 0;
                v28 = v26;
                do {
                    v29 = local_98 + v27;
                    *(uint64_u *)(v29 + 8) = 0;
                    v30 = *(uint64_u *)v29;
                    if (v30 != 0) {
                        sub_140324820(v30) /* likely */;
                        *(uint64_u *)v29 = 0;
                    }
                    v27 = v27 + 24;
                    v28 = v28 - 1;
                } while (v28 != 0);
            }
            *(uint64_u *)local_90 = 0;
            v31 = local_98;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_98 = 0;
            }
            v32 = v25 + v24 * 48;
            v33 = v32 + 32;
            if (*(int32_u *)v33 >= 1) {
                v34 = 0;
                v35 = 0;
                do {
                    v36 = *(uint64_u *)(v32 + 24) + v34 + 16;
                    v37 = *(float_u *)v36;
                    if (0.0f > v37) goto continue_b36;
                    if (!(v3 >= v37)) {
                        *(float_u *)v36 = as_f32((uint32_t)v4) + v3;
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Subtitle has time offset greater than length of sound - clamping") /* likely */;
                    } else {
                        *(float_u *)v36 = v37 + as_f32((uint32_t)v4);
                    }
                continue_b36:
                    v38 = v35 + 1;
                    v34 = v34 + 24;
                    v35 = v38;
                } while (v35 < *(int32_u *)v33);
            }
            v39 = *(uint32_u *)v33;
            v40 = v39 + 1;
            *(uint32_u *)v33 = v40;
            v41 = v32 + 36;
            v42 = *(uint32_u *)v41;
            if (v40 > v42) {
                v43 = sub_1402d7bd0((uint32_t)v40, (uint32_t)v42, 24);
                *(uint32_u *)v41 = v43;
                v44 = v32 + 24;
                v45 = *(uint64_u *)v44;
                if (v45 != 0 || (int32_t)v43 >= 1) {
                    *(uint64_u *)v44 = sub_140324c10(v45, (uint32_t)(v43 * 3) << 3, 8) /* likely */;
                }
            }
            v46 = (struct s_14093ec80_34 *)(*(uint64_u *)(v32 + 24) + (int64_t)v39 * 24);
            if (v46 != NULL) {
                *(uint128_u *)v46 = 0;
                *(uint64_u *)&v46->f0x10_32 = 0;
            }
            sub_1402d3fe0(v46, sub_140312940(local_b8, &g_141ce879a));
            local_b0 = 0;
            v47 = *(uint64_u *)local_b8;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
            }
            v46->f0x10_f32 = as_f32((uint32_t)v4) + v3;
            return;
        }
        v48 = (uint64_t)u"Received subtitle with no sound duration.";
    } else {
        v48 = (uint64_t)u"Received subtitle with no priority.";
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, v48) /* likely */;
    return;
}
