/* class_141c3a550::vf97 @ 0x1405e7f10
 * name: class_141c3a550::vf97 (vtable); C name class_141c3a550__vf97
 * 1797 bytes, 60 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e7f9c (indirect)
 *   0x1405e8036 sub_1402d7bd0
 *   0x1405e80b0 sub_1405e1c10
 *   0x1405e80cd sub_1405fcd90
 *   0x1405e80e1 sub_140390380
 *   0x1405e8119 memset (import)
 *   0x1405e8192 sub_1402d7bd0
 *   0x1405e81d4 sub_140390380
 *   0x1405e824b sub_1405e1c10
 *   0x1405e84d3 (indirect)
 *   0x1405e8515 sub_1405fc760
 *   0x1405e8581 sub_1405d1330
 *   0x1405e85a5 sub_1405fcd90
 *   0x1405e85df __security_check_cookie
 * structure: 33 ifs, 0 switches, 5 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 * class: class_141c3a550 (slot 97, overrides class_141c36140::vf97; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 97 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 97 of 0x141c3a938 vtable_141c3a938 [code]
 * interface:
 *   signature: void class_141c3a550__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e7f10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7f10_2) == 12, "");

struct s_1405e7f10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7f10_1) == 8, "");

struct class_141c3a550; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x1a8_64, f0x1b0_32 */

struct s_1405e7f10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7f10_32) == 16, "");

struct s_1405e1c10_1; /* likely: accessed elsewhere (types.h) */

struct s_1405e7f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405e7f10_34 * */
    uint8_t _pad_0x288[628];
    uint32_t f0x4fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7f10_33) == 1280, "");

struct s_1405e7f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e7f10_34) == 212, "");

struct s_1405d1330_1; /* likely: accessed elsewhere (types.h) */

