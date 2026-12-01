/* class_141e4b8f0::vf21 @ 0x140333840
 * name: class_141e4b8f0::vf21 (vtable); C name class_141e4b8f0__vf21
 * 1024 bytes, 42 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403338b9 sub_14031ae40
 *   0x140333928 (indirect)
 *   0x14033398b sub_140324c10
 *   0x1403339b6 memcpy (import)
 *   0x140333ad7 sub_140324820
 *   0x140333b10 memmove (import)
 *   0x140333b28 sub_1403192c0
 *   0x140333b49 (indirect)
 *   0x140333b57 sub_140320a90
 *   0x140333b67 sub_14031ae40
 *   0x140333b82 (indirect)
 *   0x140333b9e sub_140319d80
 *   0x140333bc6 sub_14031d200
 *   0x140333be3 (indirect)
 *   0x140333bfa sub_140324820
 *   0x140333c15 __security_check_cookie
 * structure: 23 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141e4b8f0 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 * interface:
 *   signature: void class_141e4b8f0__vf21(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b8f0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

// 0x140333840 class_141e4b8f0__vf21 (1024 bytes)
// likely: that there is no result (heuristic)
void class_141e4b8f0__vf21(struct class_141e4b8f0 *this)
{
    uint32_t v1, v20, v23, v24, v36;
    int32_t v2, v4, v6, v7, v9, v15, v18, v25, v31;
    uint64_t v3, v8, v10, v13, v16, v19, v21, v26, v27, v28, v30, v32, v33;
    void *v5, *v11, *v12, *v14, *v22, *v29, *v34, *v35;
    bool v17;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_64[4];
    uint8_t local_60[8];
    uint8_t local_58[4];
    uint64_t local_50;

    v1 = this->f0x80_32;
    if (v1 == 0) {
        return;
    }
    local_d8 = 0;
    local_d0 = 0;
    v2 = v1;
    do {
        if (v2 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = (void *)this->f0x78_64;
                if ((*(uint8_t *)(v5 + v3 + 84) & 3) == 0) {
                    sub_14031ae40(this, local_c8, v5 + 16 + v3);
                }
                v6 = v4 + 1;
                v7 = this->f0x80_32;
                v3 = v3 + 112;
                v4 = v6;
            } while (v4 < v7);
            v2 = v7;
        }
        local_b8 = 0;
        local_b0 = 0xffffffff;
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        local_98 = 0xffffffffffffffff;
        *(uint64_u *)local_90 = 0xffffffffffffffff;
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_68 = 0;
        *(uint32_u *)local_64 = *(uint32_u *)local_64 & 0xfffffffa;
        local_50 = 0;
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)local_58 = 0;
        if (v2 == 0) {
            v8 = 0;
        } else {
            v9 = (uint32_t)this->vt->vf19(this, 0) /* likely */;
            if (v9 != -1) {
                v10 = (int64_t)v9 * 112;
                v11 = (void *)this->f0x78_64;
                v12 = v11 + v10;
                local_b8 = *(uint64_u *)v12;
                local_b0 = *(uint32_u *)(v12 + 8);
                v13 = (uint64_t)v11 + 16 + v10;
                if ((uint64_t)&local_a8 != v13) {
                    v14 = (void *)(v13 + 8);
                    v15 = *(uint32_u *)v14;
                    *(uint32_u *)&local_a0[4] = v15;
                    *(uint32_u *)local_a0 = v15;
                    v16 = local_a8;
                    if (v16 == 0) {
                        if (v15 < 1) {
                            v17 = v15 == 0;
                            v18 = v15;
                            v19 = 0;
                            goto L_b13;
                        }
                    }
                    v19 = sub_140324c10(v16, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_a8 = v19;
                    v20 = *(uint32_u *)local_a0;
                    v17 = v20 == 0;
                    v18 = v20;
                L_b13:
                    if (!v17) {
                        if (*(uint32_u *)v14 == 0) {
                            v21 = (uint64_t)&g_141a682c0;
                        } else {
                            v21 = *(uint64_u *)v13;
                        }
                        memcpy(v19, v21, (int64_t)v18 << 1) /* likely */;
                    }
                }
                local_98 = *(uint64_u *)(v12 + 32);
                *(uint32_u *)local_90 = *(uint32_u *)(v12 + 40);
                *(uint32_u *)&local_90[4] = *(uint32_u *)(v12 + 44);
                local_88 = *(uint64_u *)(v12 + 48);
                local_80 = *(uint32_u *)(v12 + 56);
                local_78 = *(uint64_u *)(v12 + 64);
                local_70 = *(uint64_u *)(v12 + 72);
                local_68 = *(uint32_u *)(v12 + 80);
                v22 = v12 + 84;
                v23 = (*(uint32_u *)v22 & 1) | (*(uint32_u *)local_64 & 0xfffffffe);
                *(uint32_u *)local_64 = v23;
                v24 = ((v23 ^ *(uint32_u *)v22) & 2) ^ v23;
                *(uint32_u *)local_64 = v24;
                *(uint32_u *)local_64 = ((v24 ^ *(uint32_u *)v22) & 4) ^ v24;
                *(uint8_t *)local_60 = *(uint8_t *)(v12 + 88);
                *(uint8_t *)&local_60[1] = *(uint8_t *)(v12 + 89);
                *(uint8_t *)&local_60[2] = *(uint8_t *)(v12 + 90);
                *(uint8_t *)&local_60[3] = *(uint8_t *)(v12 + 91);
                *(uint8_t *)&local_60[4] = *(uint8_t *)(v12 + 92);
                *(uint8_t *)&local_60[5] = *(uint8_t *)(v12 + 93);
                *(uint8_t *)&local_60[6] = *(uint8_t *)(v12 + 94);
                *(uint8_t *)&local_60[7] = *(uint8_t *)(v12 + 95);
                *(uint8_t *)local_58 = *(uint8_t *)(v12 + 96);
                *(uint8_t *)&local_58[1] = *(uint8_t *)(v12 + 97);
                *(uint8_t *)&local_58[2] = *(uint8_t *)(v12 + 98);
                *(uint8_t *)&local_58[3] = *(uint8_t *)(v12 + 99);
                local_50 = *(uint64_u *)(v12 + 104);
                v25 = v9 + 1;
                if (v9 < v25) {
                    v26 = v10;
                    v27 = v25 - (int64_t)v9;
                    do {
                        v28 = this->f0x78_64 + v26;
                        *(uint64_u *)(v28 + 24) = 0;
                        v29 = (void *)(v28 + 16);
                        v30 = *(uint64_u *)v29;
                        if (v30 != 0) {
                            sub_140324820(v30) /* likely */;
                            *(uint64_u *)v29 = 0;
                        }
                        v26 = v26 + 112;
                        v27 = v27 - 1;
                    } while (v27 != 0);
                }
                v31 = this->f0x80_32 + ~v9;
                if (v31 != 0) {
                    v32 = this->f0x78_64;
                    memmove(v32 + v10, (int64_t)v25 * 112 + v32, (int64_t)v31 * 112) /* likely */;
                }
                this->f0x80_32 = this->f0x80_32 - 1;
                if ((*(uint8_t *)local_64 & 1) == 0) {
                    sub_14031ae40(this, &local_e8, &local_a8);
                    local_f8 = local_e8;
                    if ((uint32_t)this->vt->vf18__purecall(this, &local_f8) /* likely */ != 0) {
                        if (*(uint32_u *)&local_90[4] == 0) {
                            local_f8 = local_e8;
                            sub_14031d200(this, &local_f8, local_98, *(uint32_u *)local_90, local_88) /* likely */;
                        } else {
                            sub_140319d80(this, &local_b8, &local_e8);
                        }
                    }
                } else {
                    v33 = sub_1403192c0(this, &local_a8);
                    if (v33 != 0) {
                        local_f8 = *(uint128_u *)v33;
                        this->vt->vf17__purecall(this, &local_f8) /* likely */;
                        sub_140320a90((void *)this + 40, &local_a8);
                    }
                }
                v34 = (void *)local_78;
                if (v34 != NULL) {
                    *(uint32_u *)v34 = *(uint32_u *)v34 - 1;
                }
                v35 = (void *)local_70;
                if (v35 != NULL) {
                    VCALL(v35, 2)(v35) /* likely */;
                }
            }
            v8 = local_a8;
        }
        *(uint64_u *)local_a0 = 0;
        if (v8 != 0) {
            sub_140324820(v8) /* likely */;
        }
        v36 = this->f0x80_32;
        v2 = v36;
    } while (v2 != 0);
    return;
}
