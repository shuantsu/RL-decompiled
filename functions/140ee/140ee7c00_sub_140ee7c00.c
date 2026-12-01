/* sub_140ee7c00 @ 0x140ee7c00
 * 1786 bytes, 76 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee7c62 (indirect)
 *   0x140ee7d1c (indirect)
 *   0x140ee7f33 sub_1402d7bd0
 *   0x140ee7f54 sub_140324c10
 *   0x140ee8017 sub_14096daa0
 *   0x140ee802f sub_14096daa0
 *   0x140ee8125 sub_1402d7bd0
 *   0x140ee8146 sub_140324c10
 * tail calls:
 *   sub_1409b3870
 * structure: 39 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140ee7c00()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee7c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140ee7c00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_32) == 528, "");

struct s_140ee7c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_33) == 188, "");

struct s_140ee7c00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140ee7c00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_34) == 40, "");

struct s_140ee7c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_35) == 48, "");

struct s_140ee7c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64; /* struct s_140ee7c00_37 * */
    uint64_t f0x458_64; /* struct s_140ee7c00_38 * */
    uint32_t f0x460_32;
    uint8_t _pad_0x464[4];
    union { uint32_t f0x468_32; float f0x468_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_36) == 1132, "");

struct s_140ee7c00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[16];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[7];
    uint64_t f0x110_64; /* struct s_140ee7c00_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_37) == 280, "");

struct s_140ee7c00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[11];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[16];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[7];
    uint64_t f0x110_64; /* struct s_140ee7c00_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_38) == 280, "");

struct s_140ee7c00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ee7c00_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_39) == 104, "");

struct s_140ee7c00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ee7c00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_40) == 104, "");

struct s_140ee7c00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ee7c00_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_41) == 152, "");

struct s_140ee7c00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140ee7c00_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_42) == 152, "");

struct s_140ee7c00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_43) == 249, "");

struct s_140ee7c00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_44) == 249, "");

struct s_140ee7c00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140ee7c00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_45) == 528, "");

struct s_140ee7c00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_46) == 112, "");

struct s_140ee7c00_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64; /* struct s_140ee7c00_41 * */
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64; /* struct s_140ee7c00_42 * */
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64; /* pointer */
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[4];
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7c00_47) == 96, "");