// 0x1405e7f10 class_141c3a550__vf97 (1797 bytes)
// likely: that there is no result (heuristic)
void class_141c3a550__vf97(struct class_141c3a550 *this, struct s_1405e7f10_1 *a2, struct s_1405e7f10_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v11, v13, v16, v18, v27, v28, v29, v43, v45, v46, v49, v54, v56, v57, v70, v71, v73,
        v74, v78, v79;
    struct s_1405e7f10_32 *v2;
    int32_t v3, v5, v8, v14, v15, v23, v24, v25, v26, v44, v63, v64, v66, v68, v69, v72, v75, v76, v77;
    bool v4, v65;
    void *v6, *v7, *v12, *v30, *v32, *v53;
    int64_t v9, v17, v20;
    float v10, v21;
    uint32_t v19, v67;
    uint128_t v22, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v47, v48, v50, v51, v52, v55,
        v58, v59, v60, v61, v62;
    uint32_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    local_e0 = (uint64_t)a4;
    v1 = a5;
    local_100 = v1;
    v2 = (struct s_1405e7f10_32 *)a6;
    local_d8 = (uint64_t)v2;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v1, v2, a3->f0x8_32) /* likely */ != 0) {
        return;
    }
    v3 = this->f0x1b0_32;
    v4 = v3 < 1;
    if (v4) {
        v5 = 0xffffffff;
    } else {
        v6 = (void *)this->f0x1a8_64;
        v7 = v6 + 32;
        v8 = 0;
        v9 = 0;
        v5 = 0xffffffff;
        do {
            v10 = *(float_u *)v7;
            if (!(v10 > 1e-5f)) goto continue_b6;
            if (v10 >= 0.99999f) {
                v11 = (int64_t)v8 * 40;
                v12 = (void *)local_100;
                sub_1405e1c10(this, *(uint64_u *)(v6 + v11 + 16), v6 + 24 + v11, a2, a3, a4, v12, v2);
                sub_1405fcd90(this, a2, a4, *(uint32_u *)v12, v2, a3->f0x8_32);
                return;
            }
            v5 = v8;
        continue_b6:
            v9 = v9 + 1;
            v7 = v7 + 40;
            v8 = v8 + 1;
        } while (v9 < v3);
    }
    local_110 = 0;
    *(uint64_u *)local_108 = 0;
    local_120 = 0;
    local_114 = 0;
    local_118 = v3;
    if (v4) {
        v13 = 0;
    } else {
        v14 = (uint32_t)sub_1402d7bd0((uint32_t)v3, 0, 16);
        local_114 = v14;
        if (v14 < 1) {
            v13 = local_120;
        } else {
            v15 = v14 << 4;
            v13 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
            local_f8 = v15;
            v16 = v15 + v13;
            if (v16 > *(uint64_u *)&g_1423b0d38) {
                sub_140390380(&g_1423b0d20, (uint32_t)(v15 + 8));
                v13 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                *(uint64_u *)&g_1423b0d30 = local_f8 + v13;
                local_120 = v13;
            } else {
                *(uint64_u *)&g_1423b0d30 = v16;
                local_120 = v13;
            }
        }
    }
    memset(v13, 0, (int64_t)v3 << 4) /* likely */;
    local_128 = 0;
    v17 = v5;
    if (v5 >= 0) {
        local_f8 = 0;
        v18 = 0;
        v19 = 1;
        v20 = 0;
        do {
            v21 = *(float_u *)(this->f0x1a8_64 + v18 + 32);
            v22 = ((uint128_t)as_u32(v21) << 96) | (((uint128_t)as_u32(v21) << 64) | (((uint64_t)as_u32(v21) << 32) | as_u32(v21)));
            if (!(v21 > 1e-5f)) goto continue_b39;
            if (*(uint32_u *)local_108 == 0) {
                v23 = *(uint32_u *)(*(uint64_u *)(this->f0x88_64 + 640) + 208);
                *(uint32_u *)local_108 = v23;
                v24 = *(uint32_u *)&local_108[4];
                if (v23 > v24) {
                    v25 = (uint32_t)sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 32);
                    *(uint32_u *)&local_108[4] = v25;
                    if (v25 >= 1) {
                        v26 = v25 << 5;
                        v27 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                        v28 = v27 + v26;
                        if (v28 > *(uint64_u *)&g_1423b0d38) {
                            sub_140390380(&g_1423b0d20, (uint32_t)(v26 + 16));
                            v27 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                            *(uint64_u *)&g_1423b0d30 = v27 + v26;
                        } else {
                            *(uint64_u *)&g_1423b0d30 = v28;
                        }
                        local_110 = v27;
                        v18 = local_f8;
                    }
                }
            }
            v29 = (int32_t)local_128;
            v30 = (void *)this->f0x1a8_64;
            sub_1405e1c10(this, *(uint64_u *)(v30 + v18 + 16), v30 + ((v29 * 5 + 3) << 3), &local_110, a3, &local_c8, local_100, (v29 << 4) + local_120);
            v31 = *(uint128_u *)&g_1424fa1a0;
            if (*(uint32_u *)local_100 != 0) {
                v32 = (void *)local_e0;
                if (v19 == 0) {
                    v33 = v_fmul32x4(local_c8, v22);
                    v34 = v_fmul32x4(*(uint128_u *)v32, v33);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 3, 4, 5), v34);
                    v36 = v_fsub32x4(0, v33);
                    v37 = v_fadd32x4(v36 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v35, v35, 1, 2, 7, 4), v35)) & (v36 ^ v33)), *(uint128_u *)v32);
                    v38 = v_fadd32x4(v_fmul32x4(local_b8, v22), *(uint128_u *)(v32 + 16));
                } else {
                    v37 = v_fmul32x4(local_c8, v22);
                    v38 = v_fmul32x4(local_b8, v22);
                }
                *(uint128_u *)v32 = v37;
                *(uint128_u *)(v32 + 16) = v38;
                if (v20 == v17) {
                    v39 = v_fmul32x4(v37, v37);
                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 3, 4, 5), v39);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 1, 2, 7, 4), v40);
                    v42 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v41));
                    *(uint128_u *)v32 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v31, v_fmul32x4(v_fmul32x4(v41, v31), v_fmul32x4(v42, v42))), v42), v42), v37) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v41)) ^ *(uint128_u *)&g_1424fa150;
                }
            }
            if ((int32_t)a3->f0x8_32 >= 1) {
                v43 = 0;
                v44 = 0;
                do {
                    v45 = (uint64_t)*(uint8_t *)(v43 + a3->f0x0_64) << 5;
                    if (v19 == 0) {
                        v46 = v45 + local_110;
                        v47 = v_fmul32x4(v22, *(uint128_u *)v46);
                        v48 = v_fmul32x4(v22, *(uint128_u *)(v46 + 16));
                        v49 = a2->f0x0_64 + v45;
                        v50 = v_fmul32x4(*(uint128_u *)v49, v47);
                        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 2, 3, 4, 5), v50);
                        v52 = v_fsub32x4(0, v47);
                        *(uint128_u *)v49 = v_fadd32x4(v52 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v51, v51, 1, 2, 7, 4), v51)) & (v52 ^ v47)), *(uint128_u *)v49);
                        v53 = (void *)(v49 + 16);
                        *(uint128_u *)v53 = v_fadd32x4(v48, *(uint128_u *)v53);
                    } else {
                        v54 = v45 + local_110;
                        v55 = v_fmul32x4(v22, *(uint128_u *)(v54 + 16));
                        v56 = a2->f0x0_64 + v45;
                        *(uint128_u *)v56 = v_fmul32x4(v22, *(uint128_u *)v54);
                        *(uint128_u *)(v56 + 16) = v55;
                    }
                    if (v20 == v17) {
                        v57 = a2->f0x0_64 + v45;
                        v58 = *(uint128_u *)v57;
                        v59 = v_fmul32x4(v58, v58);
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 3, 4, 5), v59);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 1, 2, 7, 4), v60);
                        v62 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v61));
                        *(uint128_u *)v57 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v31, v_fmul32x4(v_fmul32x4(v61, v31), v_fmul32x4(v62, v62))), v62), v62), v58) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v61)) ^ *(uint128_u *)&g_1424fa150;
                    }
                    v63 = v44 + 1;
                    v43 = v43 + 1;
                    v44 = v63;
                } while (v44 < (int32_t)a3->f0x8_32);
            }
            v19 = 0;
        continue_b39:
            local_128 = local_128 + 1;
            v20 = v20 + 1;
            v18 = v18 + 40;
            local_f8 = v18;
        } while (v20 <= v17);
        v2 = (struct s_1405e7f10_32 *)local_d8;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 || (*(uint32_u *)(this->f0x88_64 + 1276) & 0x1000) != 0) {
        local_f0 = 0;
        *(uint64_u *)local_e8 = 0;
        v64 = local_118;
        if (v64 < 2) {
            v65 = v64 == 1;
        } else {
            if ((int32_t)this->vt->vf124(this, &local_120, &local_f0) /* likely */ >= 1) {
                if ((void *)v2 == &local_f0) goto L_b56;
                v66 = *(uint32_u *)local_e8;
                if (v66 < 1) goto L_b56;
                v67 = v2->f0x8_32;
                v68 = v67 + v66;
                if (v68 <= (int32_t)v2->f0xc_32) {
                    v69 = v66;
                } else {
                    v2->f0xc_32 = v68;
                    sub_1405fc760(v2, v67, (uint32_t)v68, 12);
                    v69 = *(uint32_u *)local_e8;
                }
                if (v69 >= 1) {
                    v70 = 0;
                    v71 = 0;
                    v72 = 0;
                    do {
                        v73 = local_f0 + v71;
                        v74 = v2->f0x0_64 + ((int32_t)v2->f0x8_32 + v70) * 12;
                        *(uint64_u *)v74 = *(uint64_u *)v73;
                        *(uint32_u *)(v74 + 8) = *(uint32_u *)(v73 + 8);
                        v75 = v72 + 1;
                        v76 = *(uint32_u *)local_e8;
                        v70 = v70 + 1;
                        v71 = v71 + 12;
                        v72 = v75;
                    } while (v72 < v76);
                    v69 = v76;
                }
                v2->f0x8_32 = v2->f0x8_32 + v69;
                goto L_b56;
            }
            v65 = local_118 == 1;
        }
        if (v65) {
            sub_1405d1330(v2, local_120);
        }
    }
L_b56:
    sub_1405fcd90(this, a2, local_e0, *(uint32_u *)local_100, v2, a3->f0x8_32);
    v77 = local_118;
    if (v77 >= 1) {
        v78 = 0;
        v79 = v77;
        do {
            *(uint64_u *)(local_120 + v78 + 8) = 0;
            v78 = v78 + 16;
            v79 = v79 - 1;
        } while (v79 != 0);
    }
    return;
}
