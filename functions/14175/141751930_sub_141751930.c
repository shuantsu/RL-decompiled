/* sub_141751930 @ 0x141751930
 * 1308 bytes, 41 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb450
 * calls:
 *   0x1417519b1 sub_141753eb0
 *   0x1417519e4 sub_14174f580
 *   0x141751af5 (indirect)
 *   0x141751b5b (indirect)
 *   0x141751bd5 sub_141751e60
 *   0x141751d88 sub_14174f580
 *   0x141751e18 (indirect)
 * structure: 24 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420711e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141751930(i64 a0@rcx, i8 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420711e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x370_64, f0x388_64 */

// 0x141751930 sub_141751930 (1308 bytes)
// likely: the result (heuristic)
uint64_t sub_141751930(struct class_1420711e8 *this, uint8_t a2, float a3)
{
    uint64_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v20, v21, v22, v23, v29, v30, v31, v35, v39, v41,
        v42, v43, v46, v50, v51, v52, v53;
    uint32_t v3, v5, v16, v17, v18, v19, v28, v36, v37, v40, v44, v49, v54;
    void *v8, *v9, *v14, *v15, *v24, *v47;
    float v25, v26, v27, v32, v33, v34;
    int64_t v38, v45, v48, v55;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint64_t local_60;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_88 = 0xfffffffffffffffe;
    shadow_1 = 0;
    sub_141753eb0((void *)this + 880, (int64_t)(this->f0x10_64 - this->f0x8_64) / 12, &shadow_1);
    if (a2 != 0) {
        *(uint128_u *)local_70 = 0;
        local_60 = 0;
        v1 = *(uint64_u *)&local_70[8];
        if ((uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12) != 0) {
            v2 = 0;
            v3 = 0;
            for (;;) {
                if (v2 <= v1) {
                    v4 = *(uint64_u *)local_70;
                    v5 = ((int64_t)(v1 - v4) >> 2 << 1) + 2;
                    if (v4 != 0) {
                        v6 = (int64_t)(v2 - v4) >> 2;
                    } else {
                        v6 = 0;
                    }
                    if ((uint32_t)v6 < v5) {
                        v7 = (uint64_t)v5 << 2;
                        v8 = *(ptr_u *)&g_1425578d0;
                        v9 = (void *)VCALL(v8, 2)(v8, v7, 289, v6) /* likely */;
                        v10 = *(uint64_u *)local_70;
                        v11 = *(uint64_u *)&local_70[8];
                        v12 = v10 > v11 ? 0 : (v11 - v10 + 3) >> 2;
                        if (v12 == 0) {
                            v13 = 0;
                        } else {
                            v14 = v9;
                            v13 = 0;
                            do {
                                *(uint32_u *)v14 = *(uint32_u *)v10;
                                v13 = v13 + 1;
                                v10 = v10 + 4;
                                v14 = v14 + 4;
                            } while (v13 != v12);
                            v10 = *(uint64_u *)local_70;
                            v11 = *(uint64_u *)&local_70[8];
                        }
                        if (v10 != 0) {
                            v15 = *(ptr_u *)&g_1425578d0;
                            VCALL(v15, 5)(v15, v10, v13, v11) /* likely */;
                            v11 = *(uint64_u *)&local_70[8];
                            v10 = *(uint64_u *)local_70;
                        }
                        local_60 = v7 + (uint64_t)v9;
                        v1 = (uint64_t)v9 + ((uint64_t)(uint32_t)((v11 - v10) >> 2) << 2);
                        *(uint64_u *)&local_70[8] = v1;
                        *(ptr_u *)local_70 = v9;
                    }
                }
                *(uint32_u *)v1 = v3;
                v1 = *(uint64_u *)&local_70[8] + 4;
                *(uint64_u *)&local_70[8] = v1;
                v16 = v3 + 1;
                if (v16 >= (uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12)) break;
                v2 = local_60;
                v3 = v16;
            }
        }
        sub_141751e60(this, local_70, 0, (uint32_t)(((int64_t)(v1 - *(uint64_u *)local_70) >> 2) - 1));
        if ((uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12) != 0) {
            v17 = 0;
            do {
                *(uint32_u *)(this->f0x370_64 + ((uint64_t)v17 << 2)) = 0xffffffff;
                v18 = v17 + 1;
                v17 = v18;
            } while (v17 < (uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12));
        }
        if ((uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12) == 0) {
            v19 = 0;
        } else {
            v20 = 0;
            v19 = 0;
            do {
                v21 = *(uint32_u *)(*(uint64_u *)local_70 + ((uint64_t)(uint32_t)v20 << 2));
                v22 = this->f0x370_64 + (v21 << 2);
                if (*(uint32_u *)v22 != -1) goto continue_b34;
                *(uint32_u *)v22 = v19;
                v23 = this->f0x8_64;
                v24 = (void *)(v23 + v21 * 12);
                v25 = *(float_u *)v24;
                v26 = *(float_u *)(v24 + 4);
                v27 = *(float_u *)(v24 + 8);
                v28 = v20 + 1;
                if (v28 < (uint32_t)((int64_t)(this->f0x10_64 - v23) / 12)) {
                    v29 = v28;
                    do {
                        v30 = *(uint32_u *)(*(uint64_u *)local_70 + (v29 << 2));
                        v31 = this->f0x8_64 + v30 * 12;
                        if (as_f32((uint32_t)((uint128_t)as_u32(v25 - *(float_u *)v31) & 0x7fffffff)) > a3) break;
                        v32 = v25 - *(float_u *)v31;
                        v33 = v26 - *(float_u *)(v31 + 4);
                        v34 = v27 - *(float_u *)(v31 + 8);
                        if (v33 * v33 + v32 * v32 + v34 * v34 > a3 * a3) goto continue_141751d29;
                        v35 = this->f0x370_64 + (v30 << 2);
                        if (*(uint32_u *)v35 == -1) {
                            *(uint32_u *)v35 = v19;
                        }
                    continue_141751d29:
                        v36 = (uint32_t)v29 + 1;
                        v29 = v36;
                    } while (v36 < (uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12));
                }
                v19 = v19 + 1;
            continue_b34:
                v37 = (uint32_t)v20 + 1;
                v20 = v37;
            } while (v37 < (uint32_t)((int64_t)(this->f0x10_64 - this->f0x8_64) / 12));
        }
        sub_14174f580((void *)this + 904, v19, local_80);
        v38 = this->f0x10_64 - this->f0x8_64;
        if ((uint32_t)(v38 / 12) == 0) {
            v39 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v38, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
        } else {
            v40 = 0;
            do {
                v41 = v40;
                v42 = this->f0x8_64 + v41 * 12;
                v43 = this->f0x388_64 + (uint64_t)*(uint32_u *)(this->f0x370_64 + (v41 << 2)) * 12;
                *(uint32_u *)v43 = *(uint32_u *)v42;
                *(uint32_u *)(v43 + 4) = *(uint32_u *)(v42 + 4);
                *(uint32_u *)(v43 + 8) = *(uint32_u *)(v42 + 8);
                v44 = v40 + 1;
                v45 = this->f0x10_64 - this->f0x8_64;
                v40 = v44;
            } while (v40 < (uint32_t)(v45 / 12));
            v39 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v45, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
        }
        v46 = *(uint64_u *)local_70;
        if (v46 != 0) {
            v47 = *(ptr_u *)&g_1425578d0;
            v39 = VCALL(v47, 5)(v47, v46) /* likely */;
        }
    } else {
        sub_14174f580((void *)this + 904, (int64_t)(this->f0x10_64 - this->f0x8_64) / 12, local_80);
        v48 = this->f0x10_64 - this->f0x8_64;
        if ((uint32_t)(v48 / 12) == 0) {
            v39 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v48, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
        } else {
            v49 = 0;
            do {
                v50 = v49;
                *(uint32_u *)(this->f0x370_64 + (v50 << 2)) = v49;
                v51 = v50 * 12;
                v52 = this->f0x8_64 + v51;
                v53 = this->f0x388_64 + v51;
                *(uint32_u *)v53 = *(uint32_u *)v52;
                *(uint32_u *)(v53 + 4) = *(uint32_u *)(v52 + 4);
                *(uint32_u *)(v53 + 8) = *(uint32_u *)(v52 + 8);
                v54 = v49 + 1;
                v55 = this->f0x10_64 - this->f0x8_64;
                v49 = v54;
            } while (v49 < (uint32_t)(v55 / 12));
            v39 = (uint64_t)((int64_t)mulhi_s64((uint64_t)v55, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
        }
    }
    return v39;
}
