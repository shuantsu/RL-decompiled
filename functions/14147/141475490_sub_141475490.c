/* sub_141475490 @ 0x141475490
 * 1137 bytes, 57 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141475667 sub_141474d00
 *   0x14147570e sub_141474d00
 *   0x14147573c sub_141474d00
 *   0x1414757b6 sub_141474d00
 *   0x14147585b (indirect)
 *   0x141475875 (indirect)
 *   0x14147589d (indirect)
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016120 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141475490(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016120; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x60_64, f0x78_64, f0x88_32, f0x88_64, f0x90_64, f0xa0_64 */

// 0x141475490 sub_141475490 (1137 bytes)
// likely: the result (heuristic)
uint64_t sub_141475490(struct class_142016120 *this)
{
    uint64_t v1, v2, v3, v8, v14, v16, v28, v36, v37, v38, v40, v43, v45, v47, v49, v50, v51, v52, v54,
        v56, v57, v58;
    uint32_t v4, v5, v6, v10, v11, v18, v19, v20, v21, v25, v26, v29, v30, v31, v32, v34, v35, v39, v41,
        v42, v44, v46, v48;
    void *v7, *v9, *v12, *v13, *v27, *v33, *v53, *v55;
    int32_t v15, v17, v22, v23, v24;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x60_64 - 1;
    v2 = this->f0x38_64 - 1;
    v3 = *(uint64_u *)(this->f0x78_64 + (v1 >> 6 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 3);
    v4 = *(uint32_u *)(*(uint64_u *)(this->f0x50_64 + (v2 >> 6 << 3)) + ((uint64_t)((uint32_t)v2 & 0x3f) << 2));
    if (((uint8_t)v4 & 1) == 0) {
        v5 = *(uint32_u *)v3;
        v6 = *(uint32_u *)(*(uint64_u *)(this->f0x50_64 + ((uint64_t)v5 >> 6 << 3)) + ((uint64_t)(v5 & 0x3f) << 2));
        *(uint32_u *)shadow_0 = v6;
        if (*(uint16_u *)shadow_0 == (uint16_t)v4 && (uint16_t)(v6 >> 16) == (uint16_t)(v4 >> 16)) {
            v7 = (void *)(v3 + 4);
            *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
            v8 = this->f0x38_64;
            if (v8 != 0) {
                this->f0x38_64 = v8 - 1;
            }
        }
    }
    v9 = (void *)(v3 + 4);
    v10 = *(uint32_u *)v9;
    if (v10 > 2) {
        v11 = *(uint32_u *)v3;
        v12 = (void *)this->f0x50_64;
        v13 = v12 + ((uint64_t)v11 >> 6 << 3);
        v14 = (uint64_t)(v11 & 0x3f) << 2;
        v15 = (int32_t)*(int16_u *)(*(uint64_u *)v13 + v14) >> 1;
        v16 = *(uint64_u *)v13;
        v17 = *(int16_u *)(v16 + v14 + 2);
        if (v10 < 2) {
            return v16;
        }
        v18 = v11 + 1;
        v19 = 1;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(*(uint64_u *)(v12 + ((uint64_t)v18 >> 6 << 3)) + ((uint64_t)(v18 & 0x3f) << 2));
            *(uint32_u *)shadow_0 = v21;
            if ((*(uint8_t *)shadow_0 & 1) == 0) {
                v16 = v21 >> 16;
                v22 = (int16_t)(uint16_t)(v21 >> 16);
                if (v22 >= v17) {
                    if (v22 != v17) goto continue_b20;
                    v23 = *(int16_u *)shadow_0;
                    v24 = v23 >> 1;
                    if (v24 >= v15) {
                        v16 = (uint32_t)v24;
                        goto continue_b20;
                    }
                    v15 = v23;
                    v16 = (uint32_t)v24;
                } else {
                    v17 = v22;
                }
                v20 = v19;
            } else {
                v19 = v19 + 1;
                v18 = v18 + 1;
                v16 = v21;
            }
        continue_b20:
            v25 = v19 + 1;
            v18 = v18 + 1;
            v19 = v25;
        } while (v19 < v10);
        if (v20 == 0) {
            return v16;
        }
        this->f0x88_64 = 0;
        v26 = *(uint32_u *)v3 + v20;
        v27 = (void *)this + 128;
        v28 = this->f0x88_64 >> 6;
        *(uint32_u *)shadow_0 = *(uint32_u *)(*(uint64_u *)(v12 + ((uint64_t)v26 >> 6 << 3)) + ((uint64_t)(v26 & 0x3f) << 2));
        *(uint16_u *)shadow_0 = *(uint16_u *)shadow_0 & 0xfffe;
        if (v28 >= this->f0x90_64) {
            sub_141474d00(v27, v28);
        }
        *(uint32_u *)(*(uint64_u *)(this->f0xa0_64 + (v28 << 3)) + ((uint64_t)(this->f0x88_32 & 0x3f) << 2)) = *(uint32_u *)shadow_0;
        this->f0x88_64 = this->f0x88_64 + 1;
        if (*(uint32_u *)v9 >= 2) {
            v29 = 1;
            do {
                v30 = *(uint32_u *)v9;
                v31 = *(uint32_u *)v3;
                v32 = v20 + 1;
                v33 = (void *)this->f0x50_64;
                v34 = v32 % v30 + v31;
                v35 = *(uint32_u *)(*(uint64_u *)(v33 + ((uint64_t)v34 >> 6 << 3)) + ((uint64_t)(v34 & 0x3f) << 2));
                *(uint32_u *)shadow_0 = v35;
                if ((*(uint8_t *)shadow_0 & 1) == 0) {
                    v36 = this->f0x88_64 - 1;
                    if (((*(uint16_u *)(*(uint64_u *)(this->f0xa0_64 + (v36 >> 6 << 3)) + ((uint64_t)((uint32_t)v36 & 0x3f) << 2)) ^ *(uint16_u *)shadow_0) & 0xfffe) == 0 && (v37 = this->f0x88_64 - 1, *(uint16_u *)&shadow_0[2] == *(uint16_u *)(*(uint64_u *)(this->f0xa0_64 + (v37 >> 6 << 3)) + ((uint64_t)((uint32_t)v37 & 0x3f) << 2) + 2))) {
                        v20 = v32;
                        goto continue_b38;
                    }
                    v38 = this->f0x88_64 >> 6;
                    if (v38 >= this->f0x90_64) {
                        sub_141474d00(v27, v38);
                    }
                    *(uint32_u *)(*(uint64_u *)(this->f0xa0_64 + (v38 << 3)) + ((uint64_t)(this->f0x88_32 & 0x3f) << 2)) = v35;
                    v20 = v32;
                } else {
                    v39 = v20 + 2;
                    v40 = this->f0x88_64 >> 6;
                    v41 = v39 % v30 + v31;
                    v42 = *(uint32_u *)(*(uint64_u *)(v33 + ((uint64_t)v41 >> 6 << 3)) + ((uint64_t)(v41 & 0x3f) << 2));
                    if (v40 >= this->f0x90_64) {
                        sub_141474d00(v27, v40);
                    }
                    *(uint32_u *)(*(uint64_u *)(this->f0xa0_64 + (v40 << 3)) + ((uint64_t)(this->f0x88_32 & 0x3f) << 2)) = v35;
                    this->f0x88_64 = this->f0x88_64 + 1;
                    v43 = this->f0x88_64 >> 6;
                    if (v43 >= this->f0x90_64) {
                        sub_141474d00(v27, v43);
                    }
                    *(uint32_u *)(*(uint64_u *)(this->f0xa0_64 + (v43 << 3)) + ((uint64_t)(this->f0x88_32 & 0x3f) << 2)) = v42;
                    v29 = v29 + 1;
                    v20 = v39;
                }
                this->f0x88_64 = this->f0x88_64 + 1;
            continue_b38:
                v44 = v29 + 1;
                v29 = v44;
            } while (v29 < *(uint32_u *)v9);
        }
        v45 = *(uint32_u *)v3;
        if (v45 < this->f0x38_64) {
            this->f0x38_64 = v45;
        }
        if (this->f0x88_64 == 0) {
            v46 = this->f0x88_32;
            *(uint32_u *)v9 = v46;
            return v46;
        }
        v47 = 0;
        v48 = 0;
        do {
            v49 = this->f0x38_64 >> 6;
            v50 = *(uint64_u *)(this->f0xa0_64 + (v47 >> 6 << 3)) + ((uint64_t)((uint32_t)v47 & 0x3f) << 2);
            if (v49 < this->f0x40_64) goto continue_b51;
            v51 = this->f0x48_64;
            if (v49 >= v51) {
                v52 = this->f0x50_64;
                v53 = *(ptr_u *)&g_14251f348;
                if (v52 == 0) {
                    *(uint32_u *)shadow_0 = 261;
                    v54 = VCALL(v53, 10)(v53, 512, shadow_0) /* likely */;
                } else {
                    v54 = VCALL(v53, 11)(v53, v52, (v51 << 3) + 512) /* likely */;
                }
                this->f0x48_64 = this->f0x48_64 + 64;
                this->f0x50_64 = v54;
            }
            v55 = *(ptr_u *)&g_14251f348;
            shadow_1 = 261;
            v56 = VCALL(v55, 10)(v55, 256, &shadow_1) /* likely */;
            *(uint64_u *)(this->f0x50_64 + (v49 << 3)) = v56;
            this->f0x40_64 = this->f0x40_64 + 1;
        continue_b51:
            v47 = v48 + 1;
            *(uint32_u *)(*(uint64_u *)(this->f0x50_64 + (v49 << 3)) + ((uint64_t)(this->f0x38_32 & 0x3f) << 2)) = *(uint32_u *)v50;
            this->f0x38_64 = this->f0x38_64 + 1;
            v48 = v47;
        } while (v47 < this->f0x88_64);
        v46 = this->f0x88_32;
        *(uint32_u *)v9 = v46;
        v16 = v46;
    } else {
        v57 = *(uint32_u *)v3;
        if (v57 < this->f0x38_64) {
            this->f0x38_64 = v57;
        }
        v16 = this->f0x60_64;
        if (v16 != 0) {
            v58 = v16 - 1;
            this->f0x60_64 = v58;
            return v58;
        }
    }
    return v16;
}
