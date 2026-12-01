/* sub_141786030 @ 0x141786030
 * 2122 bytes, 61 blocks, 479 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178613c sub_141771df0
 *   0x14178614c sub_141771df0
 *   0x14178615f sub_141779e20
 *   0x1417861c4 sub_141771df0
 *   0x141786230 sub_141779e20
 *   0x141786312 sub_141771df0
 *   0x14178636e sub_141779e20
 *   0x141786455 sub_14177bcf0
 *   0x1417864da sub_141771df0
 *   0x1417864ea sub_141771df0
 *   0x1417864fc sub_141779e20
 *   0x14178655f sub_141771df0
 *   0x1417865ce sub_141779e20
 *   0x1417866b0 sub_141771df0
 *   0x14178670d sub_141779e20
 *   0x1417867f7 sub_14177bcf0
 * structure: 42 ifs, 0 switches, 2 loops, 11 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: v128@xmm0 sub_141786030(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x2c_32, f0x30_32, f0x34_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x70_64, f0x7c_32, f0x80_32, f0x9c_32, f0xa0_32, f0xa4_8, … (17 in all) */

struct s_141786030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786030_32) == 72, "");

struct s_141786030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786030_33) == 40, "");

struct s_141786030_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141786030_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786030_34) == 16, "");

struct s_141786030_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786030_35) == 8, "");

