/* class_141f1bec8::vf5 @ 0x141013cc0
 * name: class_141f1bec8::vf5 (vtable); C name class_141f1bec8__vf5
 * 1422 bytes, 75 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141013f10 sub_140faea00
 *   0x1410141e7 sub_141010d80
 * structure: 39 ifs, 0 switches, 9 loops, 8 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x142390014 g_142390014 read 4
 *   0x142390054 g_142390054 read 4
 *   0x142390058 g_142390058 read 4
 *   0x14239005c g_14239005c read 4
 *   0x142390060 g_142390060 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c48 g_142517c48 read|write 8
 * class: class_141f1bec8 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141f1bec8 vtable_141f1bec8 [code]
 * interface:
 *   signature: i32@rax class_141f1bec8__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bec8; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_32, f0x80_64, f0x88_64 */

struct s_141013cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141013cc0_1) == 40, "");

// 0x141013cc0 class_141f1bec8__vf5 (1422 bytes)
// likely: the result (heuristic)
int32_t class_141f1bec8__vf5(struct class_141f1bec8 *this, struct s_141013cc0_1 *a2, uint64_t a3)
{
    void *v1, *v8, *v25, *v31, *v36, *v46, *v62, *v66;
    uint64_t v2, v4, v12, v14, v16, v18, v21, v23, v27, v29, v32, v33, v38, v40, v43, v49, v51, v54, v61,
        v64;
    uint8_t v3, v11, v17, v22, v28, v37, v48, v63;
    uint32_t v5, v9, v13, v15, v19, v20, v24, v26, v30, v39, v50, v60, v65, v68, v69;
    double v6, v7, v57, v58;
    bool v10;
    int32_t v34, v35, v59, v67;
    float v41, v42, v45, v47, v52, v53, v56;
    uint128_t v44, v55;
    uint32_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x80_64;
    shadow_0 = *(uint32_u *)&g_142390054;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint8_t *)v1;
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            if (*(uint8_t *)(v1 + v5) == 17) break;
            if (v5 >= v3) {
                v2 = 0;
                goto L_b5;
            }
            v4 = v5;
        }
        v2 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v1 + (v4 << 2);
    }
L_b5:
    v6 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v2 != 0 ? v2 : (uint64_t)&shadow_0)));
    if (!(v6 > 0.0)) {
        v7 = -0.5;
    } else {
        v7 = 0.5;
    }
    a2->f0x18_32 = f64_to_i32_trunc(v7 + v6);
    v8 = (void *)this->f0x80_64;
    v9 = *(uint32_u *)&g_142390058;
    local_88 = v9;
    v10 = v8 == NULL;
    if (!v10) {
        v11 = *(uint8_t *)v8;
        v12 = 0;
        do {
            v13 = v12 + 1;
            if (*(uint8_t *)(v8 + v13) == 18) {
                v14 = (((uint64_t)v11 + 4) & 0xfffffffc) + (uint64_t)v8 + (v12 << 2);
                shadow_0 = *(uint32_u *)&g_142390014;
                v15 = *(uint32_u *)(v14 != 0 ? v14 : (uint64_t)&local_88);
                goto L_b14;
            }
            v12 = v13;
        } while (v13 < v11);
    }
    shadow_0 = *(uint32_u *)&g_142390014;
    if (v10) {
        v15 = v9;
        v16 = 0;
        goto L_b19;
    }
    v15 = v9;
L_b14:
    v17 = *(uint8_t *)v8;
    v18 = 0;
    do {
        v19 = v18 + 1;
        if (*(uint8_t *)(v8 + v19) == 1) {
            v8 = (void *)this->f0x80_64;
            v16 = (((uint64_t)v17 + 4) & 0xfffffffc) + (uint64_t)v8 + (v18 << 2);
            goto L_b19;
        }
        v18 = v19;
    } while (v19 < v17);
    v8 = (void *)this->f0x80_64;
    v16 = 0;