// 0x140ee7c00 sub_140ee7c00 (1786 bytes)
// likely: that there is no result (heuristic)
void sub_140ee7c00(void)
{
    struct s_140ee7c00_32 *v1;
    struct s_140ee7c00_33 *v2;
    struct s_140ee7c00_34 *v3;
    void *v4, *v34, *v36, *v49, *v51, *v53, *v54, *v55;
    int32_t v5, v7, v9, v39, v40, v41, v65, v66, v67;
    uint32_t v6, v15, v16, v24, v27, v78, v79, v80, v81;
    struct s_140ee7c00_36 *v8;
    bool v10, v19, v21, v23, v26;
    struct s_140ee7c00_37 *v11, *v13;
    struct s_140ee7c00_38 *v12, *v14;
    struct s_140ee7c00_39 *v17;
    struct s_140ee7c00_40 *v18;
    struct s_140ee7c00_41 *v20;
    struct s_140ee7c00_42 *v22;
    struct s_140ee7c00_43 *v25;
    struct s_140ee7c00_44 *v28;
    float v29, v30, v32, v52, v56, v57, v58, v59, v60, v61, v62, v63, v64, v71, v72, v73, v74, v75, v76,
        v77, v82;
    int64_t v31, v50;
    uint64_t v33, v35, v37, v42, v43, v45, v46, v47, v48, v68, v69, v70;
    struct s_140ee7c00_46 *v38;
    struct s_140ee7c00_47 *v44;
    uint64_t local_e8;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        sub_1409b3870(v1->f0x208_64); return;
    }
    v2 = (struct s_140ee7c00_33 *)v1->f0x208_64;
    if (v2 == NULL) {
        sub_1409b3870(v1->f0x208_64); return;
    }
    if ((int32_t)v2->f0xb8_32 < 1) {
        sub_1409b3870(v1->f0x208_64); return;
    }
    v3 = *(ptr_u *)v2->f0xb0_64;
    if (v3 == NULL) {
        sub_1409b3870(v1->f0x208_64); return;
    }
    v4 = *(ptr_u *)(v3->f0x20_64 + 40);
    v5 = (uint32_t)VCALL(v4, 8)(v4) /* likely */;
    if (v5 < 1) {
        v1 = *(ptr_u *)&g_1424ffc98;
        sub_1409b3870(v1->f0x208_64); return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = (struct s_140ee7c00_36 *)VCALL(v4, 9)(v4, v6) /* likely */;
        v9 = v8->f0x460_32;
        v10 = v9 < 1;
        if (v10) goto continue_b71;
        v11 = (struct s_140ee7c00_37 *)v8->f0x450_64;
        v12 = (struct s_140ee7c00_38 *)v8->f0x458_64;
        if ((v11->f0xe8_8 & 4) != 0 || (v12->f0xe8_8 & 4) != 0) goto continue_b71;
        v13 = (v11->f0x108_8 & 2) != 0 ? v11 : NULL;
        v14 = (v12->f0x108_8 & 2) != 0 ? v12 : NULL;
        if (v13 != NULL) {
            v15 = v13->f0xf4_32;
            if (v15 == 2 || v15 == 5) goto continue_b71;
        }
        if (v14 != NULL) {
            v16 = v14->f0xf4_32;
            if (v16 == 2 || v16 == 5) goto continue_b71;
        }
        v17 = (struct s_140ee7c00_39 *)v11->f0x110_64;
        v18 = (struct s_140ee7c00_40 *)v12->f0x110_64;
        local_e8 = (uint64_t)v17;
        v19 = v17 == NULL;
        if (v19) {
            v20 = NULL;
        } else {
            v20 = (struct s_140ee7c00_41 *)v17->f0x60_64;
        }
        v21 = v18 == NULL;
        if (v21) {
            v22 = NULL;
        } else {
            v22 = (struct s_140ee7c00_42 *)v18->f0x60_64;
        }
        v23 = v20 == NULL;
        if (v23) {
            v24 = 0;
        } else {
            v25 = (struct s_140ee7c00_43 *)v20->f0x90_64;
            if (v25 == NULL) {
                v24 = 0;
            } else if ((v25->f0xf8_8 & 1) == 0) {
                v24 = 1;
            } else {
                v24 = 0;
            }
        }
        v26 = v22 == NULL;
        if (v26) {
            v27 = 0;
        } else {
            v28 = (struct s_140ee7c00_44 *)v22->f0x90_64;
            if (v28 == NULL) {
                v27 = 0;
            } else if ((v28->f0xf8_8 & 1) == 0) {
                v27 = 1;
            } else {
                v27 = 0;
            }
        }
        if (v24 == 0 && v27 == 0) goto continue_b71;
        v29 = v8->f0x468_f32;
        v30 = v29 + 1.0f;
        if (v9 < 4) {
            v31 = 0;
            v32 = 0.0f;
        } else {
            v33 = ((uint64_t)((int64_t)v9 - 4) >> 2) + 1;
            v34 = (void *)v8 + 816;
            v32 = 0.0f;
            v35 = v33;
            do {
                v30 = f32_min_x86(f32_min_x86(f32_min_x86(f32_min_x86(v30, *(float_u *)(v34 - 688)), *(float_u *)(v34 - 416)), *(float_u *)(v34 - 144)), *(float_u *)(v34 + 128));
                v32 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v32, *(float_u *)(v34 - 544)), *(float_u *)(v34 - 272)), *(float_u *)v34), *(float_u *)(v34 + 272));
                v34 = v34 + 1088;
                v35 = v35 - 1;
            } while (v35 != 0);
            v31 = v33 << 2;
        }
        if (v31 < v9) {
            v36 = (void *)v8 + (v31 + 1) * 272;
            v37 = v9 - v31;
            do {
                v30 = f32_min_x86(v30, *(float_u *)(v36 - 144));
                v32 = f32_max_x86(v32, *(float_u *)v36);
                v36 = v36 + 272;
                v37 = v37 - 1;
            } while (v37 != 0);
        }
        if (v30 > v29 && 0.0f >= v32) goto continue_b71;
        v38 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
        v39 = v38->f0x68_32;
        v40 = v38->f0x6c_32;
        v41 = v39 + 1;
        v38->f0x68_32 = v41;
        if (v41 > v40) {
            v42 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v40, 96);
            v38->f0x6c_32 = v42;
            v43 = v38->f0x60_64;
            if (v43 != 0 || (int32_t)v42 >= 1) {
                v38->f0x60_64 = sub_140324c10(v43, (uint32_t)(v42 * 3) << 5, 8) /* likely */;
            }
            v24 = v24;
        }
        v44 = (struct s_140ee7c00_47 *)((int64_t)v39 * 96 + v38->f0x60_64);
        if (v44 != NULL) {
            v44->f0x8_64 = 0;
            v44->f0x10_64 = 0;
            *(uint32_u *)((void *)v44 + 24) = 0xffffffff;
            v44->f0x20_64 = 0;
            v44->f0x28_64 = 0;
            *(uint32_u *)((void *)v44 + 48) = 0xffffffff;
            v44->f0x38_64 = 0;
            *(uint64_u *)&v44->f0x40_32 = 0;
        }
        v44->f0x0_32 = v24;
        v44->f0x4_32 = v27;
        if (v23) {
            v45 = 0;
        } else {
            v45 = v20->f0x90_64;
        }
        v44->f0x8_64 = v45;
        v44->f0x10_64 = (uint64_t)v20;
        if (v26) {
            v46 = 0;
        } else {
            v46 = v22->f0x90_64;
        }
        v44->f0x20_64 = v46;
        v44->f0x28_64 = (uint64_t)v22;
        v44->f0x54_64 = *(uint64_u *)&g_1423e7980;
        v44->f0x5c_32 = *(uint32_u *)&g_1423e7988;
        v44->f0x48_64 = *(uint64_u *)&g_1423e7980;
        v44->f0x50_32 = *(uint32_u *)&g_1423e7988;
        if (v19) {
            v47 = 0;
        } else {
            v47 = sub_14096daa0(v17);
        }
        if (v21) {
            v48 = 0;
        } else {
            v48 = sub_14096daa0(v18);
        }
        if (!v10) {
            v49 = (void *)v8 + 172;
            v50 = v9;
            do {
                v51 = v49 - 44;
                if (*(float_u *)v51 > v8->f0x468_f32 && 0.0f >= *(float_u *)(v49 + 100)) goto continue_b69;
                v52 = *(float_u *)v49;
                v53 = v49 - 88;
                v54 = v49 - 84;
                v55 = v49 - 92;
                v56 = v52 * *(float_u *)v54 + v44->f0x50_f32;
                v57 = v52 * *(float_u *)v55 + v44->f0x48_f32;
                v44->f0x4c_f32 = v52 * *(float_u *)v53 + v44->f0x4c_f32;
                v44->f0x50_f32 = v56;
                v44->f0x48_f32 = v57;
                v58 = *(float_u *)(v49 + 4);
                v59 = v58 * *(float_u *)(v49 + 40) + v44->f0x58_f32;
                v60 = v58 * *(float_u *)(v49 + 44) + v44->f0x5c_f32;
                v61 = v58 * *(float_u *)(v49 + 36) + v44->f0x54_f32;
                v44->f0x58_f32 = v59;
                v44->f0x5c_f32 = v60;
                v44->f0x54_f32 = v61;
                v62 = *(float_u *)(v49 + 8);
                v63 = v62 * *(float_u *)(v49 + 60) + v60;
                v64 = v62 * *(float_u *)(v49 + 52) + v61;
                v44->f0x58_f32 = v62 * *(float_u *)(v49 + 56) + v59;
                v44->f0x5c_f32 = v63;
                v44->f0x54_f32 = v64;
                v65 = v44->f0x40_32;
                v66 = v44->f0x44_32;
                v67 = v65 + 1;
                v44->f0x40_32 = v67;
                if (v67 > v66) {
                    v68 = sub_1402d7bd0((uint32_t)v67, (uint32_t)v66, 72);
                    v44->f0x44_32 = v68;
                    v69 = v44->f0x38_64;
                    if (v69 != 0 || (int32_t)v68 >= 1) {
                        v44->f0x38_64 = sub_140324c10(v69, (uint32_t)(v68 * 9) << 3, 8) /* likely */;
                    }
                }
                v70 = v44->f0x38_64 + (int64_t)v65 * 72;
                if (v70 != 0) {
                    v71 = *(float_u *)(v49 - 100);
                    v72 = *(float_u *)(v49 + 84);
                    v73 = *(float_u *)(v49 + 88);
                    v74 = *(float_u *)(v49 + 92);
                    v75 = *(float_u *)(v49 + 68);
                    v76 = *(float_u *)(v49 + 72);
                    v77 = *(float_u *)(v49 + 76);
                    v78 = *(uint32_u *)v51;
                    v79 = *(uint32_u *)v55;
                    v80 = *(uint32_u *)v53;
                    v81 = *(uint32_u *)v54;
                    v82 = *(float_u *)(v49 - 104) * 50.0f;
                    *(float_u *)v70 = *(float_u *)(v49 - 108) * 50.0f;
                    *(float_u *)(v70 + 4) = v82;
                    *(float_u *)(v70 + 8) = v71 * 50.0f;
                    *(uint32_u *)(v70 + 12) = v79;
                    *(uint32_u *)(v70 + 16) = v80;
                    *(uint32_u *)(v70 + 20) = v81;
                    *(uint32_u *)(v70 + 24) = v78;
                    *(float_u *)(v70 + 28) = v75 * 50.0f;
                    *(float_u *)(v70 + 32) = v76 * 50.0f;
                    *(float_u *)(v70 + 36) = v77 * 50.0f;
                    *(float_u *)(v70 + 40) = v72 * 50.0f;
                    *(float_u *)(v70 + 44) = v73 * 50.0f;
                    *(float_u *)(v70 + 48) = v74 * 50.0f;
                    *(uint64_u *)(v70 + 56) = v47;
                    *(uint64_u *)(v70 + 64) = v48;
                }
            continue_b69:
                v49 = v49 + 272;
                v50 = v50 - 1;
            } while (v50 != 0);
        }
    continue_b71:
        v7 = v7 + 1;
        v6 = v7;
    } while ((int32_t)v6 < v5);
    v1 = *(ptr_u *)&g_1424ffc98;
    sub_1409b3870(v1->f0x208_64); return;
}
