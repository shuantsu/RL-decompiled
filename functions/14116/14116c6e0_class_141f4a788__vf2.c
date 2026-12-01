/* class_141f4a788::vf2 @ 0x14116c6e0
 * name: class_141f4a788::vf2 (vtable); C name class_141f4a788__vf2
 * 1996 bytes, 52 blocks, 423 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116c7af sub_14116cf00
 *   0x14116c999 sub_141166a80
 *   0x14116cb59 sub_14112e580
 *   0x14116cc6e sub_14116bd80
 *   0x14116cd2d memcpy (import)
 *   0x14116cd80 sub_14116cf00
 *   0x14116ce99 __security_check_cookie
 * structure: 27 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * class: class_141f4a788 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f4a788 vtable_141f4a788 [code]
 * interface:
 *   signature: i32@rax class_141f4a788__vf2(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4a788; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x60_64, f0x70_32, f0x74_32, f0x80_64, f0x88_64, f0x90_64, … (18 in all) */

// 0x14116c6e0 class_141f4a788__vf2 (1996 bytes)
// likely: the result (heuristic)
int32_t class_141f4a788__vf2(struct class_141f4a788 *this, int32_t a2, void *a3, int32_t a4)
{
    uint64_t v1, v6, v9, v10, v11, v16, v19, v20, v23, v25, v26, v47, v54, v64, v66, v67, v69, v71, v72,
        v76, v79;
    int64_t v2, v3, v5, v7, v13, v14, v42, v43, v46, v77;
    void *v4, *v12, *v17, *v21, *v51, *v55, *v63, *v78, *v80;
    uint32_t v8, v15, v18, v22, v27, v28, v29, v37, v49, v50, v52, v56, v68, v70;
    int32_t v24, v48, v53, v65, v73, v74, v75;
    uint128_t v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v57, v58, v59, v60, v61, v62;
    uint16_t v44, v45;
    uint8_t local_2f8[52];
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint32_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint32_t local_1f8;
    uint32_t local_1f4;

    v1 = this->f0x28_64;
    v2 = a2 + v1;
    local_298 = (uint64_t)this;
    v3 = this->f0x30_64;
    v4 = (void *)this->f0x8_64;
    v5 = v2 >= v3 ? v3 : v2;
    local_268 = this->f0x38_64;
    v6 = this->f0x18_64;
    v7 = v2 >= (int64_t)this->f0x20_64 ? this->f0x20_64 : (uint64_t)v2;
    v8 = this->f0x54_32;
    v9 = a4;
    v10 = v6 - 4;
    local_2b0 = (uint64_t)a3;
    local_240 = v7;
    local_2c0 = a4;
    local_290 = v1;
    local_278 = v3;
    local_2b8 = v1;
    local_280 = v5;
    local_270 = (uint64_t)v4;
    local_260 = v6;
    if (v8 == 0) {
        v11 = v1;
    } else {
        if ((int64_t)v1 >= v5) {
            v11 = v1;
            goto L_b46;
        }
        v1 = sub_14116cf00(this, a3, v1, v5, v1, a4);
        v11 = local_2b8;
        a3 = (void *)local_2b0;
        v3 = local_278;
        v4 = (void *)local_270;
        local_290 = v1;
    }
    if ((int64_t)v1 < v5) {
        local_248 = v9;
        do {
            v12 = v4 + v1;
            v13 = this->f0x88_64;
            v14 = this->f0x90_64;
            v15 = this->f0x70_32;
            local_2a8 = *(uint32_u *)v12;
            local_2c4 = this->f0xa0_32;
            local_250 = v13;
            local_2a0 = v14;
            if ((int64_t)(v1 + 8) < v3) {
                v16 = this->f0x60_64;
                v17 = v12 + 8;
                this->f0x80_64 = (uint64_t)v17;
                v18 = rol32((uint32_t)((*(uint64_u *)v17 * this->f0x98_64) >> 32), (uint8_t)v15 & 0x1f);
                v19 = this->f0x74_32;
                this->f0xa0_32 = v18;
                this->f0x88_64 = v16 + ((v18 & v19) << 2);
                this->f0x90_64 = v16 + ((((*(uint64_u *)v17 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - v15) & 0x3f)) & 0xfffffffffffffff0) << 2);
            }
            v20 = this->f0x60_64;
            v21 = v12 + 1;
            this->f0x80_64 = (uint64_t)v21;
            v22 = rol32((uint32_t)((*(uint64_u *)v21 * this->f0x98_64) >> 32), (uint8_t)v15 & 0x1f);
            v23 = this->f0x74_32;
            this->f0xa0_32 = v22;
            this->f0x88_64 = v20 + ((v22 & v23) << 2);
            this->f0x90_64 = v20 + ((((*(uint64_u *)v21 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - v15) & 0x3f)) & 0xfffffffffffffff0) << 2);
            if (local_268 == 0) {
                v24 = 0;
                v25 = 0;
            } else {
                v26 = sub_141166a80((void *)this + 168, v12, local_260, &local_258);
                v14 = local_2a0;
                if ((int32_t)v26 < 1) {
                    v24 = 0;
                    v25 = 0;
                } else {
                    local_1f8 = v26;
                    local_1f4 = local_258;
                    v24 = 1;
                    v25 = 1;
                }
            }
            v27 = local_2c4;
            v28 = v1 - 1;
            v29 = local_2a8;
            v30 = ((uint128_t)v28 << 96) | (((uint128_t)v28 << 64) | (((uint64_t)v28 << 32) | v28));
            v31 = ((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27));
            for (;;) {
                v32 = *(uint128_u *)v13;
                v33 = *(uint128_u *)(v13 + 16);
                v34 = *(uint128_u *)(v13 + 32);
                v35 = *(uint128_u *)(v13 + 48);
                local_288 = v13;
                v36 = v_add32x4(v_sub32x4(v30, v32) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff), u128(0x100000001, 0x100000001));
                local_238 = v36;
                v37 = v1 < 0x4000000 ? v1 : 0x4000000;
                v38 = ((uint128_t)v37 << 96) | (((uint128_t)v37 << 64) | (((uint64_t)v37 << 32) | v37));
                v39 = v_add32x4(v_sub32x4(v30, v33) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff), u128(0x100000001, 0x100000001));
                local_228 = v39;
                v40 = v_add32x4(v_sub32x4(v30, v34) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff), u128(0x100000001, 0x100000001));
                v41 = v_add32x4(v_sub32x4(v30, v35) & u128(0x3ffffff03ffffff, 0x3ffffff03ffffff), u128(0x100000001, 0x100000001));
                local_218 = v40;
                local_208 = v41;
                v42 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(v_eq32x4(((v33 ^ v31) & u128(0xfc000000fc000000, 0xfc000000fc000000)) | v_sgt32x4(v39, v38), 0)) << 64) | v_truncsats32to16x4(v_eq32x4(((v32 ^ v31) & u128(0xfc000000fc000000, 0xfc000000fc000000)) | v_sgt32x4(v36, v38), 0)));
                v43 = v_truncsats16to8x8(((uint128_t)v_truncsats32to16x4(v_eq32x4(((v35 ^ v31) & u128(0xfc000000fc000000, 0xfc000000fc000000)) | v_sgt32x4(v41, v38), 0)) << 64) | v_truncsats32to16x4(v_eq32x4(((v34 ^ v31) & u128(0xfc000000fc000000, 0xfc000000fc000000)) | v_sgt32x4(v40, v38), 0)));
                v44 = ((uint16_t)(((uint64_t)v43 >> 39) & 1) << 12) | (((uint16_t)(((uint64_t)v43 >> 31) & 1) << 11) | (((uint16_t)(((uint64_t)v43 >> 23) & 1) << 10) | (((uint16_t)(((uint64_t)v43 >> 15) & 1) << 9) | (((uint16_t)(((uint64_t)v43 >> 7) & 1) << 8) | (((uint8_t)(v42 < 0) << 7) | (((uint8_t)(((uint64_t)v42 >> 55) & 1) << 6) | (((uint8_t)(((uint64_t)v42 >> 47) & 1) << 5) | (((uint8_t)(((uint64_t)v42 >> 39) & 1) << 4) | (((uint8_t)(((uint64_t)v42 >> 31) & 1) << 3) | (((uint8_t)(((uint64_t)v42 >> 23) & 1) << 2) | (((uint8_t)(((uint64_t)v42 >> 15) & 1) << 1) | (((uint64_t)v42 >> 7) & 1))))))))))));
                v45 = ((uint16_t)(v43 < 0) << 15) | (((uint16_t)(((uint64_t)v43 >> 55) & 1) << 14) | (((uint16_t)(((uint64_t)v43 >> 47) & 1) << 13) | v44));
                if (v45 == 0) {
                    v46 = v13;
                    v13 = v14;
                } else {
                    v47 = v45;
                    v48 = 0;
                    do {
                        v13 = (uint32_t)v47 == 0 ? (uint64_t)v13 : (uint64_t)ctz32((uint32_t)v47);
                        v49 = (uint32_t)v47 & (uint32_t)(v47 - 1);
                        v50 = *(uint32_u *)(local_2f8 + ((int64_t)(int32_t)v13 << 2) + 192);
                        v51 = v12 - v50;
                        if (*(uint32_u *)v51 != v29) goto continue_b20;
                        if (v48 >= 4) {
                            v13 = v48;
                            if (v13 >= (int64_t)(v10 - (uint64_t)v12) || *(uint8_t *)(v12 + v13) != *(uint8_t *)(v51 + v13)) goto continue_b20;
                        }
                        v52 = (uint32_t)sub_14112e580(v12 + 4, v51 + 4, v10);
                        v53 = v52 + 4;
                        if (v53 <= v48 || v52 == -4) {
                            v13 = __clobbered_rcx;
                        } else {
                            v54 = (uint64_t)local_2f8 + (v25 << 3);
                            *(uint32_u *)(v54 + 256) = v53;
                            *(uint32_u *)(v54 + 260) = v50;
                            v13 = __clobbered_rcx;
                            v48 = v53;
                            v24 = v24 + 1;
                            v25 = v25 + 1;
                        }
                    continue_b20:
                        v47 = v49;
                    } while (v49 != 0);
                    v46 = local_288;
                    v13 = local_2a0;
                    v1 = local_290;
                }
                if (v46 == v13) break;
                v14 = v13;
            }
            v55 = (void *)local_250;
            v11 = local_2b8;
            v56 = (((uint32_t)v1 ^ local_2c4) & 0x3ffffff) ^ local_2c4;
            v57 = *(uint128_u *)(v55 + 12);
            a3 = (void *)local_2b0;
            v58 = *(uint128_u *)(v55 + 28);
            v59 = *(uint128_u *)(v55 + 44);
            *(uint128_u *)(v55 + 4) = *(uint128_u *)v55;
            *(uint128_u *)(v55 + 16) = v57;
            *(uint128_u *)(v55 + 32) = v58;
            *(uint128_u *)(v55 + 48) = v59;
            *(uint32_u *)v55 = v56;
            v60 = *(uint128_u *)(v13 + 12);
            v61 = *(uint128_u *)(v13 + 28);
            v62 = *(uint128_u *)(v13 + 44);
            *(uint128_u *)(v13 + 4) = *(uint128_u *)v13;
            *(uint128_u *)(v13 + 16) = v60;
            *(uint128_u *)(v13 + 32) = v61;
            *(uint128_u *)(v13 + 48) = v62;
            *(uint32_u *)v13 = v56;
            v63 = a3 + (((v1 - v11) * local_248) << 3);
            if (v24 != 0) {
                v64 = (uint64_t)&local_1f8 + ((int64_t)v24 << 3);
                sub_14116bd80(&local_1f8, v64);
                v65 = local_1f8;
                v66 = v64 - 8;
                if ((uint64_t)&local_1f8 >= v66) {
                    v67 = (uint64_t)&local_1f8;
                } else {
                    v67 = (uint64_t)&local_1f8;
                    v68 = v65;
                    for (;;) {
                        v69 = v67 + 8;
                        v70 = *(uint32_u *)v69;
                        if (v68 == v70) break;
                        if (v69 >= v66) {
                            v67 = v69;
                            break;
                        }
                        v67 = v69;
                        v68 = v70;
                    }
                }
                if (v67 < v66) {
                    v71 = v67 + 16;
                    if (v71 < v64) {
                        do {
                            v72 = v71 + 8;
                            if (*(uint32_u *)v67 != *(uint32_u *)v71) {
                                v67 = v67 + 8;
                                *(uint64_u *)v67 = *(uint64_u *)v71;
                            }
                            v71 = v72;
                        } while (v71 < v64);
                        v65 = local_1f8;
                    }
                    v64 = v67 + 8;
                }
                v73 = local_2c0;
                v74 = (uint32_t)((v64 - (uint64_t)&local_1f8) >> 3);
                v75 = v74 < v73 ? v74 : v73;
                v76 = (int64_t)v75 << 3;
                memcpy(v63, &local_1f8, v76, v66) /* likely */;
                if (v75 < v73) {
                    *(uint32_u *)(v63 + v76) = 0;
                }
                v11 = local_2b8;
                if (v65 >= 77) {
                    this = (struct class_141f4a788 *)local_298;
                    v77 = local_280;
                    v78 = (void *)local_2b0;
                    this->f0x48_64 = v65 + v1;
                    this->f0x54_32 = local_1f4;
                    this->f0x40_64 = v1;
                    this->f0x50_32 = v65;
                    v1 = sub_14116cf00(this, v78, v11, v77, v1, v73) - 1;
                    v9 = (uint32_t)v73;
                    v11 = local_2b8;
                    a3 = (void *)local_2b0;
                    goto continue_b44;
                }
                v9 = (uint32_t)v73;
                a3 = (void *)local_2b0;
            } else {
                v9 = local_2c0;
                *(uint32_u *)v63 = 0;
            }
            this = (struct class_141f4a788 *)local_298;
        continue_b44:
            v3 = local_278;
            v1 = v1 + 1;
            v4 = (void *)local_270;
            local_290 = v1;
        } while ((int64_t)v1 < (int64_t)local_280);
        v7 = local_240;
    }
L_b46:
    if (v1 != (uint64_t)v7) {
        v79 = (int32_t)v9;
        v80 = a3 + (((v1 - v11) * v79) << 3);
        while ((int64_t)v1 < v7) {
            *(uint32_u *)v80 = 0;
            v1 = v1 + 1;
            v80 = v80 + (v79 << 3);
        }
    }
    this->f0x28_64 = v1;
    return (uint32_t)v7 - (uint32_t)v11;
}