L_b19:
    v20 = *(uint32_u *)(v16 != 0 ? v16 : (uint64_t)&shadow_0);
    shadow_0 = *(uint32_u *)&g_14239005c;
    shadow_3 = v20;
    if (v8 == NULL) {
        v21 = 0;
    } else {
        v22 = *(uint8_t *)v8;
        v23 = 0;
        for (;;) {
            v24 = v23 + 1;
            if (*(uint8_t *)(v8 + v24) == 19) break;
            if (v24 >= v22) {
                v21 = 0;
                goto L_b24;
            }
            v23 = v24;
        }
        v21 = (((uint64_t)v22 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v23 << 2) + this->f0x80_64;
    }
L_b24:
    v25 = (void *)this->f0x80_64;
    v26 = *(uint32_u *)(v21 != 0 ? v21 : (uint64_t)&shadow_0);
    shadow_1 = *(uint32_u *)&g_142390060;
    shadow_0 = v26;
    if (v25 == NULL) {
        v27 = 0;
    } else {
        v28 = *(uint8_t *)v25;
        v29 = 0;
        for (;;) {
            v30 = v29 + 1;
            if (*(uint8_t *)(v25 + v30) == 20) break;
            if (v30 >= v28) {
                v27 = 0;
                goto L_b29;
            }
            v29 = v30;
        }
        v27 = (((uint64_t)v28 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v29 << 2) + (uint64_t)v25;
    }
L_b29:
    v31 = (void *)this->f0x48_64;
    local_78 = 19;
    local_68 = 20;
    local_80 = (uint64_t)v31;
    shadow_1 = *(uint32_u *)(v27 != 0 ? v27 : (uint64_t)&shadow_1);
    local_70 = (uint64_t)&shadow_0;
    local_60 = (uint64_t)&shadow_1;
    v32 = (uint64_t)&local_78;
    v33 = (uint64_t)this->f0x50_32 << 3;
    v34 = 0;
    do {
        sub_140faea00(*(uint64_u *)&g_pGameSyncMgr, &local_80, v31 + v33, *(uint32_u *)v32, a3 + 8, *(uint64_u *)(v32 + 8));
        v31 = (void *)this->f0x48_64;
        v33 = (uint64_t)this->f0x50_32 << 3;
        if (local_80 == (uint64_t)v31 + v33) break;
        v35 = v34 + 1;
        v32 = v32 + 16;
        v34 = v35;
    } while (v34 < 2);
    v36 = (void *)this->f0x88_64;
    if (v36 != NULL) {
        v37 = *(uint8_t *)v36;
        v38 = 0;
        do {
            v39 = v38 + 1;
            if (*(uint8_t *)(v36 + v39) != 19) goto continue_141013f80;
            v40 = (((uint64_t)v37 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v38 << 3) + (uint64_t)v36;
            if (v40 == 0) break;
            v41 = *(float_u *)(v40 + 4) - *(float_u *)v40;
            if (!f32_lessgreater(v41, 0.0f)) {
                v42 = 0.0f;
            } else {
                v43 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v43;
                v44 = v_sitof32to64x2(v43 >> 33);
                v42 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v44, as_u64(as_f64((uint64_t)v44) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v41)))), 0, 64)));
            }
            v45 = v42 + *(float_u *)v40 + as_f32(shadow_0);
            shadow_0 = as_u32(v45);
            if (!(v45 >= 0.25f)) {
                shadow_0 = 0x3e800000;
                break;
            }
            if (!(v45 > 4.0f)) break;
            shadow_0 = 0x40800000;
            break;
        continue_141013f80:
            v38 = v39;
        } while (v39 < v37);
    }
    a2->f0x20_32 = shadow_0;
    v46 = (void *)this->f0x88_64;
    if (v46 == NULL) {
        v47 = as_f32(shadow_1);
    } else {
        v48 = *(uint8_t *)v46;
        v49 = 0;
        for (;;) {
            v50 = v49 + 1;
            if (*(uint8_t *)(v46 + v50) == 20) break;
            if (v50 >= v48) {
                v47 = as_f32(shadow_1);
                goto L_b41;
            }
            v49 = v50;
        }
        v51 = (((uint64_t)v48 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v49 << 3) + (uint64_t)v46;
        if (v51 == 0) {
            v47 = as_f32(shadow_1);
        } else {
            v52 = *(float_u *)(v51 + 4) - *(float_u *)v51;
            if (!f32_lessgreater(v52, 0.0f)) {
                v53 = 0.0f;
            } else {
                v54 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
                *(uint64_u *)&g_142517c48 = v54;
                v55 = v_sitof32to64x2(v54 >> 33);
                v53 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v55, as_u64(as_f64((uint64_t)v55) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v52)))), 0, 64)));
            }
            v56 = v53 + *(float_u *)v51 + as_f32(shadow_1);
            shadow_1 = as_u32(v56);
            if (v56 >= 0.0f) {
                if (!(v56 > 4.0f)) {
                    v47 = v56;
                } else {
                    shadow_1 = 0x40800000;
                    v47 = 4.0f;
                }
            } else {
                shadow_1 = 0;
                v47 = 0.0f;
            }
        }
    }
L_b41:
    v57 = (double)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74 * (double)v47;
    if (v57 > 0.0) {
        v58 = 0.5;
    } else {
        v58 = -0.5;
    }
    v59 = f64_to_i32_trunc(v58 + v57);
    a2->f0x24_32 = v59;
    if (v15 == 0) {
        v60 = 0x7fffffff;
        v61 = (uint32_t)v59;
    } else {
        v62 = (void *)this->f0x88_64;
        if (v62 == NULL) {
            v61 = (uint32_t)v59;
            v60 = v15 * a2->f0x18_32;
        } else {
            v63 = *(uint8_t *)v62;
            v64 = 0;
            for (;;) {
                v65 = v64 + 1;
                if (*(uint8_t *)(v62 + v65) == 18) break;
                if (v65 >= v63) {
                    v60 = v15 * a2->f0x18_32;
                    v61 = (uint32_t)v59;
                    goto L_b73;
                }
                v64 = v65;
            }
            v61 = (uint32_t)v64;
            v66 = v62 + ((((uint64_t)v63 + 4) & 0xfffffffc) + (v61 << 3));
            if (v66 == NULL) {
                v60 = v15 * a2->f0x18_32;
            } else {
                v61 = sub_141010d80(v66);
                v67 = v15 + (uint32_t)v61;
                if (v67 > 0) {
                    v68 = v67 > 100 ? 100 : v67;
                    v61 = 100;
                    v60 = v68 * a2->f0x18_32;
                } else {
                    v60 = a2->f0x18_32;
                }
            }
        }
    }
L_b73:
    v69 = shadow_3;
    a2->f0x1c_32 = v60;
    a2->f0x8_32 = v69 != 0 ? v60 : 0x7fffffff;
    return v61;
}
