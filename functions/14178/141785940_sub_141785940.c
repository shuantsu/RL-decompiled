/* sub_141785940 @ 0x141785940
 * 1755 bytes, 53 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141785992 sub_141784de0
 *   0x141785aad sub_141771df0
 *   0x141785abd sub_141771df0
 *   0x141785ad0 sub_141779e20
 *   0x141785b36 sub_141771df0
 *   0x141785ba2 sub_141779e20
 *   0x141785c81 sub_141771df0
 *   0x141785cdd sub_141779e20
 *   0x141785db9 sub_14177bcf0
 *   0x141785ed5 sub_141788190
 *   0x141785ee9 sub_141788440
 *   0x141785f1f sub_141787cb0
 *   0x141785f33 sub_141787ef0
 *   0x141785f9a sub_141787720
 *   0x141785fae sub_1417879c0
 *   0x141785fe4 sub_141787240
 *   0x141785ff8 sub_141787490
 * structure: 33 ifs, 0 switches, 1 loops, 11 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_142074030 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141785940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074030; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x2c_32, f0x30_32, f0x34_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x70_64, f0x7c_32, f0x80_32, f0x84_64, f0x8c_32, f0x90_64, … (21 in all) */

struct s_141785940_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64; /* struct s_141785940_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141785940_2) == 40, "");

struct s_141784de0_2; /* likely: accessed elsewhere (types.h) */

struct s_141784de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141785940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141785940_32) == 40, "");

struct s_141785940_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* struct s_141785940_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141785940_33) == 16, "");

struct s_141785940_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141785940_34) == 8, "");

struct s_141785940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141787720_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141785940_35) == 48, "");

struct s_141787720_1; /* likely: accessed elsewhere (types.h) */

