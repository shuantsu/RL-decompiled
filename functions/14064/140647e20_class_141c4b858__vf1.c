/* class_141c4b858::vf1 @ 0x140647e20
 * name: class_141c4b858::vf1 (vtable); C name class_141c4b858__vf1
 * 1771 bytes, 96 blocks, 413 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140647e4b sub_140640720
 *   0x140647ed0 (indirect)
 *   0x140647ee5 sub_14058f830
 *   0x140647efe sub_14058f830
 *   0x140647f30 sub_140648840
 *   0x140647f35 sub_14058e400
 *   0x140647f3d sub_1405903d0
 *   0x140647fa6 sub_14058e400
 *   0x140647fae sub_1405903d0
 *   0x14064805b sub_14058e400
 *   0x14064817c sub_1405998b0
 *   0x14064819d class_14200cf98::vf17
 *   0x1406481d4 sub_140594270
 *   0x140648216 sub_140632b70
 *   0x14064821e sub_140594270
 *   0x140648231 sub_140632c70
 *   0x140648242 (indirect)
 *   0x140648312 sub_14058a490
 *   0x140648347 sub_1406445b0
 *   0x1406483b5 QueryPerformanceCounter (import)
 * structure: 48 ifs, 0 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1422c207c g_1422c207c read 4
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb564 g_1424fb564 read 4
 *   0x1424fb56c g_1424fb56c read 4
 * class: class_141c4b858 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf1(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4b858::vf3 at 0x140647cc9, through class_141c4b858::vf1 (vf1__purecall)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x100_64, f0x114_32, f0x1bc_32, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1f0_64, f0x1f8_32, f0x1fc_32, f0x200_32, f0x208_32, f0x20c_32, f0x214_32, f0x218_32, f0x21c_32, … (45 in all) */

struct s_140647e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[126];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[117];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647e20_32) == 620, "");

struct s_140647e20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140647e20_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647e20_33) == 16, "");

struct s_140647e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140647e20_35 * */
    uint8_t _pad_0x120[260];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647e20_34) == 556, "");

struct s_140647e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647e20_35) == 64, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_140647e20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647e20_36) == 517, "");

struct s_140647e20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[140];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647e20_37) == 244, "");

struct s_140647e20_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[508];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[31];
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[4];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647e20_38) == 564, "");

struct s_140647e20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[516];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647e20_39) == 517, "");

struct s_14058a490_0; /* likely: accessed elsewhere (types.h) */

