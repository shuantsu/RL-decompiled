/* class_141e3f268::vf70 @ 0x140dbbf10
 * name: class_141e3f268::vf70 (vtable); C name class_141e3f268__vf70
 * 2649 bytes, 61 blocks, 664 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbbfbb (indirect)
 *   0x140dbc002 sub_140324c10
 *   0x140dbc021 sub_1402d7bd0
 *   0x140dbc042 sub_140324c10
 *   0x140dbc0c9 (indirect)
 *   0x140dbc0ff (indirect)
 *   0x140dbc16d (indirect)
 *   0x140dbc1f1 sub_140db6690
 *   0x140dbc2dd sub_140daa260
 *   0x140dbc31e (indirect)
 *   0x140dbc346 (indirect)
 *   0x140dbc35b (indirect)
 *   0x140dbc401 sub_140daa260
 *   0x140dbc445 (indirect)
 *   0x140dbc46d (indirect)
 *   0x140dbc6c5 sub_1402dc010
 *   0x140dbc726 (indirect)
 *   0x140dbc7ce sub_140daa260
 *   0x140dbc812 (indirect)
 *   0x140dbc83a (indirect)
 *   0x140dbc8e6 (indirect)
 *   0x140dbc909 (indirect)
 *   0x140dbc919 (indirect)
 *   0x140dbc92a (indirect)
 *   0x140dbc938 __security_check_cookie
 * structure: 30 ifs, 1 switches, 7 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c4270 g_1422c4270 read 4
 *   0x1422dc55c g_1422dc55c read 4
 * class: class_141e3f268 (slot 70, overrides _purecall) [likely]
 * vtable slots:
 *   slot 70 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64 */

struct s_140dbbf10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbbf10_32) == 16, "");

struct s_140daa260_1; /* likely: accessed elsewhere (types.h) */

