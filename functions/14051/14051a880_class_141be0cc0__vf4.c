/* class_141be0cc0::vf4 @ 0x14051a880
 * name: class_141be0cc0::vf4 (vtable); C name class_141be0cc0__vf4
 * 1694 bytes, 59 blocks, 368 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14051a9f0 sub_1402d2e70
 *   0x14051aa0f (indirect)
 *   0x14051ab2c sub_14044a200
 *   0x14051ab89 sub_14041d720
 *   0x14051abfd sub_1408423f0
 *   0x14051ac49 sub_14041d720
 *   0x14051ac66 sub_140842df0
 *   0x14051ad7c sub_14083fd40
 *   0x14051ae10 sub_14038bc00
 *   0x14051ae24 sub_140841840
 *   0x14051ae92 sub_14051fbe0
 *   0x14051aeda sub_14051fbe0
 *   0x14051af0b sub_14051fbe0
 * structure: 35 ifs, 0 switches, 9 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141be0cc0 (slot 4, overrides class_141b86e68::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141be0cc0 vtable_141be0cc0 [code]
 * interface:
 *   signature: void class_141be0cc0__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14051a880_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[8];
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a880_2) == 1092, "");

struct class_141be0cc0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0xf8_64, f0x100_32, f0x108_64, f0x110_32, f0x118_64, f0x120_32, f0x128_64, f0x130_32, f0x148_64 */

struct s_14051a880_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[920];
            uint64_t f0x398_64; /* struct s_14051a880_34 * */
            uint64_t f0x3a0_64; /* struct s_14051fbe0_0 * */
            uint64_t f0x3a8_64; /* struct s_14051fbe0_0 * */
            uint8_t _pad_0x3b0[96];
            uint8_t f0x410_8;
            uint8_t _pad_0x411[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1040];
            uint32_t f0x410_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a880_32) == 1044, "");

struct s_14051a880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[8];
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a880_33) == 1092, "");

struct s_14051a880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14051a880_34) == 252, "");

struct s_14038bc00_1; /* likely: accessed elsewhere (types.h) */

struct s_14051fbe0_0; /* likely: accessed elsewhere (types.h) */

