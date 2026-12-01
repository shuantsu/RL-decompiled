/* sub_1418202e0 @ 0x1418202e0
 * 1881 bytes, 35 blocks, 418 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141820331 (indirect)
 *   0x141820383 sub_141820d50
 *   0x141820397 (indirect)
 *   0x1418203ac (indirect)
 *   0x1418203d4 sub_14180ace0
 *   0x1418203f3 (indirect)
 *   0x14182042e sub_1418211b0
 *   0x141820440 (indirect)
 *   0x141820454 (indirect)
 *   0x141820522 sub_14180a360
 *   0x14182056b sub_14180a360
 *   0x1418205b6 sub_14180a360
 *   0x1418205dc (indirect)
 *   0x1418205ee (indirect)
 *   0x141820613 (indirect)
 *   0x141820628 (indirect)
 *   0x14182063a (indirect)
 *   0x1418206b3 sub_14180a950
 *   0x1418206c7 (indirect)
 *   0x1418206e3 (indirect)
 *   0x1418206f8 (indirect)
 *   0x14182070a (indirect)
 *   0x14182077f sub_14180a950
 *   0x141820793 (indirect)
 *   0x1418207af (indirect)
 *   0x1418207c5 (indirect)
 *   0x1418207d9 (indirect)
 *   0x1418207fe _fpclass (import)
 *   0x14182080e _fpclass (import)
 *   0x14182081e _fpclass (import)
 *   0x14182083e (indirect)
 *   0x141820910 (indirect)
 *   0x141820940 (indirect)
 *   0x141820957 sub_14180a490
 *   0x141820982 (indirect)
 *   0x141820991 (indirect)
 *   0x1418209ac (indirect)
 *   0x1418209bb (indirect)
 *   0x1418209d8 (indirect)
 *   0x1418209e8 (indirect)
 *   0x1418209f4 (indirect)
 *   0x141820a0f __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * globals:
 *   0x14255ab80 g_14255ab80 read 8
 * interface:
 *   signature: void sub_1418202e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418202e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418202e0_0) == 40, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct class_142075960; /* likely: a class, its layout is in types.h */

struct s_1418202e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418202e0_32) == 12, "");