// 0x141785940 sub_141785940 (1755 bytes)
// likely: the result (heuristic)
int8_t sub_141785940(struct class_142074030 *this, struct s_141784de0_1 *a2, struct s_141785940_2 *a3, struct s_141784de0_2 *a4, uint64_t a5)
{
    uint64_t v1, v4, v8, v9, v11;
    struct s_141785940_2 *v2;
    uint32_t v3, v5, v18, v35, v36, v40, v44;
    struct s_141785940_32 *v6;
    void *v7, *v10, *v39, *v43, *v47, *v50;
    float v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32;
    struct s_141785940_33 *v33;
    struct s_141785940_34 *v34;
    struct s_141785940_35 *v37, *v41, *v45, *v48;
    struct s_141787720_1 *v38, *v42, *v46, *v49;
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

    this->f0x8_32 = this->f0x8_32 | 0x10;
    this->f0x10_64 = (uint64_t)a3;
    if (a3 == NULL) {
        return 0;
    }
    v1 = a3->f0x8_64;
    this->f0x18_64 = v1;
    if (v1 == 0) {
        return 0;
    }
    if ((uint32_t)sub_141784de0(this, a2, a4, a5) != 0) {
        return 1;
    }
    v2 = (struct s_141785940_2 *)this->f0x10_64;
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 4) != 0) {
            v3 = *(uint32_u *)(this->f0x18_64 + 16);
            if (v3 == 0) {
                return 1;
            }
            v4 = 0;
            v5 = 0;
            do {
                v6 = (struct s_141785940_32 *)this->f0x18_64;
                v7 = (void *)v6->f0x20_64;
                v8 = v4 + v6->f0x18_64;
                v9 = *(uint32_u *)(v8 + 4);
                v10 = v7 + (uint64_t)*(uint32_u *)v8 * 12;
                v11 = *(uint32_u *)(v8 + 8);
                this->f0x7c_32 = this->f0x7c_32 + 1;
                sub_141771df0(v7 + v9 * 12, &local_128, v10);
                sub_141771df0(v7 + v11 * 12, &local_138, v10);
                sub_141779e20((void *)this + 44, &local_f8, &local_138);
                v12 = as_f32(local_f8);
                v13 = as_f32(local_f4);
                v14 = as_f32(local_f0);
                v15 = as_f32(local_128) * v12 + as_f32(local_124) * v13 + as_f32(local_120) * v14;
                if (this->f0xa5_8 == 0) {
                    if (v15 > -1e-6f && !(v15 >= 1e-6f)) goto L_b32;
                    v16 = 1.0f / v15;
                    sub_141771df0((void *)this + 32, &local_108, v10);
                    v17 = (as_f32(local_108) * v12 + as_f32(local_104) * v13 + as_f32(local_100) * v14) * v16;
                    this->f0x64_32 = as_u32(v17);
                    v18 = this->f0x64_32;
                    if ((int32_t)v18 < 0 || v18 > 0x3f800000) goto L_b32;
                    sub_141779e20(&local_108, &local_d8, &local_128);
                    v19 = as_f32(local_d4);
                    v20 = as_f32(local_d8);
                    v21 = as_f32(local_d0);
                    v22 = (v19 * this->f0x30_f32 + v20 * this->f0x2c_f32 + v21 * this->f0x34_f32) * v16;
                    this->f0x68_32 = as_u32(v22);
                    if ((int32_t)this->f0x68_32 < 0) goto L_b32;
                    if (v22 + v17 > 1.0f) goto L_b32;
                    this->f0x60_32 = as_u32((v20 * as_f32(local_138) + v19 * as_f32(local_134) + v21 * as_f32(local_130)) * v16);
                    if ((int32_t)this->f0x60_32 < 0) goto L_b32;
                } else {
                    if (!(v15 >= 1e-6f)) goto L_b32;
                    sub_141771df0((void *)this + 32, &local_118, v10);
                    v23 = this->f0xa0_f32;
                    v24 = as_f32(local_118) * v12 + as_f32(local_114) * v13 + as_f32(local_110) * v14;
                    v25 = as_f32(as_u32(v23) ^ 0x80000000);
                    this->f0x64_32 = as_u32(v24);
                    if (!(v24 >= v25)) goto L_b32;
                    v26 = v23 + v15;
                    if (v24 > v26) goto L_b32;
                    sub_141779e20(&local_118, &local_e8, &local_128);
                    v27 = as_f32(local_e4);
                    v28 = as_f32(local_e8);
                    v29 = as_f32(local_e0);
                    v30 = v27 * this->f0x30_f32 + v28 * this->f0x2c_f32 + v29 * this->f0x34_f32;
                    this->f0x68_32 = as_u32(v30);
                    if (!(v30 >= v25)) goto L_b32;
                    if (v24 + v30 > v26) goto L_b32;
                    v31 = as_f32(local_138) * v28 + as_f32(local_134) * v27 + as_f32(local_130) * v29;
                    this->f0x60_32 = as_u32(v31);
                    if ((int32_t)this->f0x60_32 < 0) goto L_b32;
                    v32 = 1.0f / v15;
                    this->f0x60_32 = as_u32(v32 * v31);
                    this->f0x64_32 = as_u32(v24 * v32);
                    this->f0x68_32 = as_u32(v32 * v30);
                }
                this->f0x80_32 = this->f0x80_32 + 1;
                this->f0x8_32 = this->f0x8_32 | 4;
                v33 = (struct s_141785940_33 *)this->f0x70_64;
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
                        v34 = (struct s_141785940_34 *)v33->f0x8_64;
                        if (v34 != NULL) {
                            if (v34->f0x4_f32 > as_f32(this->f0x60_32)) {
                                *(uint128_u *)v34 = *(uint128_u *)&this->f0x5c_32;
                            }
                        }
                    }
                }
            L_b32:
                if ((uint8_t)(this->f0x8_32 & 5) == 5) break;
                v35 = v5 + 1;
                v4 = v4 + 12;
                v5 = v35;
            } while (v5 < v3);
            return 1;
        }
    }
    v36 = a3->f0x10_32;
    if (((uint8_t)~(v36 >> 1) & 1) == 0) {
        if (((uint8_t)v36 & 1) == 0) {
            v37 = (struct s_141785940_35 *)a3->f0x20_64;
            v38 = (struct s_141787720_1 *)v37->f0x10_64;
            v39 = (void *)v38 + ((uint64_t)v37->f0x8_32 << 5);
            if (this->f0x9c_32 == 0x7f7fffff) {
                sub_141787ef0(this, v38, v39);
                return 1;
            }
            sub_141787cb0(this, v38, v39);
            return 1;
        }
        v40 = this->f0x9c_32;
        v41 = (struct s_141785940_35 *)a3->f0x20_64;
        this->f0x84_64 = v41->f0x18_64;
        this->f0x8c_32 = v41->f0x20_32;
        this->f0x90_64 = v41->f0x24_64;
        this->f0x98_32 = v41->f0x2c_32;
        v42 = (struct s_141787720_1 *)v41->f0x10_64;
        v43 = (void *)v42 + (uint64_t)v41->f0x8_32 * 20;
        if (v40 == 0x7f7fffff) {
            sub_141788440(this, v42, v43);
            return 1;
        }
        sub_141788190(this, v42, v43);
        return 1;
    }
    if (((uint8_t)v36 & 1) != 0) {
        v44 = this->f0x9c_32;
        v45 = (struct s_141785940_35 *)a3->f0x20_64;
        this->f0x84_64 = v45->f0x18_64;
        this->f0x8c_32 = v45->f0x20_32;
        this->f0x90_64 = v45->f0x24_64;
        this->f0x98_32 = v45->f0x2c_32;
        v46 = (struct s_141787720_1 *)v45->f0x10_64;
        v47 = (void *)v46 + (uint64_t)v45->f0x8_32 * 24;
        if (v44 == 0x7f7fffff) {
            sub_1417879c0(this, v46, v47);
            return 1;
        }
        sub_141787720(this, v46, v47);
        return 1;
    }
    v48 = (struct s_141785940_35 *)a3->f0x20_64;
    v49 = (struct s_141787720_1 *)v48->f0x10_64;
    v50 = (void *)v49 + (uint64_t)v48->f0x8_32 * 36;
    if (this->f0x9c_32 != 0x7f7fffff) {
        sub_141787240(this, v49, v50);
        return 1;
    }
    sub_141787490(this, v49, v50);
    return 1;
}
