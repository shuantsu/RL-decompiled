/* sub_14041aee0 @ 0x14041aee0
 * 2445 bytes, 96 blocks, 618 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041af3c sub_140324c10
 *   0x14041afe9 sub_1404146c0
 *   0x14041b0b5 sub_1402d7bd0
 *   0x14041b0ed memcpy (import)
 *   0x14041b103 sub_140324c10
 *   0x14041b11e sub_140324c10
 *   0x14041b135 memcpy (import)
 *   0x14041b14f sub_140396550
 *   0x14041b170 sub_140396550
 *   0x14041b268 sub_1402d7bd0
 *   0x14041b2a4 memcpy (import)
 *   0x14041b2b9 sub_140324c10
 *   0x14041b2d3 sub_140324c10
 *   0x14041b2e9 memcpy (import)
 *   0x14041b303 sub_140396550
 *   0x14041b324 sub_140396550
 *   0x14041b40f sub_1402d7bd0
 *   0x14041b442 memcpy (import)
 *   0x14041b457 sub_140324c10
 *   0x14041b471 sub_140324c10
 *   0x14041b487 memcpy (import)
 *   0x14041b4a1 sub_140396550
 *   0x14041b4c2 sub_140396550
 *   0x14041b5a5 sub_1402d7bd0
 *   0x14041b5d8 memcpy (import)
 *   0x14041b5ed sub_140324c10
 *   0x14041b607 sub_140324c10
 *   0x14041b61d memcpy (import)
 *   0x14041b637 sub_140396550
 *   0x14041b658 sub_140396550
 *   0x14041b745 sub_1402d7bd0
 *   0x14041b77e memcpy (import)
 *   0x14041b793 sub_140324c10
 *   0x14041b7ad sub_140324c10
 *   0x14041b7c3 memcpy (import)
 *   0x14041b7dd sub_140396550
 *   0x14041b7fe sub_140396550
 * tail calls:
 *   sub_14041ba60
 * structure: 54 ifs, 0 switches, 0 loops, 30 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_14041aee0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140412650_1 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14041aee0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041aee0_1) == 64, "");

struct s_14041aee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041aee0_0) == 120, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14041aee0 sub_14041aee0 (2445 bytes)
// likely: that there is no result (heuristic)
void sub_14041aee0(struct s_14041aee0_0 *a1, struct s_14041aee0_1 *a2, uint32_t a3)
{
    uint64_t v1, v20, v22, v23, v24, v25, v26, v27, v40, v42, v43, v44, v45, v46, v58, v60, v61, v62,
        v63, v64, v65, v77, v79, v80, v81, v82, v83, v84, v99, v100, v101, v102, v103;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v19, v28, v29, v30, v31, v32, v38, v47, v48,
        v49, v50, v52, v57, v66, v67, v68, v69, v71, v76, v85, v86, v87, v88, v90, v95;
    void *v12, *v39;
    int32_t v13, v15, v21, v33, v35, v41, v51, v53, v59, v70, v72, v78, v89, v91, v96, v97;
    uint128_t v16, v17, v34, v37, v54, v55, v73, v74, v92, v93;
    uint32_t v18, v36, v56, v75, v94, v98;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    a1->f0x70_32 = 0;
    if (a1->f0x74_32 != 6) {
        a1->f0x74_32 = 6;
        v1 = a1->f0x60_64;
        if (v1 != 0) {
            a1->f0x60_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    if (a3 != 0) {
        v2 = a2->f0x18_f32;
        v3 = a2->f0x8_f32;
        v4 = a2->f0x28_f32;
        v5 = v3 * v3 + v2 * v2 + v4 * v4;
        if (v5 > 9.9999994e-11f) {
            v6 = 1.0f / f32_sqrt(v5);
            v7 = v6 * a2->f0x38_f32;
            local_a8 = as_u32(as_f32(as_u32(v3) ^ 0x80000000) * v6);
            local_a4 = as_u32(as_f32(as_u32(v2) ^ 0x80000000) * v6);
            local_9c = as_u32(v7);
            local_a0 = as_u32(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ 0x80000000)) * v6);
            sub_1404146c0(a1, &local_a8);
        }
    }
    v8 = a2->f0x1c_f32 + a2->f0x10_f32;
    v9 = a2->f0xc_f32 + a2->f0x0_f32;
    v10 = a2->f0x20_f32 + a2->f0x2c_f32;
    v11 = v9 * v9 + v8 * v8 + v10 * v10;
    if (!(v11 > 9.9999994e-11f)) {
        v12 = (void *)a1 + 96;
    } else {
        v13 = a1->f0x70_32;
        v14 = a2->f0x30_f32 + a2->f0x3c_f32;
        v15 = a1->f0x74_32;
        v16 = (uint128_t)as_u32(v9) ^ 0x80000000;
        v17 = (uint128_t)as_u32(v8) ^ 0x80000000;
        v18 = v13 + 1;
        a1->f0x70_32 = v18;
        v19 = 1.0f / f32_sqrt(v11);
        if ((int32_t)v18 > v15) {
            if (v18 > 6) {
                v20 = sub_1402d7bd0(v18, (uint32_t)v15, 16);
                a1->f0x74_32 = v20;
                v21 = v13 << 4;
                if ((int32_t)v20 < 0) goto L_b21;
            } else {
                a1->f0x74_32 = 6;
                v21 = v13 << 4;
                v20 = 6;
            }
            if (v21 >= 0) {
                v22 = a1->f0x60_64;
                if ((uint32_t)v20 > 6) {
                    v23 = (uint32_t)v20 << 4;
                    if (v22 == 0) {
                        v24 = sub_140324c10(v22, v23, 8) /* likely */;
                        a1->f0x60_64 = v24;
                        if (v24 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            goto L_b22;
                        }
                        memcpy(v24, a1, (int64_t)v21) /* likely */;
                        goto L_b22;
                    }
                    v25 = 8;
                } else {
                    if (v22 == 0) goto L_b22;
                    memcpy(1.0f, v22, (int64_t)v21) /* likely */;
                    v22 = a1->f0x60_64;
                    if (v22 == 0) goto L_b22;
                    v23 = 0;
                    v25 = 8;
                }
                a1->f0x60_64 = sub_140324c10(v22, v23, v25) /* likely */;
                goto L_b22;
            }
        L_b21:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v20, v21) /* likely */;
        }
    L_b22:
        v26 = a1->f0x60_64;
        v27 = ((v26 == 0 ? (uint64_t)a1 : 0) | v26) + ((int64_t)v13 << 4);
        *(uint64_u *)v27 = v_shuffle32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) * v19), 0, 32), insert128(v17, as_u32(as_f32((uint32_t)v17) * v19), 0, 32), 0, 4, 1, 5);
        *(float_u *)(v27 + 8) = as_f32(as_u32(v10) ^ 0x80000000) * v19;
        *(float_u *)(v27 + 12) = v14 * v19;
        v12 = (void *)a1 + 96;
    }
    v28 = a2->f0x1c_f32 - a2->f0x10_f32;
    v29 = a2->f0xc_f32 - a2->f0x0_f32;
    v30 = a2->f0x2c_f32 - a2->f0x20_f32;
    v31 = v29 * v29 + v28 * v28 + v30 * v30;
    if (v31 > 9.9999994e-11f) {
        v32 = a2->f0x3c_f32 - a2->f0x30_f32;
        v33 = a1->f0x74_32;
        v34 = (uint128_t)as_u32(v29) ^ 0x80000000;
        v35 = a1->f0x70_32;
        v36 = v35 + 1;
        a1->f0x70_32 = v36;
        v37 = (uint128_t)as_u32(v28) ^ 0x80000000;
        v38 = 1.0f / f32_sqrt(v31);
        if ((int32_t)v36 <= v33) {
            v39 = v12;
        } else {
            if (v36 > 6) {
                v40 = sub_1402d7bd0(v36, (uint32_t)v33, 16);
                a1->f0x74_32 = v40;
                v41 = v35 << 4;
                if ((int32_t)v40 < 0) goto L_b39;
            } else {
                a1->f0x74_32 = 6;
                v41 = v35 << 4;
                v40 = 6;
            }
            if (v41 >= 0) {
                v42 = a1->f0x60_64;
                if ((uint32_t)v40 > 6) {
                    v43 = (uint32_t)v40 << 4;
                    if (v42 == 0) {
                        v44 = sub_140324c10(v42, v43, 8) /* likely */;
                        a1->f0x60_64 = v44;
                        if (v44 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            v39 = (void *)a1 + 96;
                            goto L_b40;
                        }
                        memcpy(v44, a1, (int64_t)v41) /* likely */;
                        v39 = (void *)a1 + 96;
                        goto L_b40;
                    }
                } else {
                    if (v42 == 0) {
                        v39 = (void *)a1 + 96;
                        goto L_b40;
                    }
                    memcpy(1.0f, v42, (int64_t)v41) /* likely */;
                    v42 = a1->f0x60_64;
                    if (v42 == 0) {
                        v39 = (void *)a1 + 96;
                        goto L_b40;
                    }
                    v43 = 0;
                }
                a1->f0x60_64 = sub_140324c10(v42, v43, 8) /* likely */;
                v39 = (void *)a1 + 96;
                goto L_b40;
            }
        L_b39:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v40, v41) /* likely */;
            v39 = v12;
        }
    L_b40:
        v45 = *(uint64_u *)v39;
        v46 = ((v45 == 0 ? (uint64_t)a1 : 0) | v45) + ((int64_t)v35 << 4);
        *(uint64_u *)v46 = v_shuffle32x4(insert128(v34, as_u32(as_f32((uint32_t)v34) * v38), 0, 32), insert128(v37, as_u32(as_f32((uint32_t)v37) * v38), 0, 32), 0, 4, 1, 5);
        *(float_u *)(v46 + 8) = as_f32(as_u32(v30) ^ 0x80000000) * v38;
        *(float_u *)(v46 + 12) = v32 * v38;
    }
    v47 = a2->f0x1c_f32 - a2->f0x14_f32;
    v48 = a2->f0xc_f32 - a2->f0x4_f32;
    v49 = a2->f0x2c_f32 - a2->f0x24_f32;
    v50 = v48 * v48 + v47 * v47 + v49 * v49;
    if (v50 > 9.9999994e-11f) {
        v51 = a1->f0x70_32;
        v52 = a2->f0x3c_f32 - a2->f0x34_f32;
        v53 = a1->f0x74_32;
        v54 = (uint128_t)as_u32(v48) ^ 0x80000000;
        v55 = (uint128_t)as_u32(v47) ^ 0x80000000;
        v56 = v51 + 1;
        a1->f0x70_32 = v56;
        v57 = 1.0f / f32_sqrt(v50);
        if ((int32_t)v56 > v53) {
            if (v56 > 6) {
                v58 = sub_1402d7bd0(v56, (uint32_t)v53, 16);
                a1->f0x74_32 = v58;
                v59 = v51 << 4;
                if ((int32_t)v58 < 0) goto L_b56;
            } else {
                a1->f0x74_32 = 6;
                v59 = v51 << 4;
                v58 = 6;
            }
            if (v59 >= 0) {
                v60 = *(uint64_u *)v12;
                if ((uint32_t)v58 > 6) {
                    v61 = (uint32_t)v58 << 4;
                    if (v60 == 0) {
                        v62 = sub_140324c10(v60, v61, 8) /* likely */;
                        *(uint64_u *)v12 = v62;
                        if (v62 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            goto L_b57;
                        }
                        memcpy(v62, a1, (int64_t)v59) /* likely */;
                        goto L_b57;
                    }
                    v63 = 8;
                } else {
                    if (v60 == 0) goto L_b57;
                    memcpy(1.0f, v60, (int64_t)v59) /* likely */;
                    v60 = *(uint64_u *)v12;
                    if (v60 == 0) goto L_b57;
                    v61 = 0;
                    v63 = 8;
                }
                *(uint64_u *)v12 = sub_140324c10(v60, v61, v63) /* likely */;
                goto L_b57;
            }
        L_b56:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v58, v59) /* likely */;
        }
    L_b57:
        v64 = *(uint64_u *)v12;
        v65 = ((v64 == 0 ? (uint64_t)a1 : 0) | v64) + ((int64_t)v51 << 4);
        *(uint64_u *)v65 = v_shuffle32x4(insert128(v54, as_u32(as_f32((uint32_t)v54) * v57), 0, 32), insert128(v55, as_u32(as_f32((uint32_t)v55) * v57), 0, 32), 0, 4, 1, 5);
        *(float_u *)(v65 + 8) = as_f32(as_u32(v49) ^ 0x80000000) * v57;
        *(float_u *)(v65 + 12) = v52 * v57;
    }
    v66 = a2->f0x14_f32 + a2->f0x1c_f32;
    v67 = a2->f0xc_f32 + a2->f0x4_f32;
    v68 = a2->f0x2c_f32 + a2->f0x24_f32;
    v69 = v67 * v67 + v66 * v66 + v68 * v68;
    if (v69 > 9.9999994e-11f) {
        v70 = a1->f0x70_32;
        v71 = a2->f0x3c_f32 + a2->f0x34_f32;
        v72 = a1->f0x74_32;
        v73 = (uint128_t)as_u32(v67) ^ 0x80000000;
        v74 = (uint128_t)as_u32(v66) ^ 0x80000000;
        v75 = v70 + 1;
        a1->f0x70_32 = v75;
        v76 = 1.0f / f32_sqrt(v69);
        if ((int32_t)v75 > v72) {
            if (v75 > 6) {
                v77 = sub_1402d7bd0(v75, (uint32_t)v72, 16);
                a1->f0x74_32 = v77;
                v78 = v70 << 4;
                if ((int32_t)v77 < 0) goto L_b73;
            } else {
                a1->f0x74_32 = 6;
                v78 = v70 << 4;
                v77 = 6;
            }
            if (v78 >= 0) {
                v79 = *(uint64_u *)v12;
                if ((uint32_t)v77 > 6) {
                    v80 = (uint32_t)v77 << 4;
                    if (v79 == 0) {
                        v81 = sub_140324c10(v79, v80, 8) /* likely */;
                        *(uint64_u *)v12 = v81;
                        if (v81 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            goto L_b74;
                        }
                        memcpy(v81, a1, (int64_t)v78) /* likely */;
                        goto L_b74;
                    }
                    v82 = 8;
                } else {
                    if (v79 == 0) goto L_b74;
                    memcpy(1.0f, v79, (int64_t)v78) /* likely */;
                    v79 = *(uint64_u *)v12;
                    if (v79 == 0) goto L_b74;
                    v80 = 0;
                    v82 = 8;
                }
                *(uint64_u *)v12 = sub_140324c10(v79, v80, v82) /* likely */;
                goto L_b74;
            }
        L_b73:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v77, v78) /* likely */;
        }
    L_b74:
        v83 = *(uint64_u *)v12;
        v84 = ((v83 == 0 ? (uint64_t)a1 : 0) | v83) + ((int64_t)v70 << 4);
        *(uint64_u *)v84 = v_shuffle32x4(insert128(v73, as_u32(as_f32((uint32_t)v73) * v76), 0, 32), insert128(v74, as_u32(as_f32((uint32_t)v74) * v76), 0, 32), 0, 4, 1, 5);
        *(float_u *)(v84 + 8) = as_f32(as_u32(v68) ^ 0x80000000) * v76;
        *(float_u *)(v84 + 12) = v71 * v76;
    }
    v85 = a2->f0x1c_f32 - a2->f0x18_f32;
    v86 = a2->f0xc_f32 - a2->f0x8_f32;
    v87 = a2->f0x2c_f32 - a2->f0x28_f32;
    v88 = v86 * v86 + v85 * v85 + v87 * v87;
    if (!(v88 > 9.9999994e-11f)) {
        sub_14041ba60(a1); return;
    }
    v89 = a1->f0x70_32;
    v90 = a2->f0x3c_f32 - a2->f0x38_f32;
    v91 = a1->f0x74_32;
    v92 = (uint128_t)as_u32(v86) ^ 0x80000000;
    v93 = (uint128_t)as_u32(v85) ^ 0x80000000;
    v94 = v89 + 1;
    a1->f0x70_32 = v94;
    v95 = 1.0f / f32_sqrt(v88);
    if ((int32_t)v94 > v91) {
        if (v94 > 6) {
            v96 = (uint32_t)sub_1402d7bd0(v94, (uint32_t)v91, 16);
            a1->f0x74_32 = v96;
            v97 = v89 << 4;
            if (v96 < 0) {
                v98 = v96;
                goto L_b90;
            }
            v98 = v96;
        } else {
            a1->f0x74_32 = 6;
            v97 = v89 << 4;
            v98 = 6;
        }
        if (v97 >= 0) {
            v99 = *(uint64_u *)v12;
            if (v98 > 6) {
                v100 = v98 << 4;
                if (v99 == 0) {
                    v101 = sub_140324c10(v99, v100, 8) /* likely */;
                    *(uint64_u *)v12 = v101;
                    if (v101 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                        goto L_b91;
                    }
                    memcpy(v101, a1, (int64_t)v97) /* likely */;
                    goto L_b91;
                }
            } else {
                if (v99 == 0) goto L_b91;
                memcpy(1.0f, v99, (int64_t)v97) /* likely */;
                v99 = *(uint64_u *)v12;
                if (v99 == 0) goto L_b91;
                v100 = 0;
            }
            *(uint64_u *)v12 = sub_140324c10(v99, v100, 8) /* likely */;
            goto L_b91;
        }
    L_b90:
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", v98, v97) /* likely */;
    }
L_b91:
    v102 = *(uint64_u *)v12;
    v103 = ((v102 == 0 ? (uint64_t)a1 : 0) | v102) + ((int64_t)v89 << 4);
    *(uint64_u *)v103 = v_shuffle32x4(insert128(v92, as_u32(as_f32((uint32_t)v92) * v95), 0, 32), insert128(v93, as_u32(as_f32((uint32_t)v93) * v95), 0, 32), 0, 4, 1, 5);
    *(float_u *)(v103 + 8) = as_f32(as_u32(v87) ^ 0x80000000) * v95;
    *(float_u *)(v103 + 12) = v90 * v95;
    sub_14041ba60(a1); return;
}