// 0x140647e20 class_141c4b858__vf1 (1771 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf1(struct class_141c4b858 *this, uint64_t a2, uint64_t a3)
{
    uint128_t xmm1; // = xmm1 at entry
    uint64_t v1, v9, v10, v11, v17, v31, v34, v40;
    void *v2, *v24, *v26, *v27, *v32, *v44;
    bool v3, v7, v19;
    int32_t v4, v8, v12, v13, v42, v45, v46, v47, v49;
    uint32_t v5, v6, v20, v23, v30, v36, v38, v41, v43, v48, v53;
    float v14, v15, v16, v51, v52;
    struct s_140647e20_32 *v18;
    struct s_140647e20_33 *v21;
    uint8_t v22;
    struct s_140647e20_34 *v25;
    double v28, v29;
    struct class_14200cf98 *v33;
    struct s_140647e20_36 *v35;
    struct s_140647e20_37 *v37;
    struct s_140647e20_38 *v39;
    struct s_14058a490_0 *v50;
    uint32_t local_a8;
    uint8_t local_a4[8];
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_8c;
    uint8_t local_84[8];
    uint8_t local_7c[8];
    uint8_t local_74[8];
    uint8_t local_6c[8];
    uint8_t local_64[8];
    uint8_t local_5c[8];
    uint8_t local_54[8];
    uint8_t local_4c[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x1bc_32 == 0) {
        v1 = this->f0x238_64;
        v2 = *(ptr_u *)&g_1424f43b0;
        local_90 = this->f0x284_32;
        local_8c = 0;
        *(uint64_u *)local_84 = 0;
        *(uint64_u *)local_7c = 0;
        *(uint64_u *)local_74 = 0;
        *(uint64_u *)local_6c = 0;
        *(uint64_u *)local_64 = 0;
        *(uint64_u *)local_5c = 0;
        *(uint64_u *)local_54 = 0;
        *(uint64_u *)local_4c = 0;
        *(uint64_u *)local_a4 = 0xffffffffffffffff;
        local_9c = 0xffffffff;
        local_a8 = (uint32_t)VCALL(v2, 31)(v2, local_a4, &local_a4[4], &local_9c) /* likely */;
        v3 = (uint32_t)a3 == 0;
        if (v3) {
            local_98 = 0x300000;
            v4 = (int32_t)sub_14058f830() / 10;
            v5 = v4;
            v6 = 1;
            v7 = v4 < 2;
        } else {
            local_98 = 0xffffffff;
            v8 = (uint32_t)sub_14058f830();
            v5 = v8;
            v6 = 1;
            v7 = v8 < 2;
        }
        local_94 = v1 != 0 ? v6 : (v7 ? v6 : v5);
        sub_140648840(this);
        v9 = sub_14058e400();
        v10 = sub_1405903d0();
        if (*(uint64_u *)v9 == *(uint64_u *)v10) {
            this->f0x1fc_32 = this->f0x200_32;
            this->f0x200_32 = 0;
            this->f0x240_64 = 0;
            this->f0x248_64 = 0;
            this->f0x250_64 = 0;
            this->f0x258_64 = 0;
            this->f0x260_64 = 0;
            this->f0x268_64 = 0;
            this->f0x10_64 = 0;
            this->f0x270_64 = 0;
            this->f0x278_64 = 0;
        }
        *(uint32_u *)shadow_0 = this->f0x1f8_32;
        if (!v3) {
            v11 = sub_14058e400();
            *(uint64_u *)v11 = *(uint64_u *)sub_1405903d0();
            this->f0x1f8_32 = 0;
            this->f0x114_32 = 0;
        }
        v12 = this->f0x114_32;
        this->f0x200_f32 = as_f32((uint32_t)xmm1) + this->f0x200_f32;
        if (v12 >= 1) {
            this->f0x114_32 = v12 - 1;
        }
        v13 = this->f0x1e0_32;
        if (v13 >= 1) {
            this->f0x1e0_32 = v13 - 1;
        }
        if (this->f0x238_64 == 0) {
            v14 = this->f0x218_f32;
            if (!(0.1f > v14)) {
                v15 = f32_min_x86(v14, 10.0f);
            } else {
                v15 = 0.1f;
            }
            this->f0x218_f32 = v15;
            v16 = f32_min_x86(0.1f, as_f32((uint32_t)xmm1)) * this->f0x1e8_f32 + this->f0x1e4_f32;
            if (!(v15 > v16)) {
                v15 = f32_min_x86(v16, 10.0f);
            }
            this->f0x1e4_f32 = v15;
        }
        v17 = sub_14058e400();
        for (;;) {
            v18 = (struct s_140647e20_32 *)this->f0x238_64;
            v19 = v18 != NULL;
            if (!v19 && *(uint64_u *)v17 == (uint64_t)v18) break;
            v20 = local_94;
            local_94 = local_94 - 1;
            if (v20 == 0) break;
            if (!v19) {
                v21 = *(ptr_u *)v17;
                v18 = (struct s_140647e20_32 *)v21->f0x0_64;
                *(uint64_u *)v17 = v21->f0x8_64;
            }
            if (this->f0x114_32 != 0) {
                v22 = v18->f0xe2_8;
                if (v22 != 3 && v22 != 5 && v22 != 4) continue;
            }
            if (local_a8 != 0 && *(int32_u *)&local_a4[4] < (int32_t)this->f0x214_32) {
                this->f0x1e0_32 = 3;
            }
            v23 = this->f0x1e0_32;
            if (v18 == NULL) continue;
            if ((v18->f0x204_8 & 2) == 0) continue;
            if ((v18->f0x60_32 & 0x100) != 0) continue;
            if ((int32_t)v18->f0x158_32 <= *(int32_u *)&g_1422c207c) continue;
            v24 = (void *)((int64_t)(int32_t)v18->f0x268_32 * 160 + this->f0x100_64);
            v25 = *(ptr_u *)v24;
            v26 = v24 + 12;
            *(uint32_u *)v26 = v25->f0x228_32;
            v27 = v24 + 16;
            *(uint32_u *)v27 = v25->f0x224_32;
            *(uint32_u *)(v24 + 32) = *(uint32_u *)(v24 + 8);
            *(uint32_u *)(v24 + 28) = v6;
            v28 = *(double_u *)&g_1423d18b8;
            v29 = *(double_u *)(v25->f0x118_64 + 56);
            if (!(v28 > v29)) {
                v30 = 0;
            } else {
                v30 = v_fconvert64to32x2((uint128_t)as_u64(v28 - v29));
            }
            *(uint32_u *)(v24 + 116) = v30;
            *(uint32_u *)(v24 + 120) = 0x461c4000;
            v31 = sub_1405998b0(v25);
            if ((uint32_t)v31 != 0 || *(int32_u *)(v24 + 96) > (int32_t)v31) {
                v31 = v6;
            }
            v32 = v24 + 152;
            *(uint32_u *)v32 = *(uint32_u *)v32 & 0xfffffffe;
            v33 = *(ptr_u *)v24;
            *(uint32_u *)v32 = *(uint32_u *)v32 | (uint32_t)v31;
            v34 = class_14200cf98__vf17(v33);
            v35 = *(ptr_u *)v24;
            *(uint32_u *)v32 = *(uint32_u *)v32 & 0xfffffffb;
            *(uint32_u *)(v24 + 104) = v34;
            if (v35 == NULL) {
                v36 = 0;
            } else if ((v35->f0x204_8 & 2) == 0) {
                v36 = 0;
            } else if ((v35->f0x60_32 & 0x100) != 0) {
                v36 = 0;
            } else if ((int32_t)v35->f0x158_32 <= *(int32_u *)&g_1422c207c) {
                v36 = 0;
            } else if ((uint32_t)sub_140594270(v35) == 0) {
                v36 = 0;
            } else {
                v36 = 2;
            }
            *(uint32_u *)v32 = (*(uint32_u *)v32 & 0xfffffffd) | v36;
            v37 = *(ptr_u *)v24;
            if ((v37->f0x60_32 & 0x20000) == 0) {
                v38 = 0;
            } else {
                v38 = v37->f0xf0_32;
            }
            *(uint32_u *)(v24 + 112) = v38;
            sub_140632b70(this, v24);
            if ((uint32_t)sub_140594270(v18) == 0) continue;
            sub_140632c70(this, v24);
            v39 = *(ptr_u *)v24;
            v40 = VCALL(v39, 92)(v39, v6) /* likely */;
            v41 = *(uint32_u *)v32;
            *(uint32_u *)v32 = (((uint32_t)(v40 << 2) ^ v41) & 4) ^ v41;
            *(uint32_u *)v26 = v39->f0x228_32;
            *(uint32_u *)v27 = v39->f0x224_32;
            v42 = v39->f0x230_32;
            if ((v39->f0x204_8 & 4) == 0) {
                if (v42 >= 2) {
                    *(uint32_u *)local_7c = *(uint32_u *)local_7c + 1;
                    goto L_14064828a;
                }
                if (v42 == 1) {
                    *(uint32_u *)&local_7c[4] = *(uint32_u *)&local_7c[4] + 1;
                    goto L_14064828a;
                }
            } else {
                *(uint32_u *)&local_84[4] = *(uint32_u *)&local_84[4] + 1;
            }
            if (v42 >= 1) {
            L_14064828a:
                *(uint32_u *)local_74 = *(uint32_u *)local_74 + *(uint32_u *)(v24 + ((int64_t)*(int32_u *)v27 << 2) + 32);
                *(uint32_u *)&local_74[4] = *(uint32_u *)&local_74[4] + 1;
                if (*(int32_u *)v27 > *(int32_u *)v26) {
                    *(uint32_u *)local_5c = *(uint32_u *)local_5c + 1;
                }
            }
            v43 = *(uint32_u *)v32;
            if (((uint8_t)v43 & 4) != 0 && (*(uint8_t *)(*(uint64_u *)v24 + 516) & 4) == 0) {
                v44 = v24 + 20;
                v45 = *(uint32_u *)v44;
                v46 = *(uint32_u *)v27;
                if (v46 != v45) {
                    if (v46 <= v45) {
                        if (v46 >= v45) goto L_b73;
                        v47 = *(uint32_u *)v26;
                        if (v45 > v47) goto L_b73;
                        v48 = v47;
                    } else {
                        v49 = *(uint32_u *)v26;
                        if (v45 < v49) goto L_b73;
                        v48 = v49;
                    }
                    v50 = *(ptr_u *)v24;
                    *(uint32_u *)v32 = v43 & 0xfffffffd;
                    *(uint32_u *)v44 = v48;
                    if ((uint32_t)sub_14058a490(v50) != 0) {
                        *(uint32_u *)&local_84[4] = *(uint32_u *)&local_84[4] + 1;
                    }
                }
            }
        L_b73:
            if (v23 == 0 && (*(uint8_t *)v32 & 4) == 0) {
                sub_1406445b0(this, v24, *(uint32_u *)(v24 + 20), &local_a8, v23);
            }
        }
        if (local_a8 != 0) {
            if (*(int32_u *)&local_a4[4] > (int32_t)this->f0x20c_32) {
                if (*(int32_u *)&local_a4[4] <= (int32_t)this->f0x208_32) {
                    this->f0x1e8_32 = 0;
                } else {
                    v51 = this->f0x220_f32;
                    this->f0x1e8_f32 = v51;
                    if (1.0f - v51 > this->f0x1e4_f32) {
                        this->f0x1e8_f32 = v51 * this->f0x218_f32;
                    }
                }
            } else {
                this->f0x1e8_32 = this->f0x21c_32;
            }
        }
        if (!v3) {
            this->f0x1f8_32 = *(uint32_u *)shadow_0;
        }
        if (*(uint64_u *)v17 == 0 && this->f0x1f8_32 != 0) {
            QueryPerformanceCounter(shadow_0) /* likely */;
            v52 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - this->f0x1f0_f64)));
            if ((v52 > this->f0x228_f32 && *(uint32_u *)local_5c == 0) || v52 > this->f0x22c_f32) {
                this->f0x1f8_32 = 0;
            }
        }
        this->f0x240_32 = this->f0x240_32 + *(uint32_u *)local_84;
        this->f0x244_32 = this->f0x244_32 + *(uint32_u *)&local_84[4];
        this->f0x248_32 = this->f0x248_32 + *(uint32_u *)local_7c;
        this->f0x24c_32 = this->f0x24c_32 + *(uint32_u *)&local_7c[4];
        v53 = *(uint32_u *)&g_1424fb56c + *(uint32_u *)&g_1424fb564;
        this->f0x254_32 = this->f0x254_32 + *(uint32_u *)&local_74[4];
        this->f0x258_32 = this->f0x258_32 + *(uint32_u *)local_6c;
        this->f0x25c_32 = this->f0x25c_32 + *(uint32_u *)&local_6c[4];
        this->f0x260_32 = this->f0x260_32 + *(uint32_u *)local_64;
        this->f0x264_32 = this->f0x264_32 + *(uint32_u *)&local_64[4];
        this->f0x268_32 = this->f0x268_32 + *(uint32_u *)local_5c;
        this->f0x26c_32 = this->f0x26c_32 + *(uint32_u *)&local_5c[4];
        this->f0x270_32 = this->f0x270_32 + *(uint32_u *)local_54;
        this->f0x274_32 = this->f0x274_32 + *(uint32_u *)&local_54[4];
        this->f0x278_32 = this->f0x278_32 + *(uint32_u *)local_4c;
        this->f0x27c_32 = this->f0x27c_32 + *(uint32_u *)&local_4c[4];
        this->f0x250_32 = v53;
    } else {
        sub_140640720(this, a2, a3);
    }
    return;
}
