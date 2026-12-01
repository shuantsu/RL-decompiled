/* sub_1407a32b0 @ 0x1407a32b0
 * 1794 bytes, 72 blocks, 432 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a32ed sub_1407d48c0
 *   0x1407a32fa sub_1407d48c0
 *   0x1407a332a sub_1407a7630
 *   0x1407a3352 sub_1407a7630
 *   0x1407a337c sub_1407a7630
 *   0x1407a33a7 sub_1407a7630
 *   0x1407a343a sub_1407e4bf0
 *   0x1407a3469 sub_1407d31e0
 *   0x1407a347c sub_1407d31e0
 *   0x1407a348f sub_1407d31e0
 *   0x1407a34a2 sub_1407d31e0
 *   0x1407a34c0 (indirect)
 *   0x1407a34de (indirect)
 *   0x1407a34fd sub_140782870
 *   0x1407a3556 sub_14077db90
 *   0x1407a35ba class_141c998a8::class_141c998a8 (2)
 *   0x1407a35d7 sub_140799cc0
 *   0x1407a361d sub_1402d7bd0
 *   0x1407a363e sub_140324c10
 *   0x1407a365a (indirect)
 *   0x1407a3666 (indirect)
 *   0x1407a366c sub_1407fd7e0
 *   0x1407a369a sub_140324820
 *   0x1407a36c5 sub_1407db630
 *   0x1407a370d sub_1407e4bf0
 *   0x1407a3737 sub_1407d31e0
 *   0x1407a374a sub_1407d31e0
 *   0x1407a375d sub_1407d31e0
 *   0x1407a3770 sub_1407d31e0
 *   0x1407a37ec sub_1402d7bd0
 *   0x1407a380b sub_140324c10
 *   0x1407a387f class_141c998a8::class_141c998a8 (2)
 *   0x1407a389c sub_140799cc0
 *   0x1407a38e4 sub_1402d7bd0
 *   0x1407a3903 sub_140324c10
 *   0x1407a391d (indirect)
 *   0x1407a3929 (indirect)
 *   0x1407a392f sub_1407fd7e0
 *   0x1407a395d sub_140324820
 *   0x1407a3988 sub_1407db630
 * structure: 41 ifs, 0 switches, 5 loops, 7 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1407a32b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a7630_1; /* likely: accessed elsewhere (types.h) */

struct s_1407a32b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a32b0_33 * */
    uint64_t f0x8_64; /* struct s_1407a32b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_32) == 16, "");

struct s_1407a32b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a32b0_35 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_33) == 48, "");

struct s_1407a32b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407a32b0_36 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_34) == 48, "");

struct s_1407a32b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_35) == 172, "");

struct s_1407a32b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_36) == 172, "");

struct s_1407a32b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_37) == 77, "");

struct s_140782870_1; /* likely: accessed elsewhere (types.h) */

struct s_140782870_0; /* likely: accessed elsewhere (types.h) */

struct s_140782870_3; /* likely: accessed elsewhere (types.h) */

struct s_140782870_2; /* likely: accessed elsewhere (types.h) */

struct s_1407a32b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140799cc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_38) == 928, "");

struct s_140799cc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407a32b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407db630_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_39) == 936, "");

struct s_1407db630_2; /* likely: accessed elsewhere (types.h) */

struct s_1407a32b0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[32];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_40) == 77, "");

struct s_1407a32b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140799cc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_41) == 928, "");

struct s_1407a32b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407db630_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a32b0_42) == 936, "");

