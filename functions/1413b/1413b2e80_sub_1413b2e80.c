/* sub_1413b2e80 @ 0x1413b2e80
 * 1860 bytes, 70 blocks, 466 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1413b2eb4 sub_1413b49d0
 *   0x1413b2ef8 sub_14137f310
 *   0x1413b2f09 sub_1413b5030
 *   0x1413b2f20 sub_1413b5030
 *   0x1413b2f47 sub_1413b5030
 *   0x1413b2f6e sub_1413b5030
 *   0x1413b2f95 sub_1413b5030
 *   0x1413b2ff5 sub_14137f310
 *   0x1413b3002 sub_1413b5030
 *   0x1413b3015 sub_1413b5030
 *   0x1413b3028 sub_1413b5030
 *   0x1413b303b sub_1413b5030
 *   0x1413b304d sub_1413b5030
 *   0x1413b3074 sub_1413b5030
 *   0x1413b3087 sub_1413b5030
 *   0x1413b30ae sub_1413b5030
 *   0x1413b30d5 sub_1413b5030
 *   0x1413b3100 sub_1413b5030
 *   0x1413b312b sub_1413b5030
 *   0x1413b31a7 sub_14137f310
 *   0x1413b31cc sub_1413b3f00
 *   0x1413b3207 sub_14137f310
 *   0x1413b3232 sub_1413bcdd0
 *   0x1413b3249 sub_14135f680
 *   0x1413b3269 sub_14137b5a0
 *   0x1413b3287 sub_14137b5a0
 *   0x1413b329d sub_1413b4bf0
 *   0x1413b32b8 sub_14137f310
 *   0x1413b32d4 sub_1413b3f00
 *   0x1413b3324 sub_14137f310
 *   0x1413b3335 sub_1413b4b70
 *   0x1413b3344 sub_14137f310
 *   0x1413b3365 sub_1413b3f00
 *   0x1413b339c sub_14137f310
 *   0x1413b33c8 sub_1413b3ef0
 *   0x1413b33fb sub_1413b3f00
 *   0x1413b3445 sub_1413b3f00
 *   0x1413b348f sub_1413b3f00
 *   0x1413b34e1 sub_1413b3f00
 *   0x1413b355f sub_14137f310
 *   0x1413b356b sub_1413b4bf0
 *   0x1413b3581 sub_1413b4bf0
 * tail calls:
 *   sub_14137f310
 * structure: 29 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1413b2e80: likely: the text leaves out a computation its likely facts hide: and at 0x1413b2fed from lshr at 0x1413b2fdb (a likely argument list); taken back: the likely argument lists of the calls at 0x1413b2f09, 0x1413b3002, 0x1413b31cc, 0x1413b329d
 * class: class_14200f818 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: ? sub_1413b2e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b2e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bcdd0_0 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1413b2e80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b2e80_1) == 1056, "");

struct class_14200f818; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64, f0x30_32, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x80_16, f0x84_32 */

