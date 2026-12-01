/* sub_1413b0060 @ 0x1413b0060
 * 788 bytes, 57 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b00de isspace (import)
 *   0x1413b00f7 isspace (import)
 *   0x1413b0103 isdigit (import)
 *   0x1413b010f atoi (import)
 *   0x1413b01c2 sub_1413b0a30
 *   0x1413b029a sub_1413adac0
 *   0x1413b02e4 sub_1413adac0
 *   0x1413b032d sub_1413b0a30
 * structure: 30 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413b0060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0xa_16, f0xc_16, f0x40_16, f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1413b0060 sub_1413b0060 (788 bytes)
// likely: that there is no result (heuristic)
void sub_1413b0060(struct class_14200f718 *this, void *a2)
{
    uint32_t v1;
    void *v2, *v5, *v16, *v19, *v21, *v27, *v30, *v32;
    uint8_t v3, v6, v8, v9, v10;
    int8_t v4;
    uint64_t v7, v12, v13, v14, v15, v18, v20, v22, v23, v24, v25, v26, v29, v31;
    uint128_t v11, v17, v28;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[24];

    this->f0xc_16 = 0xffff;
    if (a2 == NULL) {
        return;
    }
    this->f0xa_16 = 0;
    if (*(uint8_t *)a2 == 0) {
        return;
    }
    v1 = 0;
    v2 = a2;
    v3 = 0;
    do {
        if (v1 == 0) {
            if (v3 == 0) {
                v4 = *(uint8_t *)a2;
                if (v4 == 123) {
                    if (v2 != a2) {
                        local_68 = (uint64_t)v2;
                        local_60 = (uint64_t)a2 - (uint64_t)v2;
                        sub_1413adac0(this, &local_68);
                    }
                    a2 = a2 + 1;
                    v1 = 1;
                    v2 = a2;
                    continue;
                }
                if ((uint32_t)v4 == this->f0x8_8) {
                    v5 = a2 + 1;
                    if (*(uint8_t *)v5 != 0) {
                        if (v2 != a2) {
                            *(ptr_u *)local_58 = v2;
                            *(ptr_u *)&local_58[8] = a2 - (uint64_t)v2;
                            sub_1413adac0(this, local_58);
                        }
                        a2 = v5;
                        v2 = v5;
                        v3 = 1;
                        continue;
                    }
                }
            } else {
                v3 = 0;
            }
        } else {
            if (v1 != 1) continue;
            if (*(uint8_t *)a2 == 125) {
                if (v2 != a2) {
                    if ((uint32_t)isspace((uint32_t)*(int8_t *)v2) /* likely */ != 0) {
                        do {
                            v2 = v2 + 1;
                        } while ((uint32_t)isspace((uint32_t)*(int8_t *)v2) /* likely */ != 0);
                    }
                    if ((uint32_t)isdigit((uint32_t)*(int8_t *)v2) /* likely */ == 0) {
                        this->f0xa_16 = this->f0xa_16 + 1;
                        v6 = 255;
                    } else {
                        v7 = atoi(v2) /* likely */;
                        v8 = *(uint8_t *)v2;
                        v6 = v7;
                        if (v8 != 0) {
                            v9 = v8;
                            for (;;) {
                                if (v9 == 58 || v9 == 125) break;
                                v2 = v2 + 1;
                                v10 = *(uint8_t *)v2;
                                if (v10 == 0) goto L_b19;
                                v9 = v10;
                            }
                            if (*(uint8_t *)v2 == 58) {
                                v2 = v2 + 1;
                            }
                        }
                    }
                L_b19:
                    *(ptr_u *)local_78 = v2;
                    *(uint8_t *)&local_78[9] = v6;
                    *(uint8_t *)&local_78[8] = (uint8_t)(uint64_t)a2 - (uint8_t)(uint64_t)v2;
                    v11 = *(uint128_u *)local_78;
                    v12 = this->f0x40_64;
                    *(uint32_u *)local_48 = 1;
                    *(uint128_u *)&local_48[8] = v11;
                    if (v12 > 15) {
                        v13 = this->f0x50_64 + 1;
                        if (v13 >= this->f0x50_64) {
                            if (v13 > this->f0x58_64) {
                                v14 = (v13 >> 2) + v13;
                                sub_1413b0a30((void *)this + 72, __noarg, v14);
                            }
                        } else if (v13 < this->f0x58_64 >> 1) {
                            v15 = v13;
                            sub_1413b0a30((void *)this + 72, __noarg, v15);
                        }
                        v16 = (void *)this->f0x48_64;
                        v17 = *(uint128_u *)local_48;
                        this->f0x50_64 = v13;
                        v18 = *(uint64_u *)&local_48[16];
                        v19 = v16 + v13 * 24;
                        *(uint128_u *)(v19 - 24) = v17;
                        *(uint64_u *)(v19 - 8) = v18;
                    } else {
                        v20 = *(uint64_u *)&local_48[16];
                        v21 = (void *)this + v12 * 24;
                        *(uint128_u *)(v21 + 96) = *(uint128_u *)local_48;
                        *(uint64_u *)(v21 + 112) = v20;
                    }
                    this->f0x40_64 = this->f0x40_64 + 1;
                    if (this->f0xc_16 == 0xffff) {
                        this->f0xc_16 = this->f0x40_16 - 1;
                    }
                }
                a2 = a2 + 1;
                v1 = 0;
                v2 = a2;
                continue;
            }
        }
        a2 = a2 + 1;
    } while (*(uint8_t *)a2 != 0);
    if (v1 != 0 || v2 == a2) {
        return;
    }
    v22 = this->f0x40_64;
    *(uint8_t *)&local_58[8] = (uint8_t)(uint64_t)a2 - (uint8_t)(uint64_t)v2;
    *(ptr_u *)local_58 = v2;
    *(uint32_u *)local_48 = 0;
    *(uint128_u *)&local_48[8] = *(uint128_u *)local_58;
    if (v22 > 15) {
        v23 = this->f0x50_64;
        v24 = v23 + 1;
        if (v24 >= v23) {
            if (v24 > this->f0x58_64) {
                v25 = (v24 >> 2) + v24;
                sub_1413b0a30((void *)this + 72, __noarg, v25);
            }
        } else if (v24 < this->f0x58_64 >> 1) {
            v26 = v24;
            sub_1413b0a30((void *)this + 72, __noarg, v26);
        }
        v27 = (void *)this->f0x48_64;
        v28 = *(uint128_u *)local_48;
        this->f0x50_64 = v24;
        v29 = *(uint64_u *)&local_48[16];
        v30 = v27 + v24 * 24;
        *(uint128_u *)(v30 - 24) = v28;
        *(uint64_u *)(v30 - 8) = v29;
    } else {
        v31 = *(uint64_u *)&local_48[16];
        v32 = (void *)this + v22 * 24;
        *(uint128_u *)(v32 + 96) = *(uint128_u *)local_48;
        *(uint64_u *)(v32 + 112) = v31;
    }
    this->f0x40_64 = this->f0x40_64 + 1;
    return;
}
