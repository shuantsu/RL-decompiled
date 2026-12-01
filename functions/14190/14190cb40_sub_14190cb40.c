/* sub_14190cb40 @ 0x14190cb40
 * 1319 bytes, 47 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a014ad
 * calls:
 *   0x14190cc18 sub_141920f90
 *   0x14190cc5c (indirect)
 *   0x14190cc8a sub_14174e770
 *   0x14190ccd6 sub_141920c40
 *   0x14190cd19 (indirect)
 *   0x14190cd45 sub_14174e770
 *   0x14190cd67 sub_1419228c0
 *   0x14190cd7a sub_1419228c0
 *   0x14190cd8d sub_1419228c0
 *   0x14190cdc4 sub_141920f90
 *   0x14190ce08 (indirect)
 *   0x14190ce37 sub_14174e770
 *   0x14190cfd6 sub_14191b630
 *   0x14190cfde sub_14190d070
 *   0x14190cfff (indirect)
 *   0x14190d012 sub_141947ef0
 *   0x14190d038 sub_1419489d0
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a2590 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14190cb40(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_32, f0x138_32, f0x13c_32, f0x168_64, f0x23c_32, … (29 in all) */

struct s_14190cb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14190cb40_32) == 24, "");

struct s_141947ef0_0; /* likely: accessed elsewhere (types.h) */

