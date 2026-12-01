/* class_141f41080::vf7 @ 0x1411007d0
 * name: class_141f41080::vf7 (vtable); C name class_141f41080__vf7
 * 1155 bytes, 24 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141100805 memset (import)
 *   0x141100884 memcpy (import)
 *   0x14110089b memset (import)
 *   0x1411008b0 sub_1410dc8a0
 *   0x141100b8e memcpy (import)
 *   0x141100ba1 memset (import)
 *   0x141100bb6 sub_1410dca70
 *   0x141100bd8 memcpy (import)
 *   0x141100be5 memset (import)
 * structure: 14 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f41080 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f41080 vtable_141f41080 [code]
 * interface:
 *   signature: i32@rax class_141f41080__vf7(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41080; /* likely: a class, its layout is in types.h; fields used here: f0x10_16, f0x14_32, f0x2c_32, f0x34_16, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, f0x80_8 */

// 0x1411007d0 class_141f41080__vf7 (1155 bytes)
// likely: the result (heuristic)
int32_t class_141f41080__vf7(struct class_141f41080 *this, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v8, *v9, *v14, *v16, *v17, *v23, *v26, *v29, *v39, *v44, *v49, *v51;
    uint64_t v2, v3, v4, v5, v11, v18, v30, v52, v58, v59, v61;
    uint32_t v6, v7, v10, v12, v15, v50, v55, v56, v60, v62, v63;
    uint16_t v13, v57;
    uint128_t v19, v20, v21, v22, v24, v25, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41,
        v42, v43, v45, v46, v47, v48, v53, v54;

    v1 = (void *)a6;
    if (this->f0x2c_32 != 0) {
        if (a4 != 0) {
            v2 = 0;
            v3 = a4;
            do {
                v4 = v2 + (uint64_t)a2;
                v5 = *(uint8_t *)v1;
                v6 = this->f0x14_32;
                memcpy(this->f0x70_64, *(uint64_u *)v4, a3 << 2) /* likely */;
                memset(this->f0x70_64 + ((uint64_t)a3 << 2), 0, (v6 - a3) << 2) /* likely */;
                sub_1410dc8a0(this->f0x70_64, this->f0x78_64, this->f0x48_64, this->f0x40_64);
                v7 = this->f0x2c_32;
                v8 = *(ptr_u *)(this->f0x50_64 + (v5 << 3));
                v9 = (void *)this->f0x68_64;
                if (v7 == 0) {
                    v10 = v7;
                    goto continue_b19;
                }
                v11 = 0;
                v12 = v7;
                do {
                    v13 = *(uint16_u *)(v9 + (v11 << 1));
                    v14 = (void *)this->f0x78_64;
                    v15 = (uint32_t)v13 >> 3;
                    v16 = (void *)(((this->f0x34_16 * ((this->f0x60_32 + (uint32_t)v11) % v12)) << 3) + *(uint64_u *)(this->f0x58_64 + v2));
                    if (this->f0x80_8 == 0) {
                        if (v15 == 0) {
                            v17 = v8;
                        } else {
                            v17 = v8;
                            v18 = v15;
                            do {
                                v19 = *(uint128_u *)v17;
                                v20 = *(uint128_u *)v14;
                                *(uint128_u *)v16 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 7, 7) ^ u128(0x80000000, 0x80000000), v_shuffle32x4(v19, v19, 1, 0, 7, 6)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 6, 6), v19)), *(uint128_u *)v16);
                                v21 = *(uint128_u *)(v17 + 16);
                                v22 = *(uint128_u *)(v14 + 16);
                                v23 = v16 + 16;
                                *(uint128_u *)v23 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 7, 7) ^ u128(0x80000000, 0x80000000), v_shuffle32x4(v21, v21, 1, 0, 7, 6)), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 6, 6), v21)), *(uint128_u *)v23);
                                v24 = *(uint128_u *)(v17 + 32);
                                v25 = *(uint128_u *)(v14 + 32);
                                v26 = v16 + 32;
                                *(uint128_u *)v26 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 7, 7) ^ u128(0x80000000, 0x80000000), v_shuffle32x4(v24, v24, 1, 0, 7, 6)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 6, 6), v24)), *(uint128_u *)v26);
                                v27 = *(uint128_u *)(v14 + 48);
                                v14 = v14 + 64;
                                v28 = *(uint128_u *)(v17 + 48);
                                v17 = v17 + 64;
                                v29 = v16 + 48;
                                *(uint128_u *)v29 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 1, 7, 7) ^ u128(0x80000000, 0x80000000), v_shuffle32x4(v28, v28, 1, 0, 7, 6)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 6, 6), v28)), *(uint128_u *)v29);
                                v16 = v16 + 64;
                                v18 = v18 - 1;
                            } while (v18 != 0);
                        }
                    } else if (v15 == 0) {
                        v17 = v8;
                    } else {
                        v17 = v8;
                        v30 = v15;
                        do {
                            v31 = *(uint128_u *)v14;
                            v32 = *(uint128_u *)v17;
                            v33 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 2, 2), v32);
                            v34 = v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 6), v_shuffle32x4(v31, v31, 1, 1, 3, 3));
                            *(uint128_u *)v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v_fadd32x4(v33, v34), 0, 5, 2, 7), *(uint128_u *)v16);
                            v35 = *(uint128_u *)(v14 + 16);
                            v36 = *(uint128_u *)(v17 + 16);
                            v37 = v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 2, 2), v36);
                            v38 = v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_shuffle32x4(v35, v35, 1, 1, 3, 3));
                            v39 = v16 + 16;
                            *(uint128_u *)v39 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v38), v_fadd32x4(v37, v38), 0, 5, 2, 7), *(uint128_u *)v39);
                            v40 = *(uint128_u *)(v14 + 32);
                            v41 = *(uint128_u *)(v17 + 32);
                            v42 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 2, 2), v41);
                            v43 = v_fmul32x4(v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_shuffle32x4(v40, v40, 1, 1, 3, 3));
                            v44 = v16 + 32;
                            *(uint128_u *)v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v42, v43), v_fadd32x4(v42, v43), 0, 5, 2, 7), *(uint128_u *)v44);
                            v45 = *(uint128_u *)(v14 + 48);
                            v14 = v14 + 64;
                            v46 = *(uint128_u *)(v17 + 48);
                            v17 = v17 + 64;
                            v47 = v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 2, 2), v46);
                            v48 = v_fmul32x4(v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_shuffle32x4(v45, v45, 1, 1, 3, 3));
                            v49 = v16 + 48;
                            *(uint128_u *)v49 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v47, v48), v_fadd32x4(v47, v48), 0, 5, 2, 7), *(uint128_u *)v49);
                            v16 = v16 + 64;
                            v30 = v30 - 1;
                        } while (v30 != 0);
                    }
                    v50 = (uint32_t)v13 & 0xfffffff8;
                    if (v13 == v50) goto continue_b18;
                    v51 = v14;
                    v52 = ((v13 - v50 - 1) >> 1) + 1;
                    do {
                        v53 = *(uint128_u *)v51;
                        v54 = *(uint128_u *)(v17 - (uint64_t)v14 + (uint64_t)v51);
                        *(uint128_u *)v16 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 7, 7) ^ u128(0x80000000, 0x80000000), v_shuffle32x4(v54, v54, 1, 0, 7, 6)), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 6, 6), v54)), *(uint128_u *)v16);
                        v51 = v51 + 16;
                        v16 = v16 + 16;
                        v52 = v52 - 1;
                    } while (v52 != 0);
                continue_b18:
                    v55 = this->f0x2c_32;
                    v56 = (uint32_t)v11 + 1;
                    v11 = v56;
                    v12 = v55;
                    v8 = v8 + ((uint64_t)v13 << 3);
                } while (v56 < v12);
                v10 = v55;
            continue_b19:
                v57 = this->f0x34_16;
                v58 = (uint64_t)v57 << 3;
                v59 = ((this->f0x60_32 % v10 * v57) << 3) + *(uint64_u *)(this->f0x58_64 + v2);
                v60 = ((uint64_t)(this->f0x14_32 >> 1) << 3) + 8;
                memcpy(this->f0x78_64, v59, v58) /* likely */;
                memset(this->f0x78_64 + v58, 0, v60 - (uint32_t)v58) /* likely */;
                sub_1410dca70(this->f0x78_64, this->f0x70_64, this->f0x48_64, this->f0x40_64);
                v61 = (uint64_t)this->f0x10_16 << 2;
                memcpy(*(uint64_u *)v4, this->f0x70_64 + v61, v61) /* likely */;
                memset(v59, 0, v58) /* likely */;
                v2 = v2 + 8;
                v1 = v1 + 1;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        v62 = this->f0x60_32 + 1;
        this->f0x60_32 = v62;
        if (v62 >= this->f0x2c_32) {
            this->f0x60_32 = 0;
        }
    } else {
        v63 = (a3 * a4) << 2;
        if (v63 != 0) {
            memset(*(uint64_u *)a2, 0, v63) /* likely */;
            return 1;
        }
    }
    return 1;
}
