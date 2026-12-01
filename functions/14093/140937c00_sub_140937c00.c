/* sub_140937c00 @ 0x140937c00
 * 1292 bytes, 52 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140937cab sub_14093dab0
 *   0x140937ce0 (indirect)
 *   0x140937d0e sub_140324820
 *   0x140937d3b sub_1402d7bd0
 *   0x140937d5a sub_140324c10
 *   0x140937ded sub_14092ee90
 *   0x140937e26 sub_14093dab0
 *   0x140937e5d (indirect)
 *   0x140937e8c sub_140324820
 *   0x140937eb9 sub_1402d7bd0
 *   0x140937ed8 sub_140324c10
 *   0x140937f63 sub_14092ee90
 *   0x140937f97 sub_14093dab0
 *   0x140937fcc (indirect)
 *   0x140937ff7 sub_140324820
 *   0x140938024 sub_1402d7bd0
 *   0x140938043 sub_140324c10
 *   0x1409380cb sub_14092ee90
 * structure: 26 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce8f38 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140937c00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8f38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_140937c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937c00_32) == 12, "");

struct s_140937c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937c00_33) == 16, "");

struct s_140937c00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937c00_34) == 16, "");

struct s_140937c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937c00_35) == 16, "");

struct s_140937c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140937c00_36) == 16, "");

// 0x140937c00 sub_140937c00 (1292 bytes)
// likely: that there is no result (heuristic)
void sub_140937c00(struct class_141ce8f38 *this)
{
    int32_t v1, v9, v15, v17, v18, v19, v20, v23, v28, v33, v35, v36, v37, v38, v44, v49, v53, v54, v55,
        v56;
    void *v2, *v8, *v27, *v43;
    uint64_t v3, v5, v7, v21, v22, v24, v25, v26, v39, v40, v41, v42, v57, v58, v60, v62;
    uint32_t v4, v11, v12, v13, v30, v31, v46, v47, v50, v51, v59, v61;
    uint16_t v6;
    struct s_140937c00_33 *v10, *v14;
    struct s_140937c00_34 *v16, *v34, *v52;
    struct s_140937c00_35 *v29, *v32;
    struct s_140937c00_36 *v45, *v48;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[4];
    uint8_t local_6c[4];
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 0;
    v1 = *(int32_u *)(this->f0x8_64 + 8) / 3;
    local_78 = v1;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this + 32;
    local_80 = 4;
    v3 = 4;
    v4 = 0;
    do {
        v5 = *(uint64_u *)this->f0x8_64 + v3;
        shadow_1 = *(uint16_u *)(v5 - 4);
        v6 = *(uint16_u *)(v5 - 2);
        shadow_3 = v6;
        shadow_2 = *(uint16_u *)v5;
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        v7 = (uint64_t)v6 << 6;
        local_60 = v7;
        sub_14093dab0(v2, v7 + *(uint64_u *)this->f0x10_64, &local_c8, 0);
        v8 = (void *)local_c8;
        v9 = *(uint32_u *)local_c0;
        if (v9 < 1) {
            v10 = NULL;
            v11 = v6;
        } else {
            v12 = shadow_3;
            v10 = NULL;
            v13 = 0;
            while (v10 == NULL) {
                v14 = *(ptr_u *)v8;
                if (v14 != NULL) {
                    v10 = (uint32_t)this->vt->vf0__purecall(this, shadow_1, v12, v14) /* likely */ != 0 ? v14 : v10;
                }
                v15 = v13 + 1;
                if (v15 >= v9) break;
                v8 = v8 + 8;
                v13 = v15;
            }
            v8 = (void *)local_c8;
            v11 = shadow_3;
            v4 = shadow_0;
        }
        *(uint64_u *)local_c0 = 0;
        if (v8 != NULL) {
            sub_140324820(v8) /* likely */;
            local_c8 = 0;
        }
        if (v10 != NULL) {
            v10->f0xc_32 = v4;
        } else {
            v16 = (struct s_140937c00_34 *)this->f0x18_64;
            v17 = v16->f0x8_32;
            v18 = v17 + 1;
            v16->f0x8_32 = v18;
            v19 = v16->f0xc_32;
            if (v18 > v19) {
                v20 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 16);
                v16->f0xc_32 = v20;
                v21 = v16->f0x0_64;
                if (v21 != 0 || v20 >= 1) {
                    v16->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
                }
            }
            v22 = (int64_t)v17 << 4;
            *(uint128_u *)(v22 + v16->f0x0_64) = 0;
            v23 = shadow_1;
            *(uint32_u *)(v22 + *(uint64_u *)this->f0x18_64) = v23;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v22 + 4) = v11;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v22 + 8) = shadow_0;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v22 + 12) = 0xffffffff;
            v24 = ((int64_t)v23 << 6) + *(uint64_u *)this->f0x10_64;
            local_98 = *(uint64_u *)v24;
            local_90 = *(uint32_u *)(v24 + 8);
            local_88 = *(uint64_u *)this->f0x18_64 + v22;
            sub_14092ee90(v2, local_70, &local_98, 0);
        }
        local_b8 = 0;
        *(uint64_u *)local_b0 = 0;
        v25 = (int32_t)shadow_2;
        v26 = v25 << 6;
        local_58 = v26;
        sub_14093dab0(v2, v26 + *(uint64_u *)this->f0x10_64, &local_b8, 0);
        v27 = (void *)local_b8;
        v28 = *(uint32_u *)local_b0;
        if (v28 < 1) {
            v29 = NULL;
        } else {
            v30 = shadow_3;
            v29 = NULL;
            v31 = 0;
            while (v29 == NULL) {
                v32 = *(ptr_u *)v27;
                if (v32 != NULL) {
                    v29 = (uint32_t)this->vt->vf0__purecall(this, v30, shadow_2, v32) /* likely */ != 0 ? v32 : v29;
                }
                v33 = v31 + 1;
                if (v33 >= v28) break;
                v27 = v27 + 8;
                v31 = v33;
            }
            v27 = (void *)local_b8;
            v25 = shadow_2;
        }
        *(uint64_u *)local_b0 = 0;
        if (v27 != NULL) {
            sub_140324820(v27) /* likely */;
            local_b8 = 0;
        }
        if (v29 != NULL) {
            v29->f0xc_32 = shadow_0;
        } else {
            v34 = (struct s_140937c00_34 *)this->f0x18_64;
            v35 = v34->f0x8_32;
            v36 = v35 + 1;
            v34->f0x8_32 = v36;
            v37 = v34->f0xc_32;
            if (v36 > v37) {
                v38 = (uint32_t)sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 16);
                v34->f0xc_32 = v38;
                v39 = v34->f0x0_64;
                if (v39 != 0 || v38 >= 1) {
                    v34->f0x0_64 = sub_140324c10(v39, (uint32_t)(v38 << 4), 8) /* likely */;
                }
            }
            v40 = (int64_t)v35 << 4;
            *(uint128_u *)(v40 + v34->f0x0_64) = 0;
            *(uint32_u *)(v40 + *(uint64_u *)this->f0x18_64) = shadow_3;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v40 + 4) = v25;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v40 + 8) = shadow_0;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v40 + 12) = 0xffffffff;
            v41 = *(uint64_u *)this->f0x10_64 + local_60;
            local_98 = *(uint64_u *)v41;
            local_90 = *(uint32_u *)(v41 + 8);
            local_88 = *(uint64_u *)this->f0x18_64 + v40;
            sub_14092ee90(v2, local_6c, &local_98, 0);
        }
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        v42 = (int32_t)shadow_1;
        sub_14093dab0(v2, (v42 << 6) + *(uint64_u *)this->f0x10_64, &local_a8, 0);
        v43 = (void *)local_a8;
        v44 = *(uint32_u *)local_a0;
        if (v44 < 1) {
            v45 = NULL;
        } else {
            v46 = shadow_1;
            v45 = NULL;
            v47 = 0;
            while (v45 == NULL) {
                v48 = *(ptr_u *)v43;
                if (v48 != NULL) {
                    v45 = (uint32_t)this->vt->vf0__purecall(this, shadow_2, v46, v48) /* likely */ != 0 ? v48 : v45;
                }
                v49 = v47 + 1;
                if (v49 >= v44) break;
                v43 = v43 + 8;
                v47 = v49;
            }
            v43 = (void *)local_a8;
            v42 = shadow_1;
        }
        *(uint64_u *)local_a0 = 0;
        if (v43 != NULL) {
            sub_140324820(v43) /* likely */;
            local_a8 = 0;
        }
        if (v45 != NULL) {
            v50 = shadow_0;
            v45->f0xc_32 = v50;
            v51 = v50;
        } else {
            v52 = (struct s_140937c00_34 *)this->f0x18_64;
            v53 = v52->f0x8_32;
            v54 = v53 + 1;
            v52->f0x8_32 = v54;
            v55 = v52->f0xc_32;
            if (v54 > v55) {
                v56 = (uint32_t)sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 16);
                v52->f0xc_32 = v56;
                v57 = v52->f0x0_64;
                if (v57 != 0 || v56 >= 1) {
                    v52->f0x0_64 = sub_140324c10(v57, (uint32_t)(v56 << 4), 8) /* likely */;
                }
            }
            v58 = (int64_t)v53 << 4;
            *(uint128_u *)(v58 + v52->f0x0_64) = 0;
            *(uint32_u *)(v58 + *(uint64_u *)this->f0x18_64) = shadow_2;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v58 + 4) = v42;
            v59 = shadow_0;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v58 + 8) = v59;
            *(uint32_u *)(*(uint64_u *)this->f0x18_64 + v58 + 12) = 0xffffffff;
            v60 = *(uint64_u *)this->f0x10_64 + local_58;
            local_98 = *(uint64_u *)v60;
            local_90 = *(uint32_u *)(v60 + 8);
            local_88 = *(uint64_u *)this->f0x18_64 + v58;
            sub_14092ee90(v2, local_68, &local_98, 0);
            v51 = v59;
        }
        v61 = v51 + 1;
        shadow_0 = v61;
        v3 = local_80 + 6;
        local_80 = v3;
        v62 = local_78;
        local_78 = v62 - 1;
        v4 = v61;
    } while (v62 != 1);
    return;
}
