/* class_141f41140::vf7 @ 0x1411011e0
 * name: class_141f41140::vf7 (vtable); C name class_141f41140__vf7
 * 1218 bytes, 31 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110122e memset (import)
 *   0x1411013c9 memcpy (import)
 *   0x1411013e6 memset (import)
 *   0x1411013fd sub_1410dc8a0
 *   0x14110141a (indirect)
 *   0x14110143c memset (import)
 *   0x141101474 (indirect)
 *   0x1411014c9 (indirect)
 *   0x14110159c sub_1410dca70
 *   0x1411015c9 (indirect)
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41140 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f41140 vtable_141f41140 [code]
 * interface:
 *   signature: i32@rax class_141f41140__vf7(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41140; /* likely: a class, its layout is in types.h; fields used here: f0x10_16, f0x14_32, f0x2c_32, f0x34_16, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32, f0x6c_32, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, … (18 in all) */

// 0x1411011e0 class_141f41140__vf7 (1218 bytes)
// likely: the result (heuristic)
int32_t class_141f41140__vf7(struct class_141f41140 *this, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v5, v7, v8, v15, v18, v27, v30, v38, v40, v58, v59, v60;
    void *v2, *v6, *v9, *v10, *v12, *v16, *v23, *v31, *v35, *v39, *v42, *v43, *v45, *v47, *v49, *v52,
        *v54, *v56;
    uint16_t v3, v13, v25, v33;
    uint8_t v11, v21;
    uint64_t v14, v17, v19, v20, v22, v29, v32, v34, v36, v37, v41;
    uint128_t v24, v44, v46, v48, v50, v51, v53, v55, v57;
    bool v26, v28;
    uint32_t local_178;
    uint32_t local_170;

    v1 = a5;
    v2 = (void *)a6;
    v3 = this->f0x10_16;
    v4 = this->f0x2c_32;
    local_170 = v3;
    local_178 = v4;
    if (v4 != 0) {
        v5 = this->f0x6c_32 + 1;
        this->f0x6c_32 = v5 >= v4 ? v4 : v5;
        if (a4 != 0) {
            v6 = a2;
            v7 = 0;
            v8 = 0;
            v9 = a2;
            v10 = v2;
            do {
                v11 = *(uint8_t *)v2;
                v12 = *(ptr_u *)v6;
                v13 = this->f0x34_16;
                v14 = this->f0x88_64;
                v15 = this->f0x14_32;
                v16 = (void *)this->f0x90_64;
                v17 = *(uint64_u *)(v6 + (this->f0x58_64 - (uint64_t)a2));
                v18 = this->f0x68_32;
                v19 = this->f0x60_64 + ((uint64_t)(v4 * v7) << 2);
                v20 = v17 + ((uint64_t)(v13 * v18) << 2);
                if (f32_lessgreater(0.0f, *(float_u *)v12)) {
                    v21 = 0;
                } else {
                    v21 = 1;
                }
                if ((a3 != 0 ? (uint32_t)v21 : 0) != 0) {
                    v22 = 0;
                    do {
                        v23 = v12 + (v22 << 2);
                        v24 = v_eq32x4(*(uint128_u *)(v23 + 16) | *(uint128_u *)v23 | *(uint128_u *)(v23 + 32) | *(uint128_u *)(v23 + 48), 0);
                        v25 = ((uint16_t)((v24 >> 103) & 1) << 12) | (((uint16_t)((v24 >> 95) & 1) << 11) | (((uint16_t)((v24 >> 87) & 1) << 10) | (((uint16_t)((v24 >> 79) & 1) << 9) | (((uint16_t)((v24 >> 71) & 1) << 8) | (((uint8_t)((v24 >> 63) & 1) << 7) | (((uint8_t)((v24 >> 55) & 1) << 6) | (((uint8_t)((v24 >> 47) & 1) << 5) | (((uint8_t)((v24 >> 39) & 1) << 4) | (((uint8_t)((v24 >> 31) & 1) << 3) | (((uint8_t)((v24 >> 23) & 1) << 2) | (((uint8_t)((v24 >> 15) & 1) << 1) | ((v24 >> 7) & 1))))))))))));
                        v26 = (((uint16_t)((int128_t)v24 < 0) << 15) | (((uint16_t)((v24 >> 119) & 1) << 14) | (((uint16_t)((v24 >> 111) & 1) << 13) | v25))) == 0xffff;
                        v21 = v26;
                        v27 = (uint32_t)v22 + 16;
                        v22 = v27;
                    } while ((v27 < a3 ? (uint32_t)v26 : 0) != 0);
                }
                v28 = v21 != 0;
                if (v28) {
                    *(uint32_u *)(v19 + ((uint64_t)v18 << 2)) = 0;
                } else {
                    v29 = (uint64_t)a3 << 2;
                    memcpy(v14, v12, (uint32_t)v29) /* likely */;
                    memset(v14 + v29, 0, (v15 - a3) << 2) /* likely */;
                    sub_1410dc8a0(v14, this->f0x90_64, this->f0x48_64, this->f0x40_64);
                    ((fn_t)this->f0x98_64)(v20, v16, v13, v1, v19 + ((uint64_t)v18 << 2)) /* likely */;
                }
                memset(v16, 0, (uint32_t)(((uint64_t)(this->f0x14_32 >> 1) << 3) + 8)) /* likely */;
                v30 = this->f0x6c_32;
                v31 = (void *)this->f0x78_64;
                v32 = *(uint64_u *)(this->f0x50_64 + ((uint64_t)v11 << 3));
                if (!v28) {
                    v33 = *(uint16_u *)v31;
                    ((fn_t)this->f0xa0_64)(v16, v20, v32, v33 >= v13 ? (uint32_t)v13 : (uint32_t)v33) /* likely */;
                }
                v34 = v32 + ((uint64_t)*(uint16_u *)v31 << 2);
                if (v30 >= 2) {
                    v35 = v31 + 2;
                    v36 = (v18 == 0 ? v4 : v18) - 1;
                    v37 = v30 - 1;
                    do {
                        v38 = *(uint16_u *)v35;
                        v39 = (void *)(v19 + (v36 << 2));
                        v40 = v38 >= *(uint32_u *)v39 ? *(uint32_u *)v39 : v38;
                        if (v40 != 0) {
                            ((fn_t)this->f0xa0_64)(v16, v17 + ((uint64_t)(v13 * (uint32_t)v36) << 2), v34, v40) /* likely */;
                        }
                        v36 = ((uint32_t)v36 == 0 ? v4 : (uint32_t)v36) - 1;
                        v34 = v34 + ((uint64_t)*(uint16_u *)v35 << 2);
                        v37 = v37 - 1;
                        v35 = v35 + 2;
                    } while (v37 != 0);
                }
                if (v13 == 0) goto continue_b24;
                v41 = 0;
                do {
                    v42 = v16 + (v41 << 3);
                    v43 = v42 + 64;
                    v44 = *(uint128_u *)v43;
                    v45 = v42 + 80;
                    v46 = *(uint128_u *)v45;
                    v47 = v42 + 96;
                    v48 = *(uint128_u *)v47;
                    v49 = v42 + 112;
                    v50 = *(uint128_u *)v49;
                    v51 = *(uint128_u *)v42;
                    v52 = v42 + 16;
                    v53 = *(uint128_u *)v52;
                    v54 = v42 + 32;
                    v55 = *(uint128_u *)v54;
                    v56 = v42 + 48;
                    v57 = *(uint128_u *)v56;
                    *(uint128_u *)v42 = v_shuffle32x4(v51, v44, 0, 4, 1, 5);
                    *(uint128_u *)v52 = v_shuffle32x4(v51, v44, 2, 6, 3, 7);
                    *(uint128_u *)v54 = v_shuffle32x4(v53, v46, 0, 4, 1, 5);
                    *(uint128_u *)v56 = v_shuffle32x4(v53, v46, 2, 6, 3, 7);
                    *(uint128_u *)v43 = v_shuffle32x4(v55, v48, 0, 4, 1, 5);
                    *(uint128_u *)v45 = v_shuffle32x4(v55, v48, 2, 6, 3, 7);
                    *(uint128_u *)v47 = v_shuffle32x4(v57, v50, 0, 4, 1, 5);
                    *(uint128_u *)v49 = v_shuffle32x4(v57, v50, 2, 6, 3, 7);
                    v58 = (uint32_t)v41 + 16;
                    v41 = v58;
                } while (v58 < v13);
            continue_b24:
                sub_1410dca70(v16, v14, this->f0x48_64, this->f0x40_64);
                ((fn_t)this->f0xa8_64)(v14, *(uint64_u *)v9, this->f0x80_64 + ((uint64_t)(v8 * v3) << 2), v3) /* likely */;
                v8 = v8 + 1;
                v2 = v10 + 1;
                v6 = v9 + 8;
                v7 = v8;
                v9 = v6;
                v10 = v2;
            } while (v7 < a4);
        }
        v59 = this->f0x68_32 + 1;
        this->f0x68_32 = v59;
        if (v59 >= v4) {
            this->f0x68_32 = 0;
        }
    } else {
        v60 = (a3 * a4) << 2;
        if (v60 != 0) {
            memset(*(uint64_u *)a2, 0, v60) /* likely */;
            return 1;
        }
    }
    return 1;
}