// 0x140dbbf10 class_141e3f268__vf70 (2649 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf70(struct class_141e3f268 *this, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_140dbbf10_32 *v1;
    uint32_t v2, v3, v5, v7, v14, v15, v22, v23, v25, v26, v27, v28, v29, v31, v35, v36, v37, v38, v39,
        v40, v41, v45, v46, v47, v48, v54, v58, v62, v66, v68, v70, v71, v74, v75, v76, v81, v83;
    uint64_t v4, v9, v12, v13, v24, v51, v80;
    void *v6, *v16, *v17, *v18, *v19, *v20, *v21, *v32, *v33, *v34, *v42, *v43, *v44, *v49, *v50, *v69,
        *v72, *v73, *v78, *v79, *v82, *v84, *v85, *v86;
    int32_t v8, v10, v11, v55, v59, v63, v67, v77;
    struct s_140daa260_1 *v30;
    uint16_t v52, v56, v60, v64;
    float v53, v57, v61, v65;
    uint32_t local_218;
    uint32_t local_214;
    uint8_t local_210[4];
    uint32_t local_20c;
    uint32_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint8_t local_1d4[8];
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint8_t local_1b4[8];
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_154;
    uint64_t local_14c;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_114;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e4;
    uint64_t local_dc;
    uint64_t local_d4;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_a0;

    local_1dc = a4;
    local_1e0 = a3;
    local_160 = (uint64_t)this;
    v1 = (struct s_140dbbf10_32 *)a7;
    local_168 = (uint64_t)v1;
    v2 = a5;
    local_1d8 = v2;
    v3 = a6;
    *(uint32_u *)local_210 = v3;
    v4 = a2 == NULL ? 0 : (uint64_t)a2 - 16;
    local_180 = v4;
    v5 = v2 - a3 + 1;
    local_20c = v5;
    local_208 = v3 - a4 + 1;
    v6 = *(ptr_u *)(v4 + 80);
    VCALL(v6, 10)(v6, local_c8) /* likely */;
    v7 = *(uint32_u *)&g_1422c4270;
    local_188 = v7;
    v8 = local_208 * local_20c * v7;
    local_218 = v8;
    v1->f0x8_32 = 0;
    if (v1->f0xc_32 != (uint32_t)v8) {
        v1->f0xc_32 = v8;
        v9 = v1->f0x0_64;
        if (v9 != 0 || v8 >= 1) {
            v1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 2), 8) /* likely */;
        }
    }
    v10 = local_218 + v1->f0x8_32;
    v1->f0x8_32 = v10;
    v11 = v1->f0xc_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 4);
        v1->f0xc_32 = v12;
        v13 = v1->f0x0_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            v1->f0x0_64 = sub_140324c10(v13, (uint32_t)(v12 << 2), 8) /* likely */;
        }
    }
    local_140 = a3;
    local_13c = a4;
    v14 = v2 + 1;
    local_218 = v14;
    local_134 = v14;
    v15 = v3 + 1;
    local_130 = v15;
    local_12c = 1;
    local_138 = 0;
    local_1f0 = 0;
    local_128 = local_20c;
    local_124 = local_208;
    local_120 = 1;
    local_11c = 1;
    local_118 = local_b8;
    local_114 = 1;
    local_10c = 0;
    local_108 = 32;
    local_100 = 0;
    v16 = (void *)this->f0xa0_64;
    v17 = *(ptr_u *)v16;
    local_1f0 = 0;
    VTCALL(v17, 5)(v16, &local_128, 0, &local_1f0) /* likely */;
    local_1e8 = 0;
    local_14c = 0;
    local_158 = local_118;
    local_154 = 4;
    v18 = (void *)this->f0xa0_64;
    v19 = *(ptr_u *)v18;
    local_1e8 = 0;
    VTCALL(v19, 9)(v18, local_1f0, &local_158, &local_1e8) /* likely */;
    local_200 = 0;
    local_f8 = local_20c;
    local_f4 = local_208;
    local_f0 = 1;
    local_ec = 1;
    local_e8 = local_b8;
    local_e4 = 1;
    local_dc = 3;
    local_d4 = 0x20000;
    v20 = (void *)this->f0xa0_64;
    v21 = *(ptr_u *)v20;
    local_200 = 0;
    VTCALL(v21, 5)(v20, &local_f8, 0, &local_200) /* likely */;
    local_214 = 0;
    if (local_a0 == 4) {
        v22 = *(uint32_u *)a8;
        if (v22 > 5) {
            local_214 = 0;
        } else {
            switch ((int64_t)(int32_t)v22) {
            case 0:
                local_214 = 0;
                break;
            case 1:
                local_214 = 1;
                break;
            case 2:
                local_214 = 2;
                break;
            case 3:
                local_214 = 3;
                break;
            case 4:
                local_214 = 4;
                break;
            case 5:
                local_214 = 5;
                break;
            default:
                __unreachable();
            }
        }
    }
    v23 = *(uint32_u *)&g_1422dc55c;
    if (local_b8 != v23) {
        v24 = sub_140db6690(v23, 1);
        v25 = local_b8;
        if (v25 != (uint32_t)v24) {
            v26 = *(uint32_u *)&g_1422dc55c;
            if (v26 == 28) {
                v27 = 27;
            } else if (v26 == 71) {
                v27 = 70;
            } else if (v26 == 74) {
                v27 = 73;
            } else if (v26 == 77) {
                v27 = 76;
            } else {
                v27 = v26 != 98 ? v26 : 97;
            }
            if (v25 != v27) {
                if (v25 != 10) goto L_b54;
                local_1f8 = 0;
                if (v7 == 0) goto L_b54;
                *(uint64_u *)local_1a0 = 0;
                v28 = local_20c;
                local_198 = v28;
                local_194 = local_208;
                *(uint32_u *)local_1d4 = a3;
                *(uint32_u *)&local_1d4[4] = a4;
                local_1cc = local_218;
                local_1c8 = v15;
                v29 = local_214;
                v30 = (struct s_140daa260_1 *)local_180;
                v31 = local_1f8;
                do {
                    sub_140daa260(this, v30, 0, local_1e8, 0, &local_128, local_1d4, local_1a0, this->f0xa8_64, v31);
                    v32 = (void *)this->f0xa8_64;
                    VCALL(v32, 46)(v32, local_200, 0, 0, 0, 0, local_1f0, v29, &local_140) /* likely */;
                    v33 = (void *)this->f0xa8_64;
                    VCALL(v33, 14)(v33, local_200, 0, 1, 0, &local_178) /* likely */;
                    v34 = (void *)this->f0xa8_64;
                    VCALL(v34, 15)(v34, local_200, 0) /* likely */;
                    v35 = v31 + 1;
                    v31 = v35;
                } while (v31 < v7);
                *(uint64_u *)local_1d4 = 0;
                local_1cc = v28;
                local_1c8 = local_208;
                local_1c4 = local_1e0;
                v36 = local_1dc;
                local_1c0 = v36;
                local_1bc = local_218;
                v37 = *(uint32_u *)local_210;
                local_1b8 = v37 + 1;
                local_218 = 0;
                v38 = 0;
                v39 = v36;
                v40 = v37;
                v41 = v7;
                v42 = (void *)local_168;
                do {
                    sub_140daa260(this, local_180, 0, local_1e8, 0, &local_128, &local_1c4, local_1d4, this->f0xa8_64, v38);
                    v43 = (void *)this->f0xa8_64;
                    VCALL(v43, 46)(v43, local_200, 0, 0, 0, 0, local_1f0, local_214, &local_140) /* likely */;
                    v44 = (void *)this->f0xa8_64;
                    VCALL(v44, 14)(v44, local_200, 0, 1, 0, &local_178) /* likely */;
                    if (v39 > v40) goto continue_b42;
                    v45 = local_20c;
                    local_1f4 = v41 * v45;
                    v46 = v39;
                    v47 = v45;
                    v48 = *(uint32_u *)local_210;
                    do {
                        v49 = (void *)((v46 - v39) * local_170 + local_178);
                        v50 = (void *)(*(uint64_u *)v42 + ((int64_t)(int32_t)v38 << 2));
                        if (local_1e0 > local_1d8) goto continue_b40;
                        v51 = v47;
                        do {
                            v52 = *(uint16_u *)(v49 + 6);
                            v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v52 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                            v54 = (int32_t)f32_to_i32_nearest(v53 + v53 - 0.5f) >> 1;
                            v55 = 0x7fffff - v54;
                            *(uint32_u *)local_1a0 = ((((v55 >> 31) & v55) + v54) & 0x7fffff) | (((((uint32_t)v52 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v52 & 0xffff8000) << 16);
                            v56 = *(uint16_u *)(v49 + 4);
                            v57 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v56 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                            v58 = (int32_t)f32_to_i32_nearest(v57 + v57 - 0.5f) >> 1;
                            v59 = 0x7fffff - v58;
                            local_190 = ((((v59 >> 31) & v59) + v58) & 0x7fffff) | (((((uint32_t)v56 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v56 & 0xffff8000) << 16);
                            v60 = *(uint16_u *)(v49 + 2);
                            v61 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v60 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                            v62 = (int32_t)f32_to_i32_nearest(v61 + v61 - 0.5f) >> 1;
                            v63 = 0x7fffff - v62;
                            local_208 = ((((v63 >> 31) & v63) + v62) & 0x7fffff) | (((((uint32_t)v60 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v60 & 0xffff8000) << 16);
                            v64 = *(uint16_u *)v49;
                            v65 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v64 & 0x3ff))) * 0.0009765625f * 8388608.0f;
                            v66 = (int32_t)f32_to_i32_nearest(v65 + v65 - 0.5f) >> 1;
                            v67 = 0x7fffff - v66;
                            local_1f8 = ((((v67 >> 31) & v67) + v66) & 0x7fffff) | (((((uint32_t)v64 >> 10) & 0x1f) + 112) << 23) | (((uint32_t)v64 & 0xffff8000) << 16);
                            *(float_u *)local_1b4 = as_f32(local_1f8) - 0.0f;
                            *(float_u *)&local_1b4[4] = as_f32(local_208) - 0.0f;
                            local_1ac = as_u32(as_f32(local_190) - 0.0f);
                            local_1a8 = as_u32(*(float_u *)local_1a0 - 0.0f);
                            sub_1402dc010(local_1b4, &local_18c, 1);
                            *(uint32_u *)v50 = local_18c;
                            v49 = v49 + 8;
                            v50 = v50 + ((uint64_t)v41 << 2);
                            v51 = v51 - 1;
                        } while (v51 != 0);
                        v48 = *(uint32_u *)local_210;
                        v39 = local_1dc;
                        v42 = (void *)local_168;
                        v41 = local_188;
                        v47 = local_20c;
                    continue_b40:
                        v68 = v46 + 1;
                        v46 = v68;
                        v38 = v38 + local_1f4;
                    } while (v46 <= v48);
                    this = (struct class_141e3f268 *)local_160;
                    v38 = local_218;
                    v40 = *(uint32_u *)local_210;
                continue_b42:
                    v69 = (void *)this->f0xa8_64;
                    VCALL(v69, 15)(v69, local_200, 0) /* likely */;
                    v70 = v38 + 1;
                    local_218 = v70;
                    v38 = v70;
                } while (v38 < v41);
                goto L_b54;
            }
        }
    }
    local_218 = 0;
    if (v7 != 0) {
        *(uint64_u *)local_1b4 = 0;
        local_1ac = local_20c;
        local_1a8 = local_208;
        local_1c4 = a3;
        local_1c0 = a4;
        local_1bc = v14;
        local_1b8 = v15;
        local_1f4 = v5;
        v71 = 0;
        do {
            sub_140daa260(this, local_180, 0, local_1e8, 0, &local_128, &local_1c4, local_1b4, this->f0xa8_64, v71);
            v72 = (void *)this->f0xa8_64;
            VCALL(v72, 46)(v72, local_200, 0, 0, 0, 0, local_1f0, local_214, &local_140) /* likely */;
            v73 = (void *)this->f0xa8_64;
            VCALL(v73, 14)(v73, local_200, 0, 1, 0, &local_178) /* likely */;
            if (a4 > v3) goto continue_b53;
            v74 = v7 * local_20c;
            v75 = local_1d8;
            v76 = a4;
            v77 = local_218;
            do {
                v78 = (void *)((v76 - a4) * local_170 + local_178);
                v79 = (void *)(v1->f0x0_64 + ((int64_t)v77 << 2));
                if (a3 > v75) goto continue_b51;
                v80 = local_1f4;
                do {
                    *(uint8_t *)&local_210[2] = *(uint8_t *)v78;
                    *(uint8_t *)&local_210[1] = *(uint8_t *)(v78 + 1);
                    *(uint8_t *)local_210 = *(uint8_t *)(v78 + 2);
                    *(uint8_t *)&local_210[3] = *(uint8_t *)(v78 + 3);
                    *(uint32_u *)v79 = *(uint32_u *)local_210;
                    v78 = v78 + 4;
                    v79 = v79 + ((uint64_t)v7 << 2);
                    v80 = v80 - 1;
                } while (v80 != 0);
            continue_b51:
                v81 = v76 + 1;
                v76 = v81;
                v77 = v77 + v74;
            } while (v76 <= v3);
            this = (struct class_141e3f268 *)local_160;
        continue_b53:
            v82 = (void *)this->f0xa8_64;
            VCALL(v82, 15)(v82, local_200, 0) /* likely */;
            v83 = local_218 + 1;
            local_218 = v83;
            v71 = v83;
        } while (v71 < v7);
    }
L_b54:
    v84 = (void *)local_200;
    if (v84 != NULL) {
        VCALL(v84, 2)(v84) /* likely */;
    }
    v85 = (void *)local_1e8;
    if (v85 != NULL) {
        VCALL(v85, 2)(v85) /* likely */;
    }
    v86 = (void *)local_1f0;
    if (v86 != NULL) {
        VCALL(v86, 2)(v86) /* likely */;
    }
    return;
}
