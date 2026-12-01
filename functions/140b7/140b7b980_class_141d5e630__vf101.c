/* class_141d5e630::vf101 @ 0x140b7b980
 * name: class_141d5e630::vf101 (vtable); C name class_141d5e630__vf101
 * 2209 bytes, 46 blocks, 471 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7bac8 sub_140b7ad40
 *   0x140b7c119 (indirect)
 *   0x140b7c12e (indirect)
 *   0x140b7c143 (indirect)
 *   0x140b7c211 __security_check_cookie
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 11 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x142509d90 g_142509d90 read 4
 * class: class_141d5e630 (slot 101, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 101 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf101(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x280_32, f0x284_32, f0x290_32, … (17 in all) */

struct s_140b7b980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[8];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[176];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7b980_32) == 824, "");

// 0x140b7b980 class_141d5e630__vf101 (2209 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf101(struct class_141d5e630 *this, uint64_t a2)
{
    struct s_140b7b980_32 *v1, *v4;
    int32_t v2, v3, v5, v6, v8, v10, v75, v77, v87, v90, v92, v93, v100, v101;
    uint32_t v7, v9, v11, v12, v17, v22, v23, v27, v71, v76, v78, v80, v88, v89, v91, v94;
    float v13, v14, v15, v16, v18, v19, v20, v21, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v72, v79, v81, v82, v83, v84, v85, v86;
    uint64_t v24, v25, v26, v28, v31, v32, v70, v96, v97, v98, v99;
    int64_t v30;
    uint128_t v53, v54, v55, v73, v74;
    void *v95;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint8_t local_1e8[4];
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint8_t local_1a8[24];
    uint8_t local_190[24];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = (struct s_140b7b980_32 *)this->f0x40_64;
    local_1f8 = a2;
    local_248 = 0;
    if ((int32_t)this->f0x294_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        local_244 = 0;
        if ((int32_t)this->f0x290_32 < 1) goto continue_b43;
        v3 = 0;
        do {
            v4 = (struct s_140b7b980_32 *)this->f0x40_64;
            v5 = this->f0x280_32 + v3;
            v6 = this->f0x284_32 + v2;
            local_204 = v5;
            v7 = v4->f0x330_32;
            local_1fc = v6;
            v8 = v7 - 1;
            if (v5 > -1) {
                v9 = v5 < v8 ? v5 : v8;
            } else {
                v9 = 0;
            }
            if (v6 > -1) {
                v10 = v4->f0x334_32 - 1;
                v11 = v6 < v10 ? v6 : v10;
            } else {
                v11 = 0;
            }
            if ((*(uint8_t *)((int32_t)(v11 * v7 + v9) + v4->f0x278_64) & 1) != 0) goto continue_b42;
            sub_140b7ad40(v1, local_1e8, (uint32_t)v5, (uint32_t)v6);
            v12 = local_244 - v5;
            v13 = as_f32(local_1b0);
            v14 = as_f32(local_1b4);
            v15 = as_f32(local_1c0);
            v16 = as_f32(local_1c4);
            v17 = local_248 - v6;
            v18 = as_f32(local_1d0);
            v19 = as_f32(local_1d4);
            v20 = as_f32(local_1e0);
            v21 = as_f32(local_1e4);
            local_20c = local_1bc;
            local_210 = local_1c8;
            v22 = local_1cc;
            local_240 = v12;
            v23 = *(uint32_u *)&g_142509d90;
            v24 = local_240;
            local_218 = v22;
            local_214 = local_1d8;
            local_22c = as_u32(v13);
            local_228 = as_u32(v14);
            local_23c = as_u32(v15);
            local_238 = as_u32(v16);
            local_234 = as_u32(v18);
            local_230 = as_u32(v19);
            local_224 = as_u32(v20);
            local_220 = as_u32(v21);
            local_200 = v17;
            local_21c = v23;
            v25 = v17;
            v26 = (uint32_t)v6;
            v27 = v5;
            v28 = (uint64_t)local_190;
            do {
                v29 = (float)(int64_t)(uint64_t)(uint32_t)((uint32_t)-v6 + v26);
                v30 = local_21c;
                local_208 = as_u32(v29);
                local_240 = v_sitof32x4((uint128_t)(uint32_t)(v25 + v26));
                v31 = v27;
                v32 = v28;
                do {
                    v33 = as_f32(local_218) - v19;
                    v34 = v15 - v20;
                    v35 = (float)v30;
                    v36 = v16 - v21;
                    v37 = v29 / v35;
                    v38 = (float)(int64_t)(uint64_t)(uint32_t)(v31 + (uint32_t)-v5) / v35;
                    v39 = this->f0xd0_f32;
                    v40 = (v14 - v19 - v36) * v38 + v36;
                    v41 = v18 - as_f32(local_214);
                    v42 = (v15 - as_f32(local_210) - v41) * v38 + v41;
                    v43 = this->f0x104_f32 * 0.0f;
                    v44 = this->f0xe0_f32;
                    v45 = (((as_f32(local_20c) - v16 - v33) * v38 + v33 - v42) * v37 + v42) * 0.5f;
                    v46 = this->f0x100_f32 * 0.0f;
                    v47 = this->f0x108_f32 * 0.0f;
                    v48 = (((v13 - v18 - v34) * v38 + v34 - v40) * v37 + v40) * 0.5f * 0.0078125f;
                    v49 = v44 * 0.0f + v39 + v48 * this->f0xf0_f32 + v46;
                    v50 = this->f0xe4_f32 * 0.0f + this->f0xd4_f32 + v48 * this->f0xf4_f32 + v43;
                    v51 = this->f0xe8_f32 * 0.0f + this->f0xd8_f32 + v48 * this->f0xf8_f32 + v47;
                    v52 = v50 * v50 + v49 * v49 + v51 * v51;
                    if (!(v52 > 1e-8f)) {
                        v53 = 0;
                        v54 = 0;
                        v55 = 0;
                    } else {
                        v56 = 1.0f / f32_sqrt(v52);
                        v53 = (uint128_t)as_u32(v50 * v56);
                        v54 = (uint128_t)as_u32(v51 * v56);
                        v55 = (uint128_t)as_u32(v49 * v56);
                    }
                    v57 = v45 * 0.0078125f;
                    v58 = v39 * 0.0f + v44 + v57 * this->f0xf0_f32 + v46;
                    v59 = this->f0xd4_f32 * 0.0f + this->f0xe4_f32 + v57 * this->f0xf4_f32 + v43;
                    v60 = this->f0xd8_f32 * 0.0f + this->f0xe8_f32 + v57 * this->f0xf8_f32 + v47;
                    v61 = v59 * v59 + v58 * v58 + v60 * v60;
                    if (!(v61 > 1e-8f)) {
                        v62 = 0.0f;
                        v63 = 0.0f;
                        v64 = 0.0f;
                    } else {
                        v65 = 1.0f / f32_sqrt(v61);
                        v62 = v59 * v65;
                        v63 = v60 * v65;
                        v64 = v58 * v65;
                    }
                    v66 = as_f32((uint32_t)v53) * v63 - v62 * as_f32((uint32_t)v54);
                    v67 = as_f32((uint32_t)v54) * v64 - v63 * as_f32((uint32_t)v55);
                    v68 = v62 * as_f32((uint32_t)v55) - as_f32((uint32_t)v53) * v64;
                    v69 = v67 * v67 + v66 * v66 + v68 * v68;
                    if (f32_unordered(v69, 1.0f) || f32_lessgreater(v69, 1.0f)) {
                        if (1e-8f > v69) {
                            v70 = 0;
                            v71 = 0;
                            goto L_b24;
                        }
                        v72 = 1.0f / f32_sqrt(v69);
                        v73 = insert128(v53, as_u32(v66 * v72), 0, 32);
                        v68 = v68 * v72;
                        v74 = insert128(v54, as_u32(v67 * v72), 0, 32);
                    } else {
                        v73 = insert128(v53, as_u32(v66), 0, 32);
                        v74 = insert128(v54, as_u32(v67), 0, 32);
                    }
                    v70 = v_shuffle32x4(v73, v74, 0, 4, 1, 5);
                    v71 = as_u32(v68);
                L_b24:
                    if ((int32_t)v31 > -1) {
                        v75 = v1->f0x330_32 - 1;
                        v76 = (int32_t)v31 < v75 ? (uint32_t)v31 : (uint32_t)v75;
                    } else {
                        v76 = 0;
                    }
                    if ((int32_t)v26 > -1) {
                        v77 = v1->f0x334_32 - 1;
                        v78 = (int32_t)v26 < v77 ? (uint32_t)v26 : (uint32_t)v77;
                    } else {
                        v78 = 0;
                    }
                    v79 = as_f32(local_240);
                    v80 = (uint32_t)v31 + 1;
                    v81 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v31 + v24)));
                    v82 = (as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint16_u *)(v1->f0x268_64 + ((int64_t)(int32_t)(v78 * v1->f0x330_32 + v76) << 1)))) - 32768.0f) * 0.0078125f;
                    v83 = v79 * this->f0xe8_f32 + v81 * this->f0xd8_f32;
                    v84 = v79 * this->f0xe4_f32 + v81 * this->f0xd4_f32;
                    v85 = v79 * this->f0xe0_f32 + v81 * this->f0xd0_f32 + v82 * this->f0xf0_f32;
                    *(uint64_u *)(v32 - 12) = v_shuffle32x4(v55, v53, 0, 4, 1, 5);
                    *(uint32_u *)(v32 - 4) = v54;
                    v86 = v83 + v82 * this->f0xf8_f32 + this->f0x108_f32;
                    *(float_u *)(v32 - 24) = v85 + this->f0x100_f32;
                    *(float_u *)((void *)(v32 - 24) + 4) = v84 + v82 * this->f0xf4_f32 + this->f0x104_f32;
                    v29 = as_f32(local_208);
                    *(float_u *)(v32 - 16) = v86;
                    *(float_u *)v32 = v64;
                    *(float_u *)(v32 + 4) = v62;
                    *(float_u *)(v32 + 8) = v63;
                    v15 = as_f32(local_23c);
                    v16 = as_f32(local_238);
                    v18 = as_f32(local_234);
                    v19 = as_f32(local_230);
                    v13 = as_f32(local_22c);
                    v14 = as_f32(local_228);
                    v20 = as_f32(local_224);
                    v21 = as_f32(local_220);
                    *(uint64_u *)(v32 + 12) = v70;
                    *(uint32_u *)(v32 + 20) = v71;
                    v31 = v80;
                    v32 = v32 + 96;
                } while ((int32_t)(v80 - v5) < 2);
                v87 = local_204;
                v88 = (uint32_t)v26 + 1;
                v25 = local_200;
                v26 = v88;
                v27 = v87;
                v28 = v28 + 48;
            } while ((int32_t)(v88 - v6) < 2);
            v89 = v1->f0x330_32;
            v90 = v89 - 1;
            if (v87 > -1) {
                v91 = v87 < v90 ? v87 : v90;
            } else {
                v91 = 0;
            }
            v92 = local_1fc;
            if (v92 > -1) {
                v93 = v1->f0x334_32 - 1;
                v94 = v92 < v93 ? v92 : v93;
            } else {
                v94 = 0;
            }
            v95 = (void *)local_1f8;
            v96 = *(uint64_u *)*(uint64_u *)v95;
            if ((*(uint8_t *)((int32_t)(v94 * v89 + v91) + v1->f0x278_64) & 2) != 0) {
                ((fn_t)v96)(v95, local_1a8, local_178, local_148) /* likely */;
                v97 = (uint64_t)local_148;
                v98 = (uint64_t)local_178;
                v99 = (uint64_t)local_118;
            } else {
                ((fn_t)v96)(v95, local_1a8, local_178, local_118) /* likely */;
                v97 = (uint64_t)local_1a8;
                v98 = (uint64_t)local_118;
                v99 = (uint64_t)local_148;
            }
            VCALL(v95, 0)(v95, v97, v98, v99) /* likely */;
            v2 = local_248;
        continue_b42:
            v100 = local_244 + 1;
            local_244 = v100;
            v3 = v100;
        } while (v3 < (int32_t)this->f0x290_32);
    continue_b43:
        v101 = v2 + 1;
        local_248 = v101;
        v2 = v101;
    } while (v2 < (int32_t)this->f0x294_32);
    return;
}
