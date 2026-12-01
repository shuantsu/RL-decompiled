/* sub_141786880 @ 0x141786880
 * 2486 bytes, 69 blocks, 555 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417869ad sub_141771df0
 *   0x1417869bd sub_141771df0
 *   0x1417869d0 sub_141779e20
 *   0x141786a39 sub_141771df0
 *   0x141786aa5 sub_141779e20
 *   0x141786b84 sub_141771df0
 *   0x141786be0 sub_141779e20
 *   0x141786ccf sub_14177bcf0
 *   0x141786d03 sub_141788780
 *   0x141786d12 sub_14177ace0
 *   0x141786d31 sub_14177ad10
 *   0x141786e05 sub_141771df0
 *   0x141786e15 sub_141771df0
 *   0x141786e27 sub_141779e20
 *   0x141786e8a sub_141771df0
 *   0x141786ef9 sub_141779e20
 *   0x141786fd5 sub_141771df0
 *   0x141787032 sub_141779e20
 *   0x141787124 sub_14177bcf0
 *   0x141787158 sub_141788780
 *   0x141787167 sub_14177ace0
 *   0x141787187 sub_14177ad10
 * structure: 42 ifs, 0 switches, 2 loops, 11 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141786880(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x44_64, f0x48_32, f0x4c_32, f0x50_64, f0x58_32, f0x5c_32, … (26 in all) */

struct s_141786880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786880_32) == 72, "");

struct s_141786880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786880_33) == 40, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141786880_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141786880_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786880_34) == 16, "");

struct s_141786880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786880_35) == 8, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_141786880_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786880_36) == 12, "");

struct s_141786880_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786880_37) == 12, "");

struct s_141786880_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786880_38) == 12, "");

struct s_141786880_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141786880_39) == 12, "");