struct s_1413b2e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b2e80_32) == 104, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b2e80 sub_1413b2e80 (1860 bytes)
// likely: parameter a3 (heuristic)
uint64_t sub_1413b2e80(struct class_14200f818 *this, struct s_1413b2e80_1 *a2, uint64_t a3)
{
    struct s_1413b2e80_32 *v1;
    uint128_t v2, v3, v4, v52, v53, v54;
    uint16_t v5, v11;
    uint32_t v6, v7, v8, v9, v10, v15, v17, v19, v21, v24, v26, v28, v30, v32, v33, v35, v37, v38, v40,
        v42, v43, v45, v49;
    uint64_t v12, v13;
    int32_t v14, v23, v27, v31, v34, v39, v44, v48;
    void *v16, *v25, *v29, *v36, *v41, *v46, *v50;
    struct s_1413bcdd0_0 *v18;
    struct s_14135f680_0 *v20, *v22;
    int16_t v47, v51;
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_48;
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1413b2e80_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    sub_1413b49d0(v1, (void *)this + 64);
    v2 = v_fconvert32to64x2((uint64_t)this->f0x44_32);
    v3 = v_fconvert32to64x2((uint64_t)this->f0x40_32);
    v4 = v_fconvert32to64x2((uint64_t)this->f0x48_32);
    *(uint64_u *)local_60 = v_fconvert32to64x2((uint64_t)this->f0x4c_32);
    *(uint64_u *)local_68 = v4;
    sub_14137f310();
    v1->f0x29_8 = 0;
    shadow_0 = (uint32_t)sub_1413b5030(v1, 1, (uint64_t)v3, (uint64_t)v2, v3, v2) != 0;
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x80_16 = this->f0x80_16 & 0xfffe;
    } else {
        this->f0x80_16 = this->f0x80_16 | 1;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x80_16 = this->f0x80_16 & 0xfffd;
    } else {
        this->f0x80_16 = this->f0x80_16 | 2;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x80_16 = this->f0x80_16 & 0xfffb;
    } else {
        this->f0x80_16 = this->f0x80_16 | 4;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x80_16 = this->f0x80_16 & 0xfff7;
    } else {
        this->f0x80_16 = this->f0x80_16 | 8;
    }
    v5 = this->f0x80_16;
    *(uint32_u *)local_60 = (uint32_t)(v5 >> 3) & 1;
    *(uint32_u *)local_68 = (uint32_t)(v5 >> 2) & 1;
    sub_14137f310();
    v6 = (uint32_t)sub_1413b5030(v1, 1, (uint32_t)(uint8_t)v5 & 1, (uint32_t)(v5 >> 1) & 1);
    v7 = (uint32_t)sub_1413b5030(v1, 1);
    v8 = (uint32_t)sub_1413b5030(v1, 1);
    v9 = (uint32_t)sub_1413b5030(v1, 1);
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x80_16 = this->f0x80_16 & 0xffef;
    } else {
        this->f0x80_16 = this->f0x80_16 | 0x10;
    }
    v10 = (uint32_t)sub_1413b5030(v1, 1);
    if ((uint32_t)sub_1413b5030(v1, 1) != 0) {
        this->f0x80_16 = this->f0x80_16 & 0xffdf;
    } else {
        this->f0x80_16 = this->f0x80_16 | 0x20;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x80_16 = this->f0x80_16 & 0xffbf;
    } else {
        this->f0x80_16 = this->f0x80_16 | 0x40;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x80_16 = this->f0x80_16 & 0xefff;
    } else {
        this->f0x80_16 = this->f0x80_16 | 0x1000;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) == 0) {
        this->f0x80_16 = this->f0x80_16 & 0xff7f;
    } else {
        this->f0x80_16 = this->f0x80_16 | 0x80;
    }
    if ((uint32_t)sub_1413b5030(v1, 1) != 0) {
        this->f0x80_16 = this->f0x80_16 & 0xfeff;
    } else {
        this->f0x80_16 = this->f0x80_16 | 0x100;
    }
    v11 = this->f0x80_16;
    *(uint32_u *)local_58 = (uint32_t)(v11 >> 8) & 1;
    *(uint32_u *)local_60 = (uint32_t)(v11 >> 7) & 1;
    v12 = (uint32_t)(v11 >> 5) & 1;
    *(uint32_u *)local_68 = (uint32_t)(v11 >> 6) & 1;
    v13 = (uint32_t)(v11 >> 4) & 1;
    sub_14137f310();
    if (v8 == 0) {
        if (v9 == 0) goto L_b49;
        sub_1413b4bf0(v1, (void *)this + 56, v13, v12);
        sub_14137f310();
    } else {
        v14 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v14 <= 1) {
            sub_1413b3f00(v1, 2, v13, v12);
        }
        v15 = v1->f0x4c_32;
        v16 = (void *)v1->f0x60_64;
        v17 = ((uint32_t)*(uint8_t *)(v16 + (v15 + 1)) << 8) | *(uint8_t *)(v16 + v15);
        v1->f0x4c_32 = v15 + 2;
        this->f0x30_32 = v17;
        sub_14137f310();
        v18 = (struct s_1413bcdd0_0 *)a2->f0x38_64;
        local_48 = 0;
        local_40 = 0;
        shadow_1 = this->f0x30_32;
        sub_1413bcdd0(v18, &local_48, &shadow_1);
        v19 = local_48;
        v20 = (struct s_14135f680_0 *)local_40;
        if (v19 != 0 || v20 == NULL) {
            v21 = v19;
        } else {
            sub_14135f680(v20);
            v21 = local_48;
            v20 = (struct s_14135f680_0 *)local_40;
        }
        if (this->f0x20_32 == 0) {
            v22 = (struct s_14135f680_0 *)this->f0x28_64;
            if (v22 != NULL) {
                sub_14137b5a0(v22);
                v21 = local_48;
                v20 = (struct s_14135f680_0 *)local_40;
            }
        }
        this->f0x20_32 = v21;
        this->f0x28_64 = (uint64_t)v20;
        if (v21 == 0 && v20 != NULL) {
            sub_14137b5a0(v20);
        }
    }
    v23 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v23 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v24 = v1->f0x4c_32;
    v25 = (void *)v1->f0x60_64;
    v26 = ((uint32_t)*(uint8_t *)(v25 + (v24 + 1)) << 8) | *(uint8_t *)(v25 + v24);
    v1->f0x4c_32 = v24 + 2;
    this->f0x50_32 = v_sitof32x4((uint128_t)v26);
    sub_14137f310();