// 0x14190cb40 sub_14190cb40 (1319 bytes)
// likely: that there is no result (heuristic)
void sub_14190cb40(struct class_1420a2590 *this)
{
    struct s_14190cb40_32 *v1, *v41, *v59;
    uint32_t v2, v5, v6, v10, v21, v32, v42;
    void *v3, *v8, *v13, *v15, *v19, *v24, *v26, *v30, *v35, *v37, *v53, *v54, *v60;
    int32_t v4, v7, v58;
    uint64_t v9, v11, v12, v14, v17, v18, v20, v22, v23, v25, v28, v29, v31, v33, v34, v36, v39, v40,
        v43, v44, v45, v46, v55, v56, v57;
    int64_t v16, v27, v38;
    float v47, v48, v49, v50, v51, v52;
    struct s_141947ef0_0 *v61;
    struct s_141947ef0_0 *v62;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_54[12];
    uint8_t local_48[12];
    uint32_t local_3c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_68 = 0xfffffffffffffffe;
    v1 = (struct s_14190cb40_32 *)this->f0x168_64;
    if ((int32_t)((int64_t)(v1->f0x10_64 - v1->f0x8_64) / 12) < 1) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x3b8_64;
        v4 = (int64_t)(v1->f0x10_64 - v1->f0x8_64) / 12;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(uint32_u *)(v3 + ((uint64_t)v5 << 2)) + 1;
            v2 = v2 < v6 ? v6 : v2;
            v7 = v5 + 1;
            v5 = v7;
        } while ((int32_t)v5 < v4);
    }
    local_3c = 0xbf800000;
    v8 = (void *)this->f0x250_64;
    v9 = this->f0x248_64;
    v10 = (uint32_t)(((uint64_t)v8 - v9) >> 4);
    if (v2 <= v10) {
        if (v2 < v10) {
            this->f0x250_64 = (uint64_t)v8 - (((uint64_t)v8 - (((uint64_t)v2 << 4) + v9)) & 0xfffffffffffffff0);
        }
    } else {
        sub_141920f90((void *)this + 584, v8, v2 - v10, local_48);
    }
    v11 = this->f0x248_64;
    if (v11 == this->f0x250_64) {
        if (v11 != 0) {
            v12 = *(uint64_u *)(v11 - 8);
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_1425578d0;
                VCALL(v13, 5)(v13, v12) /* likely */;
            }
        }
        this->f0x248_64 = 0;
        this->f0x250_64 = 0;
        this->f0x258_64 = 0;
    }
    v14 = this->f0x250_64;
    if (this->f0x258_64 > v14) {
        v15 = (void *)this->f0x248_64;
        v16 = v14 - (uint64_t)v15;
        v17 = sub_14174e770(v15, (uint64_t)(uint32_t)((uint64_t)v16 >> 4) << 4, 128);
        this->f0x248_64 = v17;
        v18 = v17 + (v16 >> 4 << 4);
        this->f0x250_64 = v18;
        this->f0x258_64 = v18;
    }
    *(uint16_u *)shadow_0 = 0;
    v19 = (void *)this->f0x280_64;
    v20 = this->f0x278_64;
    v21 = (uint32_t)(((uint64_t)v19 - v20) >> 1);
    if (v2 <= v21) {
        if (v2 < v21) {
            this->f0x280_64 = (uint64_t)v19 - ((int64_t)((uint64_t)v19 - (v20 + ((uint64_t)v2 << 1))) >> 1 << 1);
        }
    } else {
        sub_141920c40((void *)this + 632, v19, v2 - v21, shadow_0);
    }
    v22 = this->f0x278_64;
    if (v22 == this->f0x280_64) {
        if (v22 != 0) {
            v23 = *(uint64_u *)(v22 - 8);
            if (v23 != 0) {
                v24 = *(ptr_u *)&g_1425578d0;
                VCALL(v24, 5)(v24, v23) /* likely */;
            }
        }
        this->f0x278_64 = 0;
        this->f0x280_64 = 0;
        this->f0x288_64 = 0;
    }
    v25 = this->f0x280_64;
    if (this->f0x288_64 > v25) {
        v26 = (void *)this->f0x278_64;
        v27 = v25 - (uint64_t)v26;
        v28 = sub_14174e770(v26, (uint64_t)(uint32_t)((uint64_t)v27 >> 1) << 1, 16);
        this->f0x278_64 = v28;
        v29 = v28 + (v27 >> 1 << 1);
        this->f0x280_64 = v29;
        this->f0x288_64 = v29;
    }
    sub_1419228c0((void *)this + 656, v2, local_60);
    sub_1419228c0((void *)this + 680, v2, local_54);
    sub_1419228c0((void *)this + 704, v2, local_48);
    local_3c = 0xbf800000;
    v30 = (void *)this->f0x268_64;
    v31 = this->f0x260_64;
    v32 = (uint32_t)(((uint64_t)v30 - v31) >> 4);
    if (v2 <= v32) {
        if (v2 < v32) {
            this->f0x268_64 = (uint64_t)v30 - (((uint64_t)v30 - (((uint64_t)v2 << 4) + v31)) & 0xfffffffffffffff0);
        }
    } else {
        sub_141920f90((void *)this + 608, v30, v2 - v32, local_48);
    }
    v33 = this->f0x260_64;
    if (v33 == this->f0x268_64) {
        if (v33 != 0) {
            v34 = *(uint64_u *)(v33 - 8);
            if (v34 != 0) {
                v35 = *(ptr_u *)&g_1425578d0;
                VCALL(v35, 5)(v35, v34) /* likely */;
            }
        }
        this->f0x260_64 = 0;
        this->f0x268_64 = 0;
        this->f0x270_64 = 0;
    }
    v36 = this->f0x268_64;
    if (this->f0x270_64 > v36) {
        v37 = (void *)this->f0x260_64;
        v38 = v36 - (uint64_t)v37;
        v39 = sub_14174e770(v37, (uint64_t)(uint32_t)((uint64_t)v38 >> 4) << 4, 128);
        this->f0x260_64 = v39;
        v40 = v39 + (v38 >> 4 << 4);
        this->f0x268_64 = v40;
        this->f0x270_64 = v40;
    }
    v41 = (struct s_14190cb40_32 *)this->f0x168_64;
    if ((int32_t)((int64_t)(v41->f0x10_64 - v41->f0x8_64) / 12) >= 1) {
        v42 = 0;
        do {
            v43 = v42;
            v44 = *(uint32_u *)(this->f0x3b8_64 + (v43 << 2));
            v45 = (v44 << 4) + this->f0x248_64;
            v46 = *(uint64_u *)(this->f0x168_64 + 8) + v43 * 12;
            v47 = *(float_u *)(v46 + 4);
            v48 = *(float_u *)v46;
            v49 = *(float_u *)(v46 + 8);
            v50 = v47 * this->f0x12c_f32 + v48 * this->f0x128_f32 + v49 * this->f0x130_f32 + this->f0x13c_f32;
            v51 = v47 * this->f0x120_f32 + v48 * this->f0x11c_f32 + v49 * this->f0x124_f32 + this->f0x138_f32;
            v52 = v47 * this->f0x114_f32 + v48 * this->f0x110_f32 + v49 * this->f0x118_f32 + this->f0x134_f32;
            *(float_u *)v45 = v52;
            v53 = (void *)(v45 + 4);
            *(float_u *)v53 = v51;
            v54 = (void *)(v45 + 8);
            *(float_u *)v54 = v50;
            v55 = v44 * 12;
            v56 = this->f0x2c0_64 + v55;
            *(float_u *)v56 = v52;
            *(uint32_u *)(v56 + 4) = *(uint32_u *)v53;
            *(uint32_u *)(v56 + 8) = *(uint32_u *)v54;
            v57 = this->f0x2a8_64 + v55;
            *(uint64_u *)(v57 + 4) = 0;
            *(uint32_u *)v57 = 0;
            v58 = v42 + 1;
            v59 = (struct s_14190cb40_32 *)this->f0x168_64;
            v42 = v58;
        } while ((int32_t)v42 < (int32_t)((int64_t)(v59->f0x10_64 - v59->f0x8_64) / 12));
    }
    if (this->f0x8_32 == 1) {
        sub_14191b630(this, shadow_0, (void *)this + 116);
    }
    sub_14190d070(this);
    if ((this->f0xc_32 & 0x300000) == 0) {
        this->f0x23c_32 = 0;
        return;
    }
    v60 = *(ptr_u *)&g_1425578d0;
    v61 = (struct s_141947ef0_0 *)VCALL(v60, 2)(v60, 320, 295) /* likely */;
    *(ptr_u *)shadow_0 = v61;
    if (v61 == NULL) {
        v62 = NULL;
    } else {
        v62 = (struct s_141947ef0_0 *)sub_141947ef0(v61);
    }
    this->f0x560_64 = (uint64_t)v62;
    sub_1419489d0(v62, this->f0x168_64, v2, this->f0x8_32 == 2);
    this->f0x23c_32 = 0;
    return;
}