// 0x1407a32b0 sub_1407a32b0 (1794 bytes)
// likely: that there is no result (heuristic)
void sub_1407a32b0(uint64_t a1, struct s_1407a7630_1 *a2, struct s_1407a7630_1 *a3, void *a4, uint32_t a5, uint8_t a6)
{
    struct s_1407a32b0_32 *v1;
    struct s_1407a32b0_33 *v2;
    struct s_1407a32b0_34 *v3;
    uint16_t v4, v5, v6, v24, v56;
    struct s_1407a32b0_35 *v7;
    int32_t v8, v9, v11, v12, v13, v19, v20, v21, v23, v26, v27, v28, v29, v35, v36, v37, v43, v44, v45,
        v46, v48, v49, v50, v51, v55, v58, v59, v60, v61;
    uint32_t v10, v38, v39;
    uint64_t v14, v30, v31, v32, v40, v52, v53, v62, v63, v64;
    struct s_1407a32b0_37 *v15;
    void *v16, *v25, *v42, *v47, *v57;
    struct s_140782870_1 *v17;
    struct s_140782870_0 *v18;
    struct s_1407a32b0_38 *v22;
    struct s_1407db630_2 *v33;
    struct s_1407a32b0_36 *v34;
    struct s_1407a32b0_40 *v41;
    struct s_1407a32b0_41 *v54;
    struct s_1407db630_2 *v65;
    uint16_t local_268;
    uint16_t local_266;
    uint16_t local_264;
    uint16_t local_262;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250[12];
    uint8_t local_244[12];
    uint8_t local_238[24];
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_148[24];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = *(ptr_u *)a4;
    v2 = (struct s_1407a32b0_33 *)v1->f0x0_64;
    v3 = (struct s_1407a32b0_34 *)v1->f0x8_64;
    local_260 = sub_1407d48c0(v2->f0x0_64);
    local_258 = sub_1407d48c0(v3->f0x0_64);
    local_268 = (uint16_t)sub_1407a7630(v2->f0x0_64, a2, 1, -1.0f, 1, 0xbf800000);
    v4 = (uint16_t)sub_1407a7630(v2->f0x0_64, a3, 1, -1.0f, 1, 0xbf800000);
    local_266 = v4;
    v5 = (uint16_t)sub_1407a7630(v3->f0x0_64, a2, 1, -1.0f, 1, 0xbf800000);
    local_262 = v5;
    v6 = (uint16_t)sub_1407a7630(v3->f0x0_64, a3, 1, -1.0f, 1, 0xbf800000);
    local_264 = v6;
    if (local_268 == 0xffff || v4 == 0xffff || v5 == 0xffff || v6 == 0xffff) {
        return;
    }
    shadow_3 = 0xffff;
    v7 = (struct s_1407a32b0_35 *)v2->f0x0_64;
    v8 = v7->f0x80_32;
    v9 = v7->f0xa8_32;
    v10 = a5;
    if ((uint16_t)(v9 >= v8 ? v9 : v8) != 0) {
        v11 = v9;
        v12 = v8;
        v13 = 0;
        do {
            if (v11 < 1) {
                v14 = (uint16_t)v13;
                v15 = (struct s_1407a32b0_37 *)(*(uint32_u *)(v7->f0x78_64 + (v14 << 4)) + v7->f0x88_64);
            } else if (v11 == v12 || v12 == 0) {
                v14 = (uint16_t)v13;
                v15 = *(ptr_u *)(v7->f0xa0_64 + (v14 << 3));
            } else {
                sub_1407e4bf0(v7);
                v14 = (uint16_t)v13;
                v15 = (struct s_1407a32b0_37 *)(*(uint32_u *)(v7->f0x78_64 + (v14 << 4)) + v7->f0x88_64);
            }
            if ((v15->f0x10_8 & 8) == 0) goto continue_b17;
            v16 = (void *)v15 + 144;
            if (sub_1407d31e0(v16, 0) == (uint64_t)v2) {
                if (sub_1407d31e0((void *)v15 + 184, 0) == (uint64_t)v3) goto L_b16;
            }
            if (sub_1407d31e0(v16, 0) != (uint64_t)v3) goto continue_b17;
            if (sub_1407d31e0((void *)v15 + 184, 0) != (uint64_t)v2) goto continue_b17;
        L_b16:
            v17 = (struct s_140782870_1 *)VCALL(v15, 11)(v15, local_250, 1, 1) /* likely */;
            v18 = (struct s_140782870_0 *)VCALL(v15, 11)(v15, local_244, 0, 1) /* likely */;
            if ((uint32_t)sub_140782870(v18, v17, shadow_1, shadow_2, 0x40a00000) != 0) {
                shadow_3 = v14;
                sub_14077db90((void *)v2 + 32, &shadow_3);
                if ((uint16_t)v14 != 0xffff) goto L_b31;
                break;
            }
        continue_b17:
            v19 = v13 + 1;
            v20 = v7->f0x80_32;
            v21 = v7->f0xa8_32;
            v11 = v21;
            v12 = v20;
            v13 = v19;
        } while (v13 < (uint16_t)(v11 >= v12 ? v11 : v12));
    }
    v22 = (struct s_1407a32b0_38 *)local_260;
    class_141c998a8__ctor_2((struct class_141c998a8 *)local_238, v7, v22, v2->f0x8_16, local_268, local_266, local_258, v3->f0x8_16, local_262, local_264);
    v15 = (struct s_1407a32b0_37 *)sub_140799cc0(v22->f0x398_64, local_238, &shadow_3);
    v23 = v2->f0x28_32;
    v24 = shadow_3;
    if (v23 >= 1) {
        v25 = (void *)v2->f0x20_64;
        v26 = 0;
        do {
            if (*(uint16_u *)v25 == v24) goto L_b29;
            v27 = v26 + 1;
            v25 = v25 + 2;
            v26 = v27;
        } while (v26 < v23);
    }
    v28 = v23 + 1;
    v2->f0x28_32 = v28;
    v29 = v2->f0x2c_32;
    if (v28 <= v29) {
        *(uint16_u *)(v2->f0x20_64 + ((int64_t)v23 << 1)) = v24;
    } else {
        v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 2);
        v2->f0x2c_32 = v30;
        v31 = v2->f0x20_64;
        if (v31 != 0 || (int32_t)v30 >= 1) {
            v2->f0x20_64 = sub_140324c10(v31, (uint32_t)(v30 << 1), 8) /* likely */;
            *(uint16_u *)(v2->f0x20_64 + ((int64_t)v23 << 1)) = v24;
        } else {
            *(uint16_u *)(v2->f0x20_64 + ((int64_t)v23 << 1)) = v24;
        }
    }