L_b49:
    if (v6 != 0) {
        sub_1413b4b70(v1, (void *)this + 84);
        sub_14137f310();
    }
    if (v7 != 0) {
        v27 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v27 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v28 = v1->f0x4c_32;
        v29 = (void *)v1->f0x60_64;
        v30 = ((uint32_t)*(uint8_t *)(v29 + (v28 + 1)) << 8) | *(uint8_t *)(v29 + v28);
        v1->f0x4c_32 = v28 + 2;
        this->f0x58_32 = v30;
        sub_14137f310();
    }
    if (v10 != 0) {
        this->f0x80_16 = this->f0x80_16 | 0x200;
        v31 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v31 <= 0) {
            sub_1413b3ef0(v1);
        }
        v32 = v1->f0x4c_32;
        v33 = *(uint8_t *)(v32 + v1->f0x60_64);
        v1->f0x4c_32 = v32 + 1;
        this->f0x84_32 = v33;
        v34 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v34 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v35 = v1->f0x4c_32;
        v36 = (void *)v1->f0x60_64;
        v37 = *(uint8_t *)(v36 + (v35 + 1));
        v38 = *(uint8_t *)(v36 + v35);
        v1->f0x4c_32 = v35 + 2;
        this->f0x5c_32 = v_sitof32x4((uint128_t)((v37 << 8) | v38));
        v39 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v39 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v40 = v1->f0x4c_32;
        v41 = (void *)v1->f0x60_64;
        v42 = *(uint8_t *)(v41 + (v40 + 1));
        v43 = *(uint8_t *)(v41 + v40);
        v1->f0x4c_32 = v40 + 2;
        this->f0x60_32 = v_sitof32x4((uint128_t)((v42 << 8) | v43));
        v44 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v44 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v45 = v1->f0x4c_32;
        v46 = (void *)v1->f0x60_64;
        v47 = ((uint16_t)*(uint8_t *)(v46 + (v45 + 1)) << 8) | *(uint8_t *)(v46 + v45);
        v1->f0x4c_32 = v45 + 2;
        this->f0x64_32 = v_sitof32x4((uint128_t)(uint32_t)v47);
        v48 = v1->f0x50_32 - v1->f0x4c_32;
        v1->f0x29_8 = 0;
        if (v48 <= 1) {
            sub_1413b3f00(v1, 2);
        }
        v49 = v1->f0x4c_32;
        v50 = (void *)v1->f0x60_64;
        v51 = ((uint16_t)*(uint8_t *)(v50 + (v49 + 1)) << 8) | *(uint8_t *)(v50 + v49);
        v1->f0x4c_32 = v49 + 2;
        v52 = v_fconvert32to64x2((uint64_t)this->f0x64_32);
        v53 = v_sitof32x4((uint128_t)(uint32_t)v51);
        v54 = v_fconvert32to64x2((uint64_t)this->f0x60_32);
        *(uint64_u *)local_58 = v_fconvert32to64x2((uint64_t)v53);
        *(uint64_u *)local_60 = v52;
        *(uint64_u *)local_68 = v54;
        this->f0x68_32 = v53;
        sub_14137f310();
    }
    sub_1413b4bf0(v1, (void *)this + 120);
    if (shadow_0 != 0) {
        sub_1413b4bf0(v1, (void *)this + 112);
    }
    return sub_14137f310();
}