// 0x141786880 sub_141786880 (2486 bytes)
// likely: that there is no result (heuristic)
void sub_141786880(struct class_142074030 *this, uint32_t a2)
{
    struct s_141786880_32 *v1;
    void *v2, *v7, *v9, *v10, *v11, *v42, *v45, *v47, *v48, *v49;
    uint32_t v3, v4, v5, v18, v35, v38, v39, v40, v41, v43, v57, v74, v77, v78, v79, v80;
    struct s_141786880_33 *v6, *v44;
    uint64_t v8, v46;
    float v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v50, v51, v52, v53, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71;
    struct s_141786880_34 *v33, *v72;
    struct s_141786880_35 *v34, *v73;
    struct s_141786880_38 *v36;
    struct s_141786880_39 *v37;
    struct s_141771df0_0 *v54;
    struct s_141786880_36 *v75;
    struct s_141786880_37 *v76;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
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
    uint8_t local_f8[12];
    uint8_t local_ec[12];
    uint8_t local_e0[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141786880_32 *)this->f0x10_64;
    v2 = (void *)v1->f0x40_64;
    v3 = *(uint32_u *)(v1->f0x30_64 + ((uint64_t)a2 << 2));
    v4 = (v3 & 0xf) + 1;
    if (v2 == NULL) {
        v5 = v3 >> 4;
        for (;;) {
            v6 = (struct s_141786880_33 *)this->f0x18_64;
            v7 = (void *)v6->f0x20_64;
            v8 = v6->f0x18_64 + (uint64_t)v5 * 12;
            v9 = v7 + (uint64_t)*(uint32_u *)v8 * 12;
            v10 = v7 + (uint64_t)*(uint32_u *)(v8 + 4) * 12;
            v11 = v7 + (uint64_t)*(uint32_u *)(v8 + 8) * 12;
            if (v9 == NULL || v10 == NULL || v11 == NULL) goto continue_b66;
            this->f0x7c_32 = this->f0x7c_32 + 1;
            sub_141771df0(v10, &local_158, v9);
            sub_141771df0(v11, &local_168, v9);
            sub_141779e20((void *)this + 44, &local_108, &local_168);
            v12 = as_f32(local_108);
            v13 = as_f32(local_104);
            v14 = as_f32(local_100);
            v15 = as_f32(local_158) * v12 + as_f32(local_154) * v13 + as_f32(local_150) * v14;
            if (this->f0xa5_8 == 0) {
                if (v15 > -1e-6f && !(v15 >= 1e-6f)) goto continue_b66;
                v16 = 1.0f / v15;
                sub_141771df0((void *)this + 32, &local_148, v9);
                v17 = (as_f32(local_148) * v12 + as_f32(local_144) * v13 + as_f32(local_140) * v14) * v16;
                this->f0x64_32 = as_u32(v17);
                v18 = this->f0x64_32;
                if ((int32_t)v18 < 0 || v18 > 0x3f800000) goto continue_b66;
                sub_141779e20(&local_148, &local_128, &local_158);
                v19 = as_f32(local_124);
                v20 = as_f32(local_128);
                v21 = as_f32(local_120);
                v22 = (v19 * this->f0x30_f32 + v20 * this->f0x2c_f32 + v21 * this->f0x34_f32) * v16;
                this->f0x68_32 = as_u32(v22);
                if ((int32_t)this->f0x68_32 < 0) goto continue_b66;
                if (v22 + v17 > 1.0f) goto continue_b66;
                this->f0x60_32 = as_u32((v20 * as_f32(local_168) + v19 * as_f32(local_164) + v21 * as_f32(local_160)) * v16);
                if ((int32_t)this->f0x60_32 < 0) goto continue_b66;
            } else {
                if (!(v15 >= 1e-6f)) goto continue_b66;
                sub_141771df0((void *)this + 32, &local_138, v9);
                v23 = this->f0xa0_f32;
                v24 = as_f32(local_138) * v12 + as_f32(local_134) * v13 + as_f32(local_130) * v14;
                v25 = as_f32(as_u32(v23) ^ 0x80000000);
                this->f0x64_32 = as_u32(v24);
                if (!(v24 >= v25)) goto continue_b66;
                v26 = v15 + v23;
                if (v24 > v26) goto continue_b66;
                sub_141779e20(&local_138, &local_118, &local_158);
                v27 = as_f32(local_114);
                v28 = as_f32(local_118);
                v29 = as_f32(local_110);
                v30 = v27 * this->f0x30_f32 + v28 * this->f0x2c_f32 + v29 * this->f0x34_f32;
                this->f0x68_32 = as_u32(v30);
                if (!(v30 >= v25)) goto continue_b66;
                if (v30 + v24 > v26) goto continue_b66;
                v31 = as_f32(local_168) * v28 + as_f32(local_164) * v27 + as_f32(local_160) * v29;
                this->f0x60_32 = as_u32(v31);
                if ((int32_t)this->f0x60_32 < 0) goto continue_b66;
                v32 = 1.0f / v15;
                this->f0x60_32 = as_u32(v31 * v32);
                this->f0x64_32 = as_u32(v24 * v32);
                this->f0x68_32 = as_u32(v32 * v30);
            }
            if (this->f0x60_32 >= this->f0x9c_32) goto continue_b66;
            this->f0x80_32 = this->f0x80_32 + 1;
            this->f0x8_32 = this->f0x8_32 | 4;
            v33 = (struct s_141786880_34 *)this->f0x70_64;
            this->f0x5c_32 = v5;
            if (v33 != NULL) {
                if (this->f0xa4_8 == 0 || v33->f0x4_32 < 4) {
                    if ((uint64_t)this != 0xffffffffffffffa4) {
                        if (v33->f0x4_32 + 4 > v33->f0x0_32) {
                            sub_14177bcf0(v33, 4);
                        }
                        *(uint128_u *)(v33->f0x8_64 + ((uint64_t)v33->f0x4_32 << 2)) = *(uint128_u *)&this->f0x5c_32;
                        v33->f0x4_32 = v33->f0x4_32 + 4;
                    }
                } else {
                    v34 = (struct s_141786880_35 *)v33->f0x8_64;
                    if (v34 != NULL && v34->f0x4_f32 > as_f32(this->f0x60_32)) {
                        *(uint128_u *)v34 = *(uint128_u *)&this->f0x5c_32;
                    }
                }
            }
            v35 = this->f0x60_32;
            this->f0x9c_32 = v35;
            v36 = (struct s_141786880_38 *)sub_14177ace0(sub_141788780(local_e0, 0.5f, (void *)this + 44), local_ec, v35);
            this->f0x44_64 = v36->f0x0_64;
            this->f0x4c_32 = v36->f0x8_32;
            v37 = (struct s_141786880_39 *)sub_14177ad10((void *)this + 32, local_f8, (void *)this + 68);
            v38 = this->f0x48_32;
            this->f0x50_64 = v37->f0x0_64;
            v39 = v37->f0x8_32;
            v40 = this->f0x44_32;
            this->f0x3c_32 = v38 & 0x7fffffff;
            this->f0x38_32 = v40 & 0x7fffffff;
            v41 = (uint128_t)this->f0x4c_32 & 0x7fffffff;
            this->f0x58_32 = v39;
            this->f0x40_32 = v41;
        continue_b66:
            if ((uint8_t)(this->f0x8_32 & 5) == 5 || v4 == 1) {
                return;
            }
            v4 = v4 - 1;
            v5 = v5 + 1;
        }
    }
    v42 = v2 + ((uint64_t)v3 >> 4 << 2);
    do {
        v43 = *(uint32_u *)v42;
        v44 = (struct s_141786880_33 *)this->f0x18_64;
        shadow_0 = (uint64_t)v42 + 4;
        v45 = (void *)v44->f0x20_64;
        v46 = v44->f0x18_64 + (uint64_t)v43 * 12;
        v47 = v45 + (uint64_t)*(uint32_u *)v46 * 12;
        v48 = v45 + (uint64_t)*(uint32_u *)(v46 + 4) * 12;
        v49 = v45 + (uint64_t)*(uint32_u *)(v46 + 8) * 12;
        if (v47 != NULL && v48 != NULL && v49 != NULL) {
            this->f0x7c_32 = this->f0x7c_32 + 1;
            sub_141771df0(v48, &local_158, v47);
            sub_141771df0(v49, &local_168, v47);
            sub_141779e20((void *)this + 44, &local_128, &local_168);
            v50 = as_f32(local_128);
            v51 = as_f32(local_124);
            v52 = as_f32(local_120);
            v53 = as_f32(local_158) * v50 + as_f32(local_154) * v51 + as_f32(local_150) * v52;
            if (this->f0xa5_8 == 0) {
                if (v53 > -1e-6f && !(v53 >= 1e-6f)) goto L_b32;
                v54 = (void *)this + 32;
                v55 = 1.0f / v53;
                sub_141771df0(v54, &local_138, v47);
                v56 = (as_f32(local_138) * v50 + as_f32(local_134) * v51 + as_f32(local_130) * v52) * v55;
                this->f0x64_32 = as_u32(v56);
                v57 = this->f0x64_32;
                if ((int32_t)v57 < 0 || v57 > 0x3f800000) goto L_b32;
                sub_141779e20(&local_138, &local_108, &local_158);
                v58 = as_f32(local_104);
                v59 = as_f32(local_108);
                v60 = as_f32(local_100);
                v61 = (v58 * this->f0x30_f32 + v59 * this->f0x2c_f32 + v60 * this->f0x34_f32) * v55;
                this->f0x68_32 = as_u32(v61);
                if ((int32_t)this->f0x68_32 < 0) goto L_b32;
                if (v61 + v56 > 1.0f) goto L_b32;
                this->f0x60_32 = as_u32((v59 * as_f32(local_168) + v58 * as_f32(local_164) + v60 * as_f32(local_160)) * v55);
                if ((int32_t)this->f0x60_32 < 0) goto L_b32;
            } else {
                if (!(v53 >= 1e-6f)) goto L_b32;
                v54 = (void *)this + 32;
                sub_141771df0(v54, &local_148, v47);
                v62 = this->f0xa0_f32;
                v63 = as_f32(local_148) * v50 + as_f32(local_144) * v51 + as_f32(local_140) * v52;
                v64 = as_f32(as_u32(v62) ^ 0x80000000);
                this->f0x64_32 = as_u32(v63);
                if (!(v63 >= v64)) goto L_b32;
                v65 = v62 + v53;
                if (v63 > v65) goto L_b32;
                sub_141779e20(&local_148, &local_118, &local_158);
                v66 = as_f32(local_114);
                v67 = as_f32(local_118);
                v68 = as_f32(local_110);
                v69 = v66 * this->f0x30_f32 + v67 * this->f0x2c_f32 + v68 * this->f0x34_f32;
                this->f0x68_32 = as_u32(v69);
                if (!(v69 >= v64)) goto L_b32;
                if (v69 + v63 > v65) goto L_b32;
                v70 = as_f32(local_168) * v67 + as_f32(local_164) * v66 + as_f32(local_160) * v68;
                this->f0x60_32 = as_u32(v70);
                if ((int32_t)this->f0x60_32 < 0) goto L_b32;
                v71 = 1.0f / v53;
                this->f0x60_32 = as_u32(v70 * v71);
                this->f0x64_32 = as_u32(v63 * v71);
                this->f0x68_32 = as_u32(v71 * v69);
            }
            if (this->f0x60_32 < this->f0x9c_32) {
                this->f0x80_32 = this->f0x80_32 + 1;
                this->f0x8_32 = this->f0x8_32 | 4;
                v72 = (struct s_141786880_34 *)this->f0x70_64;
                this->f0x5c_32 = v43;
                if (v72 != NULL) {
                    if (this->f0xa4_8 == 0 || v72->f0x4_32 < 4) {
                        if ((uint64_t)this != 0xffffffffffffffa4) {
                            if (v72->f0x4_32 + 4 > v72->f0x0_32) {
                                sub_14177bcf0(v72, 4);
                            }
                            *(uint128_u *)(v72->f0x8_64 + ((uint64_t)v72->f0x4_32 << 2)) = *(uint128_u *)&this->f0x5c_32;
                            v72->f0x4_32 = v72->f0x4_32 + 4;
                        }
                    } else {
                        v73 = (struct s_141786880_35 *)v72->f0x8_64;
                        if (v73 != NULL && v73->f0x4_f32 > as_f32(this->f0x60_32)) {
                            *(uint128_u *)v73 = *(uint128_u *)&this->f0x5c_32;
                        }
                    }
                }
                v74 = this->f0x60_32;
                this->f0x9c_32 = v74;
                v75 = (struct s_141786880_36 *)sub_14177ace0(sub_141788780(local_f8, 0.5f, (void *)this + 44), local_ec, v74);
                this->f0x44_64 = v75->f0x0_64;
                this->f0x4c_32 = v75->f0x8_32;
                v76 = (struct s_141786880_37 *)sub_14177ad10(v54, local_e0, (void *)this + 68);
                v77 = this->f0x48_32;
                this->f0x50_64 = v76->f0x0_64;
                v78 = v76->f0x8_32;
                v79 = this->f0x44_32;
                this->f0x3c_32 = v77 & 0x7fffffff;
                this->f0x38_32 = v79 & 0x7fffffff;
                v80 = (uint128_t)this->f0x4c_32 & 0x7fffffff;
                this->f0x58_32 = v78;
                this->f0x40_32 = v80;
            }
        }
    L_b32:
        if ((uint8_t)(this->f0x8_32 & 5) == 5) {
            return;
        }
        v42 = (void *)shadow_0;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