L_b29:
    VCALL(v15, 14)(v15, v2) /* likely */;
    VCALL(v15, 15)(v15, v3) /* likely */;
    sub_1407fd7e0(v15);
    v15->f0x28_32 = v10;
    v15->f0x4c_8 = a6;
    local_218 = 0;
    v32 = local_220;
    if (v32 == 0) {
        v14 = v24;
    } else {
        sub_140324820(v32) /* likely */;
        local_220 = 0;
        v14 = v24;
    }
L_b31:
    v33 = *(ptr_u *)(local_260 + 928);
    if (v33 != NULL) {
        sub_1407db630(v15, (uint16_t)v14, v33, 0);
    }
    shadow_3 = 0xffff;
    v34 = (struct s_1407a32b0_36 *)v3->f0x0_64;
    v35 = v34->f0x80_32;
    v36 = v34->f0xa8_32;
    if ((uint16_t)(v36 >= v35 ? v36 : v35) != 0) {
        v37 = v36;
        v38 = v35;
        v39 = 0;
        for (;;) {
            if (v37 < 1) {
                v40 = (uint16_t)v39;
                v41 = (struct s_1407a32b0_40 *)(*(uint32_u *)(v34->f0x78_64 + (v40 << 4)) + v34->f0x88_64);
            } else if ((uint32_t)v37 == v38 || v38 == 0) {
                v40 = (uint16_t)v39;
                v41 = *(ptr_u *)(v34->f0xa0_64 + (v40 << 3));
            } else {
                sub_1407e4bf0(v34);
                v40 = (uint16_t)v39;
                v41 = (struct s_1407a32b0_40 *)(*(uint32_u *)(v34->f0x78_64 + (v40 << 4)) + v34->f0x88_64);
            }
            if ((v41->f0x10_8 & 8) == 0) goto continue_b44;
            v42 = (void *)v41 + 144;
            if (sub_1407d31e0(v42, 0) == (uint64_t)v2) {
                if (sub_1407d31e0((void *)v41 + 184, 0) == (uint64_t)v3) break;
            }
            if (sub_1407d31e0(v42, 0) == (uint64_t)v3) {
                if (sub_1407d31e0((void *)v41 + 184, 0) == (uint64_t)v2) break;
            }
        continue_b44:
            v43 = v39 + 1;
            v44 = v34->f0x80_32;
            v45 = v34->f0xa8_32;
            if (v43 >= (uint16_t)(v45 >= v44 ? v45 : v44)) goto L_1407a382a;
            v37 = v45;
            v38 = v44;
            v39 = v43;
        }
        shadow_3 = v40;
        v46 = v3->f0x28_32;
        if (v46 >= 1) {
            v47 = (void *)v3->f0x20_64;
            v48 = 0;
            do {
                if (*(uint16_u *)v47 == (uint16_t)v40) goto L_b55;
                v49 = v48 + 1;
                v47 = v47 + 2;
                v48 = v49;
            } while (v48 < v46);
        }
        v50 = v46 + 1;
        v3->f0x28_32 = v50;
        v51 = v3->f0x2c_32;
        if (v50 <= v51) {
            *(uint16_u *)(v3->f0x20_64 + ((int64_t)v46 << 1)) = v40;
        } else {
            v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v51, 2);
            v3->f0x2c_32 = v52;
            v53 = v3->f0x20_64;
            if (v53 != 0 || (int32_t)v52 >= 1) {
                v3->f0x20_64 = sub_140324c10(v53, (uint32_t)(v52 << 1), 8) /* likely */;
                *(uint16_u *)(v3->f0x20_64 + ((int64_t)v46 << 1)) = v40;
            } else {
                *(uint16_u *)(v3->f0x20_64 + ((int64_t)v46 << 1)) = v40;
            }
        }
    L_b55:
        if ((uint16_t)v40 != 0xffff) goto L_b67;
    }