// 0x1418202e0 sub_1418202e0 (1881 bytes)
// likely: that there is no result (heuristic)
void sub_1418202e0(struct s_1418202e0_0 *a1, struct s_14180a490_0 *a2)
{
    struct class_142075960 *v1;
    struct class_142075960 *v2;
    uint128_t v3, v8, v27, v29, v38, v40, v49, v51, v58, v64, v65, v68;
    struct class_142075960 *v4;
    float v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v31, v32, v33, v34,
        v35, v42, v43, v44, v45, v46, v54, v55, v56, v59, v61, v66, v67;
    void *v6, *v30, *v41, *v52, *v57, *v60, *v69, *v72, *v73, *v74, *v75, *v77, *v79, *v80, *v81;
    struct class_142075960 *v7;
    struct class_142075960 *v9;
    struct class_142075960 *v24;
    struct class_142075960 *v25;
    struct class_142075960 *v26;
    struct class_142075960 *v28;
    struct class_142075960 *v36;
    struct class_142075960 *v37;
    struct class_142075960 *v39;
    struct class_142075960 *v47;
    struct class_142075960 *v48;
    struct class_142075960 *v50;
    struct s_1418202e0_32 *v53;
    uint32_t v62, v63, v70, v71, v76, v78;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;

    v1 = *(ptr_u *)&g_14255ab80;
    if (f32_lessgreater(as_f32((uint32_t)v1->vt->vf3(v1, 37) /* likely */), 0.0f)) {
        local_158 = 0x3f800000;
        local_154 = 0x3f800000;
        local_150 = 0x3f800000;
        local_d0 = 0xffff0000;
        local_cc = 0xff00ff00;
        local_c8 = 0xff0000ff;
        sub_141820d50(a1, local_148);
        v2 = *(ptr_u *)&g_14255ab80;
        v3 = v2->vt->vf3(v2, 37) /* likely */;
        v4 = *(ptr_u *)&g_14255ab80;
        v5 = as_f32((uint32_t)v3) * as_f32((uint32_t)v4->vt->vf3(v4, 9) /* likely */);
        sub_14180ace0(a2, &local_124, local_148, &local_158, v5, &local_d0);
    }
    v6 = (void *)a1->f0x18_64;
    if (v6 != NULL) {
        if (!((VCALL(v6, 30)(v6) /* likely */ >> 8) & 1)) {
            return;
        }
        sub_1418211b0(a1, local_148);
        v7 = *(ptr_u *)&g_14255ab80;
        v8 = v7->vt->vf3(v7, 11) /* likely */;
        v9 = *(ptr_u *)&g_14255ab80;
        v10 = as_f32((uint32_t)v8) * as_f32((uint32_t)v9->vt->vf3(v9, 9) /* likely */);
        if (v10 > 0.0f) {
            v11 = *(float_u *)&local_148[4];
            v12 = *(float_u *)local_138;
            v13 = *(float_u *)&local_138[12];
            v14 = *(float_u *)&local_148[8];
            v15 = *(float_u *)&local_138[4];
            v16 = *(float_u *)&local_138[8] * v10;
            v17 = as_f32(local_120) + *(float_u *)&local_148[12] * v10;
            v18 = as_f32(local_128);
            local_158 = as_u32(as_f32(local_124) + *(float_u *)local_148 * v10);
            v19 = as_f32(local_11c) + v16;
            local_154 = as_u32(v17);
            local_150 = as_u32(v19);
            sub_14180a360(a2, &local_124, &local_158, 0xff0000);
            v20 = as_f32(local_120) + v12 * v10;
            local_158 = as_u32(as_f32(local_124) + v11 * v10);
            v21 = as_f32(local_11c) + v13 * v10;
            local_154 = as_u32(v20);
            local_150 = as_u32(v21);
            sub_14180a360(a2, &local_124, &local_158, 0xff00);
            v22 = as_f32(local_120) + v15 * v10;
            local_158 = as_u32(as_f32(local_124) + v14 * v10);
            v23 = as_f32(local_11c) + v18 * v10;
            local_154 = as_u32(v22);
            local_150 = as_u32(v23);
            sub_14180a360(a2, &local_124, &local_158, 255);
        }
        v24 = *(ptr_u *)&g_14255ab80;
        v24->vt->vf3(v24, 11) /* likely */;
        v25 = *(ptr_u *)&g_14255ab80;
        if (f32_lessgreater(as_f32((uint32_t)v25->vt->vf3(v25, 13) /* likely */), 0.0f)) {
            v26 = *(ptr_u *)&g_14255ab80;
            v27 = v26->vt->vf3(v26, 13) /* likely */;
            v28 = *(ptr_u *)&g_14255ab80;
            v29 = v28->vt->vf3(v28, 9) /* likely */;
            v30 = (void *)a1->f0x18_64;
            VCALL(v30, 6)(v30, &local_d0) /* likely */;
            v31 = as_f32(local_d0);
            v32 = as_f32(local_cc);
            v33 = as_f32(local_c8);
            v34 = f32_sqrt(v31 * v31 + v32 * v32 + v33 * v33);
            if (f32_lessgreater(v34, 0.0f)) {
                v35 = 1.0f / v34;
                local_d0 = as_u32(v31 * v35);
                local_cc = as_u32(v32 * v35);
                local_c8 = as_u32(v33 * v35);
                sub_14180a950(a2, &local_124, &local_d0, v34, as_f32((uint32_t)v27) * as_f32((uint32_t)v29), 0xffffff);
            }
        }
        v36 = *(ptr_u *)&g_14255ab80;
        if (f32_lessgreater(as_f32((uint32_t)v36->vt->vf3(v36, 14) /* likely */), 0.0f)) {
            v37 = *(ptr_u *)&g_14255ab80;
            v38 = v37->vt->vf3(v37, 14) /* likely */;
            v39 = *(ptr_u *)&g_14255ab80;
            v40 = v39->vt->vf3(v39, 9) /* likely */;
            v41 = (void *)a1->f0x18_64;
            VCALL(v41, 8)(v41, &local_d0) /* likely */;
            v42 = as_f32(local_d0);
            v43 = as_f32(local_cc);
            v44 = as_f32(local_c8);
            v45 = f32_sqrt(v42 * v42 + v43 * v43 + v44 * v44);
            if (f32_lessgreater(v45, 0.0f)) {
                v46 = 1.0f / v45;
                local_d0 = as_u32(v42 * v46);
                local_cc = as_u32(v43 * v46);
                local_c8 = as_u32(v44 * v46);
                sub_14180a950(a2, &local_124, &local_d0, v45, as_f32((uint32_t)v38) * as_f32((uint32_t)v40), 0);
            }
        }
        v47 = *(ptr_u *)&g_14255ab80;
        if (f32_lessgreater(as_f32((uint32_t)v47->vt->vf3(v47, 12) /* likely */), 0.0f)) {
            v48 = *(ptr_u *)&g_14255ab80;
            v49 = v48->vt->vf3(v48, 12) /* likely */;
            v50 = *(ptr_u *)&g_14255ab80;
            v51 = v50->vt->vf3(v50, 9) /* likely */;
            v52 = (void *)a1->f0x18_64;
            v53 = (struct s_1418202e0_32 *)VCALL(v52, 17)(v52, &local_158) /* likely */;
            v54 = 1.0f / v53->f0x0_f32;
            v55 = 1.0f / v53->f0x4_f32;
            v56 = 1.0f / v53->f0x8_f32;
            if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v54), 0, 32))) /* likely */ & 0x207) != 0) {
                v55 = 0.0f;
                v54 = 0.0f;
                v56 = 0.0f;
            } else if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v55), 0, 32))) /* likely */ & 0x207) != 0) {
                v55 = 0.0f;
                v54 = 0.0f;
                v56 = 0.0f;
            } else if (((uint32_t)_fpclass(v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v56), 0, 32))) /* likely */ & 0x207) != 0) {
                v55 = 0.0f;
                v54 = 0.0f;
                v56 = 0.0f;
            }
            v57 = (void *)a1->f0x18_64;
            v58 = VCALL(v57, 15)(v57) /* likely */;
            v59 = as_f32((uint32_t)v49) * as_f32((uint32_t)v51) * 0.5f;
            v60 = (void *)a1->f0x18_64;
            local_d8 = local_128;
            v61 = 6.0f / (1.0f / as_f32((uint32_t)v58));
            local_104 = as_u32(f32_sqrt(as_f32(as_u32((v55 - v54 + v56) * v61) & 0x7fffffff)) * v59);
            v62 = local_120;
            local_110 = local_124;
            v63 = local_11c;
            local_10c = v62;
            v64 = *(uint128_u *)local_138;
            local_108 = v63;
            v65 = *(uint128_u *)local_148;
            v66 = f32_sqrt(as_f32(as_u32((v55 + v54 - v56) * v61) & 0x7fffffff)) * v59;
            v67 = f32_sqrt(as_f32(as_u32((v54 - v55 + v56) * v61) & 0x7fffffff)) * v59;
            local_fc = as_u32(v66);
            local_f8 = v65;
            local_100 = as_u32(v67);
            local_e8 = v64;
            v68 = VCALL(v60, 12)(v60, v64, v66, v67) /* likely */;
            v69 = (void *)a1->f0x18_64;
            v70 = f32_to_i64_trunc(as_f32((uint32_t)v68) * 2.5000002f * 255.0f);
            v71 = (uint8_t)VCALL(v69, 14)(v69) /* likely */ != 0 ? 0xffff0000 : v70 | ((((v70 | 0xffffff00) << 8) | v70) << 8);
            sub_14180a490(a2, &local_110, v71, 0);
        }
    }
    v72 = (void *)a1->f0x20_64;
    if (v72 == NULL) {
        v73 = NULL;
    } else if ((uint32_t)VCALL(v72, 1)(v72) /* likely */ != 9) {
        v73 = (void *)a1 + 32;
    } else {
        v74 = (void *)a1->f0x20_64;
        v73 = (void *)VCALL(v74, 118)(v74) /* likely */;
    }
    v75 = (void *)a1->f0x20_64;
    if (v75 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v75, 1)(v75) /* likely */ != 9) {
        v76 = 1;
    } else {
        v77 = (void *)a1->f0x20_64;
        v78 = (uint32_t)VCALL(v77, 120)(v77) /* likely */;
        if (v78 == 0) {
            return;
        }
        v76 = v78;
    }
    for (;;) {
        v79 = *(ptr_u *)v73;
        if (((uint8_t)VCALL(v79, 19)(v79) /* likely */ & 8) != 0) {
            v80 = *(ptr_u *)v73;
            v81 = (void *)VCALL(v80, 6)(v80) /* likely */;
            VCALL(v81, 2)(v81, a2) /* likely */;
        }
        if (v76 == 1) {
            return;
        }
        v73 = v73 + 8;
        v76 = v76 - 1;
    }
}