// 0x14051a880 class_141be0cc0__vf4 (1694 bytes)
// likely: that there is no result (heuristic)
void class_141be0cc0__vf4(struct class_141be0cc0 *this, void *a2, struct s_14051a880_2 *a3, uint32_t a4, uint32_t a5)
{
    struct s_14051a880_32 *v1, *v77, *v81;
    uint64_t v2, v6, v10, v12, v18, v20, v24, v28, v30, v38, v47, v52, v57;
    int32_t v3, v4, v11, v17, v19, v21, v22, v29, v35, v36, v39, v45, v48, v51, v53, v56, v62, v67, v68,
        v70, v72;
    void *v5, *v23, *v37, *v40, *v41, *v46, *v49, *v50, *v55, *v61, *v80;
    float v7, v8, v9, v13, v14, v15, v16, v25, v26, v27, v31, v32, v33, v34, v58, v59, v60, v63, v64,
        v65, v66;
    uint32_t v42, v43, v44, v73, v75;
    struct s_14051a880_33 *v54;
    struct s_14051a880_34 *v69, *v71, *v76;
    uint16_t v74, v78;
    struct s_14051fbe0_0 *v79;
    struct s_14051fbe0_0 *v82;
    uint32_t local_108;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    v1 = (struct s_14051a880_32 *)this->f0x148_64;
    if ((v1->f0x410_32 & 0x800) == 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        if ((int32_t)this->f0x130_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = a3->f0x440_32;
                v5 = (void *)(this->f0x128_64 + v2);
                if (v4 >= 1) {
                    v6 = a3->f0x430_64;
                    v7 = *(float_u *)(v5 + 8);
                    v8 = *(float_u *)v5;
                    v9 = *(float_u *)(v5 + 4);
                    v10 = 0;
                    v11 = 0;
                    do {
                        v12 = v10 + ((v6 == 0 ? (uint64_t)a3 + 976 : 0) | v6);
                        v13 = *(float_u *)v12;
                        v14 = *(float_u *)(v12 + 4);
                        v15 = *(float_u *)(v12 + 8);
                        v16 = *(float_u *)(v12 + 12);
                        if (v14 * v9 + v13 * v8 + v15 * v7 - v16 > 0.0f) {
                            if (v14 * *(float_u *)(v5 + 16) + v13 * *(float_u *)(v5 + 12) + v15 * *(float_u *)(v5 + 20) - v16 > 0.0f) goto continue_b10;
                        }
                        v17 = v11 + 1;
                        v10 = v10 + 16;
                        v11 = v17;
                    } while (v11 < v4);
                }
                v18 = *(uint64_u *)(*(uint64_u *)a2 + 48);
                sub_1402d2e70(&local_c0, v5 + 24);
                ((fn_t)v18)(a2, v5, v5 + 12, &local_c0, 1, 0) /* likely */;
                a3 = (struct s_14051a880_2 *)shadow_2;
            continue_b10:
                v19 = v3 + 1;
                v2 = v2 + 28;
                v3 = v19;
            } while (v3 < (int32_t)this->f0x130_32);
        }
        if ((int32_t)this->f0x100_32 >= 1) {
            v20 = 0;
            v21 = 0;
            do {
                v22 = a3->f0x440_32;
                v23 = (void *)(this->f0xf8_64 + v20);
                if (v22 >= 1) {
                    v24 = a3->f0x430_64;
                    v25 = *(float_u *)(v23 + 8);
                    v26 = *(float_u *)v23;
                    v27 = *(float_u *)(v23 + 4);
                    v28 = 0;
                    v29 = 0;
                    do {
                        v30 = v28 + ((v24 == 0 ? (uint64_t)a3 + 976 : 0) | v24);
                        v31 = *(float_u *)v30;
                        v32 = *(float_u *)(v30 + 4);
                        v33 = *(float_u *)(v30 + 8);
                        v34 = *(float_u *)(v30 + 12);
                        if (v32 * v27 + v31 * v26 + v33 * v25 - v34 > 0.0f) {
                            if (v32 * *(float_u *)(v23 + 16) + v31 * *(float_u *)(v23 + 12) + v33 * *(float_u *)(v23 + 20) - v34 > 0.0f) goto continue_b19;
                        }
                        v35 = v29 + 1;
                        v28 = v28 + 16;
                        v29 = v35;
                    } while (v29 < v22);
                }
                sub_14044a200(this, a2, v23, v23 + 12, v23 + 24, 0x41000000);
            continue_b19:
                v36 = v21 + 1;
                a3 = (struct s_14051a880_2 *)shadow_2;
                v20 = v20 + 28;
                v21 = v36;
            } while (v21 < (int32_t)this->f0x100_32);
        }
        if ((int32_t)this->f0xf0_32 >= 1) {
            v37 = (void *)shadow_2;
            v38 = 0;
            v39 = 0;
            do {
                v40 = (void *)(this->f0xe8_64 + v38);
                v41 = v40 + 12;
                if ((uint32_t)sub_14041d720(v37 + 976, v40, v41) != 0) {
                    v42 = *(uint32_u *)(v40 + 20);
                    v43 = *(uint32_u *)(v40 + 16);
                    v44 = *(uint32_u *)v41;
                    local_d8 = 0;
                    local_d0 = 0x3f800000;
                    local_cc = 0;
                    local_c8 = 0x3f800000;
                    local_c0 = 0x3f800000;
                    local_b8 = 0;
                    sub_1408423f0(a2, v40, &local_c0, &local_cc, &local_d8, v42, v44, v43, 16, 1);
                }
                v45 = v39 + 1;
                v38 = v38 + 24;
                v39 = v45;
            } while (v39 < (int32_t)this->f0xf0_32);
        }
        if ((int32_t)this->f0x110_32 >= 1) {
            v46 = (void *)shadow_2;
            v47 = 0;
            v48 = 0;
            do {
                v49 = (void *)(this->f0x108_64 + v47);
                v50 = v49 + 16;
                if ((uint32_t)sub_14041d720(v46 + 976, v49, v50) != 0) {
                    sub_140842df0(a2, v49, *(uint32_u *)v50, *(uint32_u *)(v49 + 12), 1);
                }
                v51 = v48 + 1;
                v47 = v47 + 20;
                v48 = v51;
            } while (v48 < (int32_t)this->f0x110_32);
        }
        if ((int32_t)this->f0x120_32 >= 1) {
            v52 = 0;
            v53 = 0;
            do {
                v54 = (struct s_14051a880_33 *)shadow_2;
                v55 = (void *)(this->f0x118_64 + v52);
                v56 = v54->f0x440_32;
                if (v56 >= 1) {
                    v57 = v54->f0x430_64;
                    v58 = *(float_u *)(v55 + 8);
                    v59 = *(float_u *)v55;
                    v60 = *(float_u *)(v55 + 4);
                    v61 = (void *)((v57 == 0 ? (uint64_t)v54 + 976 : 0) | v57);
                    v62 = 0;
                    do {
                        v63 = *(float_u *)v61;
                        v64 = *(float_u *)(v61 + 4);
                        v65 = *(float_u *)(v61 + 8);
                        v66 = *(float_u *)(v61 + 12);
                        if (v64 * v60 + v63 * v59 + v65 * v58 - v66 > 0.0f) {
                            if (v63 * *(float_u *)(v55 + 12) + v64 * *(float_u *)(v55 + 16) + v65 * *(float_u *)(v55 + 20) - v66 > 0.0f) goto continue_b39;
                        }
                        v67 = v62 + 1;
                        v61 = v61 + 16;
                        v62 = v67;
                    } while (v62 < v56);
                }
                sub_14083fd40(a2, v55, v55 + 12, *(uint32_u *)(v55 + 24), *(uint32_u *)(v55 + 28), 1);
            continue_b39:
                v68 = v53 + 1;
                v52 = v52 + 32;
                v53 = v68;
            } while (v53 < (int32_t)this->f0x120_32);
        }
        v1 = (struct s_14051a880_32 *)this->f0x148_64;
        if ((int8_t)v1->f0x410_8 <= -1) {
            v69 = (struct s_14051a880_34 *)v1->f0x398_64;
            if (v69 != NULL) {
                if ((int32_t)v69->f0xf8_32 >= 1) {
                    v70 = 0;
                    do {
                        v71 = (struct s_14051a880_34 *)v1->f0x398_64;
                        sub_140841840(a2, sub_14038bc00((int64_t)v70 * 176 + (v71->f0xf0_64 + 88), &local_c0, (void *)v71 + 800), 0xffffff00, 1);
                        v1 = (struct s_14051a880_32 *)this->f0x148_64;
                        v72 = v70 + 1;
                        v70 = v72;
                    } while (v70 < *(int32_u *)(v1->f0x398_64 + 248));
                }
            }
        }
        v73 = shadow_3;
        a3 = (struct s_14051a880_2 *)shadow_2;
    } else {
        v73 = a4;
    }
    v74 = v1->f0x410_32;
    if (!((v74 >> 8) & 1)) {
        return;
    }
    v75 = a5;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v76 = (struct s_14051a880_34 *)v1->f0x398_64;
        if (v76 != NULL && (v74 >> 9) & 1) {
            local_108 = v75;
            sub_14051fbe0(v76, a2, a3, v73);
        }
    }
    v77 = (struct s_14051a880_32 *)this->f0x148_64;
    v78 = v77->f0x410_32;
    if (!((v78 >> 11) & 1) && *(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v79 = (struct s_14051fbe0_0 *)v77->f0x3a0_64;
    v80 = (void *)shadow_2;
    if (v79 != NULL && (v78 >> 10) & 1) {
        local_108 = v75;
        sub_14051fbe0(v79, a2, v80, v73);
    }
    v81 = (struct s_14051a880_32 *)this->f0x148_64;
    v82 = (struct s_14051fbe0_0 *)v81->f0x3a8_64;
    if (v82 != NULL && (v81->f0x410_32 & 0x400) != 0) {
        local_108 = v75;
        sub_14051fbe0(v82, a2, v80, v73);
    }
    return;
}