L_1407a382a:
    v54 = (struct s_1407a32b0_41 *)local_258;
    class_141c998a8__ctor_2((struct class_141c998a8 *)local_148, v34, v54, v3->f0x8_16, local_262, local_264, local_260, v2->f0x8_16, local_268, local_266);
    v41 = (struct s_1407a32b0_40 *)sub_140799cc0(v54->f0x398_64, local_148, &shadow_3);
    v55 = v3->f0x28_32;
    v56 = shadow_3;
    if (v55 >= 1) {
        v57 = (void *)v3->f0x20_64;
        v58 = 0;
        do {
            if (*(uint16_u *)v57 == v56) goto L_b65;
            v59 = v58 + 1;
            v57 = v57 + 2;
            v58 = v59;
        } while (v58 < v55);
    }
    v60 = v55 + 1;
    v3->f0x28_32 = v60;
    v61 = v3->f0x2c_32;
    if (v60 <= v61) {
        *(uint16_u *)(v3->f0x20_64 + ((int64_t)v55 << 1)) = v56;
    } else {
        v62 = sub_1402d7bd0((uint32_t)v60, (uint32_t)v61, 2);
        v3->f0x2c_32 = v62;
        v63 = v3->f0x20_64;
        if (v63 != 0 || (int32_t)v62 >= 1) {
            v3->f0x20_64 = sub_140324c10(v63, (uint32_t)(v62 << 1), 8) /* likely */;
            *(uint16_u *)(v3->f0x20_64 + ((int64_t)v55 << 1)) = v56;
        } else {
            *(uint16_u *)(v3->f0x20_64 + ((int64_t)v55 << 1)) = v56;
        }
    }
L_b65:
    VCALL(v41, 14)(v41, v3) /* likely */;
    VCALL(v41, 15)(v41, v2) /* likely */;
    sub_1407fd7e0(v41);
    v41->f0x28_32 = v10;
    v41->f0x4c_8 = a6;
    local_128 = 0;
    v64 = local_130;
    if (v64 == 0) {
        v40 = v56;
    } else {
        sub_140324820(v64) /* likely */;
        local_130 = 0;
        v40 = v56;
    }
L_b67:
    v65 = *(ptr_u *)(local_258 + 928);
    if (v65 != NULL) {
        sub_1407db630(v41, (uint16_t)v40, v65, 0);
    }
    return;
}