// 0x141786030 sub_141786030 (2122 bytes)
// likely: the result (heuristic)
uint128_t sub_141786030(struct class_142074030 *this, uint32_t a2)
{
    struct s_141786030_32 *v1;
    void *v2, *v7, *v10, *v44, *v47, *v50;
    uint32_t v3, v4, v5, v21, v46, v60;
    struct s_141786030_33 *v6, *v45;
    uint64_t v8, v9, v11, v48, v49, v51;
    float v12, v13, v14, v15, v16, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v43, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v83;
    uint128_t v17;
    struct s_141786030_34 *v41, *v81;
    struct s_141786030_35 *v42, *v82;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    v1 = (struct s_141786030_32 *)this->f0x10_64;
    v2 = (void *)v1->f0x40_64;
    v3 = *(uint32_u *)(v1->f0x30_64 + ((uint64_t)a2 << 2));
    v4 = (v3 & 0xf) + 1;
    if (v2 == NULL) {
        v5 = v3 >> 4;
        for (;;) {
            v6 = (struct s_141786030_33 *)this->f0x18_64;
            v7 = (void *)v6->f0x20_64;
            v8 = v6->f0x18_64 + (uint64_t)v5 * 12;
            v9 = *(uint32_u *)(v8 + 4);
            v10 = v7 + (uint64_t)*(uint32_u *)v8 * 12;
            v11 = *(uint32_u *)(v8 + 8);
            this->f0x7c_32 = this->f0x7c_32 + 1;
            sub_141771df0(v7 + v9 * 12, &local_128, v10);
            sub_141771df0(v7 + v11 * 12, &local_138, v10);
            sub_141779e20((void *)this + 44, &local_d8, &local_138);
            v12 = as_f32(local_d8);
            v13 = as_f32(local_d4);
            v14 = as_f32(local_d0);
            v15 = as_f32(local_124) * v13;
            v16 = as_f32(local_128) * v12 + v15 + as_f32(local_120) * v14;
            if (this->f0xa5_8 == 0) {
                if (v16 > -1e-6f && !(v16 >= 1e-6f)) {
                    v17 = (uint128_t)as_u32(v15);
                    goto continue_b58;
                }
                v18 = 1.0f / v16;
                sub_141771df0((void *)this + 32, &local_118, v10);
                v19 = as_f32(local_114) * v13;
                v20 = (as_f32(local_118) * v12 + v19 + as_f32(local_110) * v14) * v18;
                this->f0x64_32 = as_u32(v20);
                v21 = this->f0x64_32;
                if ((int32_t)v21 < 0 || v21 > 0x3f800000) {
                    v17 = (uint128_t)as_u32(v19);
                    goto continue_b58;
                }
                sub_141779e20(&local_118, &local_f8, &local_128);
                v22 = as_f32(local_f4);
                v23 = as_f32(local_f8);
                v24 = v23 * this->f0x2c_f32;
                v25 = as_f32(local_f0);
                v26 = (v22 * this->f0x30_f32 + v24 + v25 * this->f0x34_f32) * v18;
                this->f0x68_32 = as_u32(v26);
                if ((int32_t)this->f0x68_32 < 0) {
                    v17 = (uint128_t)as_u32(v24);
                    goto continue_b58;
                }
                if (v26 + v20 > 1.0f) {
                    v17 = (uint128_t)as_u32(v24);
                    goto continue_b58;
                }
                this->f0x60_32 = as_u32((v23 * as_f32(local_138) + v22 * as_f32(local_134) + v25 * as_f32(local_130)) * v18);
                if ((int32_t)this->f0x60_32 < 0) {
                    v17 = (uint128_t)as_u32(v24);
                    goto continue_b58;
                }
                v17 = (uint128_t)as_u32(v24);
            } else {
                if (!(v16 >= 1e-6f)) {
                    v17 = (uint128_t)as_u32(v15);
                    goto continue_b58;
                }
                sub_141771df0((void *)this + 32, &local_108, v10);
                v27 = this->f0xa0_f32;
                v28 = as_f32(local_108) * v12 + as_f32(local_104) * v13 + as_f32(local_100) * v14;
                v29 = as_f32(as_u32(v27) ^ 0x80000000);
                this->f0x64_32 = as_u32(v28);
                if (!(v28 >= v29)) {
                    v17 = (uint128_t)as_u32(v27);
                    goto continue_b58;
                }
                v30 = v16 + v27;
                if (v28 > v30) {
                    v17 = (uint128_t)as_u32(v27);
                    goto continue_b58;
                }
                sub_141779e20(&local_108, &local_e8, &local_128);
                v31 = as_f32(local_e4);
                v32 = as_f32(local_e8);
                v33 = v32 * this->f0x2c_f32;
                v34 = as_f32(local_e0);
                v35 = v31 * this->f0x30_f32 + v33 + v34 * this->f0x34_f32;
                this->f0x68_32 = as_u32(v35);
                if (!(v35 >= v29)) {
                    v17 = (uint128_t)as_u32(v33);
                    goto continue_b58;
                }
                v36 = v35 + v28;
                if (v36 > v30) {
                    v17 = (uint128_t)as_u32(v36);
                    goto continue_b58;
                }
                v37 = as_f32(local_134) * v31;
                v38 = as_f32(local_138) * v32 + v37 + as_f32(local_130) * v34;
                this->f0x60_32 = as_u32(v38);
                if ((int32_t)this->f0x60_32 < 0) {
                    v17 = (uint128_t)as_u32(v37);
                    goto continue_b58;
                }
                v39 = 1.0f / v16;
                v40 = v39 * v38;
                this->f0x60_32 = as_u32(v40);
                this->f0x64_32 = as_u32(v39 * v28);
                this->f0x68_32 = as_u32(v39 * v35);
                v17 = insert128(0x3f800000, as_u32(v40), 0, 32);
            }
            if (this->f0x60_32 >= this->f0x9c_32) goto continue_b58;
            this->f0x80_32 = this->f0x80_32 + 1;
            this->f0x8_32 = this->f0x8_32 | 4;
            v41 = (struct s_141786030_34 *)this->f0x70_64;
            this->f0x5c_32 = v5;
            if (v41 == NULL) goto continue_b58;
            if (this->f0xa4_8 == 0 || v41->f0x4_32 < 4) {
                if ((uint64_t)this == 0xffffffffffffffa4) goto continue_b58;
                if (v41->f0x4_32 + 4 > v41->f0x0_32) {
                    sub_14177bcf0(v41, 4);
                }
                v17 = *(uint128_u *)&this->f0x5c_32;
                *(uint128_u *)(v41->f0x8_64 + ((uint64_t)v41->f0x4_32 << 2)) = v17;
                v41->f0x4_32 = v41->f0x4_32 + 4;
            } else {
                v42 = (struct s_141786030_35 *)v41->f0x8_64;
                if (v42 == NULL) goto continue_b58;
                v43 = v42->f0x4_f32;
                if (!(v43 > as_f32(this->f0x60_32))) {
                    v17 = (uint128_t)as_u32(v43);
                } else {
                    v17 = *(uint128_u *)&this->f0x5c_32;
                    *(uint128_u *)v42 = v17;
                }
            }
        continue_b58:
            if ((uint8_t)(this->f0x8_32 & 5) == 5 || v4 == 1) {
                return v17;
            }
            v4 = v4 - 1;
            v5 = v5 + 1;
        }
    }
    v44 = v2 + ((uint64_t)v3 >> 4 << 2);
    do {
        v45 = (struct s_141786030_33 *)this->f0x18_64;
        v46 = *(uint32_u *)v44;
        v47 = (void *)v45->f0x20_64;
        v48 = v45->f0x18_64 + (uint64_t)v46 * 12;
        v49 = *(uint32_u *)(v48 + 4);
        v50 = v47 + (uint64_t)*(uint32_u *)v48 * 12;
        v51 = *(uint32_u *)(v48 + 8);
        this->f0x7c_32 = this->f0x7c_32 + 1;
        sub_141771df0(v47 + v49 * 12, &local_128, v50);
        sub_141771df0(v47 + v51 * 12, &local_138, v50);
        sub_141779e20((void *)this + 44, &local_f8, &local_138);
        v52 = as_f32(local_f8);
        v53 = as_f32(local_f4);
        v54 = as_f32(local_f0);
        v55 = v54 * as_f32(local_120);
        v56 = as_f32(local_128) * v52 + as_f32(local_124) * v53 + v55;
        if (this->f0xa5_8 == 0) {
            if (v56 > -1e-6f && !(v56 >= 1e-6f)) {
                v17 = (uint128_t)as_u32(v55);
                goto L_b28;
            }
            v57 = 1.0f / v56;
            sub_141771df0((void *)this + 32, &local_108, v50);
            v58 = as_f32(local_104) * v53;
            v59 = (as_f32(local_108) * v52 + v58 + as_f32(local_100) * v54) * v57;
            this->f0x64_32 = as_u32(v59);
            v60 = this->f0x64_32;
            if ((int32_t)v60 < 0 || v60 > 0x3f800000) {
                v17 = (uint128_t)as_u32(v58);
                goto L_b28;
            }
            sub_141779e20(&local_108, &local_d8, &local_128);
            v61 = as_f32(local_d4);
            v62 = as_f32(local_d8);
            v63 = v62 * this->f0x2c_f32;
            v64 = as_f32(local_d0);
            v65 = (v61 * this->f0x30_f32 + v63 + v64 * this->f0x34_f32) * v57;
            this->f0x68_32 = as_u32(v65);
            if ((int32_t)this->f0x68_32 < 0) {
                v17 = (uint128_t)as_u32(v63);
                goto L_b28;
            }
            if (v65 + v59 > 1.0f) {
                v17 = (uint128_t)as_u32(v63);
                goto L_b28;
            }
            this->f0x60_32 = as_u32((v62 * as_f32(local_138) + v61 * as_f32(local_134) + v64 * as_f32(local_130)) * v57);
            if ((int32_t)this->f0x60_32 < 0) {
                v17 = (uint128_t)as_u32(v63);
                goto L_b28;
            }
            v17 = (uint128_t)as_u32(v63);
        } else {
            if (!(v56 >= 1e-6f)) {
                v17 = (uint128_t)as_u32(v55);
                goto L_b28;
            }
            sub_141771df0((void *)this + 32, &local_118, v50);
            v66 = this->f0xa0_f32;
            v67 = as_f32(local_114) * v53;
            v68 = as_f32(local_118) * v52 + v67 + as_f32(local_110) * v54;
            v69 = as_f32(as_u32(v66) ^ 0x80000000);
            this->f0x64_32 = as_u32(v68);
            if (!(v68 >= v69)) {
                v17 = (uint128_t)as_u32(v67);
                goto L_b28;
            }
            v70 = v66 + v56;
            if (v68 > v70) {
                v17 = (uint128_t)as_u32(v67);
                goto L_b28;
            }
            sub_141779e20(&local_118, &local_e8, &local_128);
            v71 = as_f32(local_e4);
            v72 = as_f32(local_e8);
            v73 = v72 * this->f0x2c_f32;
            v74 = as_f32(local_e0);
            v75 = v71 * this->f0x30_f32 + v73 + v74 * this->f0x34_f32;
            this->f0x68_32 = as_u32(v75);
            if (!(v75 >= v69)) {
                v17 = (uint128_t)as_u32(v73);
                goto L_b28;
            }
            v76 = v75 + v68;
            if (v76 > v70) {
                v17 = (uint128_t)as_u32(v76);
                goto L_b28;
            }
            v77 = as_f32(local_134) * v71;
            v78 = as_f32(local_138) * v72 + v77 + as_f32(local_130) * v74;
            this->f0x60_32 = as_u32(v78);
            if ((int32_t)this->f0x60_32 < 0) {
                v17 = (uint128_t)as_u32(v77);
                goto L_b28;
            }
            v79 = 1.0f / v56;
            v80 = v79 * v78;
            this->f0x60_32 = as_u32(v80);
            this->f0x64_32 = as_u32(v79 * v68);
            this->f0x68_32 = as_u32(v79 * v75);
            v17 = insert128(0x3f800000, as_u32(v80), 0, 32);
        }
        if (this->f0x60_32 < this->f0x9c_32) {
            this->f0x80_32 = this->f0x80_32 + 1;
            this->f0x8_32 = this->f0x8_32 | 4;
            v81 = (struct s_141786030_34 *)this->f0x70_64;
            this->f0x5c_32 = v46;
            if (v81 != NULL) {
                if (this->f0xa4_8 == 0 || v81->f0x4_32 < 4) {
                    if ((uint64_t)this != 0xffffffffffffffa4) {
                        if (v81->f0x4_32 + 4 > v81->f0x0_32) {
                            sub_14177bcf0(v81, 4);
                        }
                        v17 = *(uint128_u *)&this->f0x5c_32;
                        *(uint128_u *)(v81->f0x8_64 + ((uint64_t)v81->f0x4_32 << 2)) = v17;
                        v81->f0x4_32 = v81->f0x4_32 + 4;
                    }
                } else {
                    v82 = (struct s_141786030_35 *)v81->f0x8_64;
                    if (v82 != NULL) {
                        v83 = v82->f0x4_f32;
                        if (!(v83 > as_f32(this->f0x60_32))) {
                            v17 = (uint128_t)as_u32(v83);
                        } else {
                            v17 = *(uint128_u *)&this->f0x5c_32;
                            *(uint128_u *)v82 = v17;
                        }
                    }
                }
            }
        }
    L_b28:
        if ((uint8_t)(this->f0x8_32 & 5) == 5) {
            return v17;
        }
        v4 = v4 - 1;
        v44 = v44 + 4;
    } while (v4 != 0);
    return v17;
}
