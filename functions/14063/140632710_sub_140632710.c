/* sub_140632710 @ 0x140632710
 * 1105 bytes, 50 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140632819 sub_1402d86e0
 *   0x140632a8c (indirect)
 *   0x140632aa1 sub_1402d86e0
 *   0x140632b2a sub_140642550
 * structure: 25 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1422cf540 g_1422cf540 read 4
 *   0x1422cf544 g_1422cf544 read 4
 *   0x1424fb484 g_1424fb484 read 4
 * class: class_141c4b858 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140632710(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_32, f0xd8_32, f0x100_64, f0x108_32 */

struct s_140632710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632710_32) == 28, "");

struct s_140632710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632710_33) == 620, "");

struct s_140632710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632710_34) == 76, "");

// 0x140632710 sub_140632710 (1105 bytes)
// likely: that there is no result (heuristic)
void sub_140632710(struct class_141c4b858 *this)
{
    uint32_t v1, v7, v22, v31, v32, v36, v48, v50;
    uint64_t v2, v3, v5, v10, v12, v16, v18, v19, v23, v26, v29, v35, v37;
    int32_t v4, v6, v8, v9, v11, v13, v15, v24, v28, v45, v46, v49, v51;
    void *v14, *v17, *v20, *v21, *v25, *v30, *v43, *v44;
    struct s_140632710_33 *v27;
    float v33, v34, v38, v39, v40, v41, v42;
    struct s_140632710_34 *v47;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];

    v1 = this->f0x108_32;
    if ((int32_t)(v1 - 4) < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 + this->f0x100_64;
            *(uint32_u *)(v5 + 24) = 0;
            *(uint32_u *)(v5 + 124) = 0x7f7fffff;
            v6 = v4 + 1;
            v7 = this->f0x108_32;
            v3 = v3 + 160;
            v4 = v6;
        } while (v4 < (int32_t)(v7 - 4));
        v2 = v7;
    }
    v8 = v2 - 4;
    v9 = v8 > -1 ? v8 : 0;
    if (v9 < (int32_t)v2) {
        v10 = (int64_t)v9 * 160;
        v11 = v9;
        do {
            v12 = this->f0x100_64 + v10;
            *(uint32_u *)(v12 + 24) = 0;
            *(uint32_u *)(v12 + 124) = 0x7f7fffff;
            v13 = v11 + 1;
            v10 = v10 + 160;
            v11 = v13;
        } while (v11 < (int32_t)this->f0x108_32);
    }
    v14 = (void *)this + 176;
    local_88 = (uint64_t)v14;
    local_80 = 0;
    local_7c = 1;
    local_78 = (uint64_t)this + 192;
    local_70 = 0xffffffff;
    local_6c = 0;
    local_68 = 0;
    if (this->f0xd8_32 == 0) {
        v15 = 0;
    } else {
        sub_1402d86e0(&local_80);
        v15 = local_6c;
    }
    local_60 = (uint64_t)v14;
    local_58 = (uint64_t)v14;
    *(uint64_u *)local_50 = 0;
    for (;;) {
        if (v15 < 0) break;
        if (v15 >= *(int32_u *)(local_78 + 24)) break;
        v16 = (int64_t)v15 * 56;
        v17 = *(ptr_u *)local_88;
        v18 = v16 + (uint64_t)v17;
        v19 = *(uint64_u *)v18;
        if (((uint8_t)*(uint32_u *)(v18 + 44) & 3) != 1) goto continue_b36;
        v20 = (void *)(v18 + 36);
        if (1e-8f > as_f32((uint32_t)((uint128_t)*(uint32_u *)v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b36;
        v21 = (void *)(v18 + 16);
        if (*(int32_u *)v21 < 1) goto continue_b36;
        v22 = 1;
        v23 = 0;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(v18 + 8);
            if (v22 != 0) {
                v26 = v23 + (uint64_t)v25;
                v27 = *(ptr_u *)v26;
                v28 = v27->f0x268_32;
                if (v28 >= 0 && v28 < (int32_t)this->f0x108_32 && (v27->f0x204_8 & 2) != 0 && (v27->f0x60_32 & 0x100) == 0 && (int32_t)v27->f0x158_32 > *(int32_u *)&g_1422c207c) {
                    v29 = (int64_t)v28 * 160 + this->f0x100_64;
                    v30 = (void *)(v29 + 152);
                    v31 = *(uint32_u *)v30;
                    v22 = !((v31 >> 9) & 1);
                    if ((v31 >> 9) & 1) goto continue_b33;
                    *(uint32_u *)v30 = v31 | 0x20;
                    v32 = *(uint32_u *)(v29 + 100);
                    if (v32 == 17) {
                        v33 = *(float_u *)&g_1422cf540;
                    } else if (v32 != 22) {
                        v33 = 1.0f;
                    } else {
                        v33 = *(float_u *)&g_1422cf544;
                    }
                    v34 = v33 * *(float_u *)(v29 + 148);
                    if ((int32_t)this->f0xa8_32 < 1) goto continue_b33;
                    v35 = 0;
                    v36 = 0;
                    for (;;) {
                        v37 = v35 + this->f0xa0_64;
                        v38 = *(float_u *)(v18 + 24) - *(float_u *)v37;
                        v39 = *(float_u *)(v18 + 28) - *(float_u *)(v37 + 4);
                        v40 = *(float_u *)(v18 + 32) - *(float_u *)(v37 + 8);
                        v41 = *(float_u *)v20;
                        v42 = f32_max_x86(v39 * v39 + v38 * v38 + v40 * v40 - v41 * v41, *(float_u *)&g_1424fb484);
                        if (!(v42 > 1.0f)) break;
                        v43 = (void *)(v29 + 24);
                        *(float_u *)v43 = f32_max_x86(*(float_u *)v43, 1.0f / f32_sqrt(v42) * (v41 * *(float_u *)(v26 + 12) * *(float_u *)(v26 + 8)) * (*(float_u *)(v37 + 20) * *(float_u *)(v37 + 12) * v34));
                        v44 = (void *)(v29 + 124);
                        *(float_u *)v44 = f32_min_x86(*(float_u *)v44, v42);
                        v45 = v36 + 1;
                        if (v45 >= (int32_t)this->f0xa8_32) goto continue_b33;
                        v35 = v35 + 32;
                        v36 = v45;
                    }
                    *(uint32_u *)(v29 + 24) = 0x49800000;
                    *(uint32_u *)(v29 + 124) = 0x3f800000;
                    goto continue_b33;
                }
            }
            v22 = 0;
        continue_b33:
            v46 = v24 + 1;
            v23 = v23 + 16;
            v24 = v46;
        } while (v24 < *(int32_u *)v21);
        if (v22 == 0) {
            this->vt->vf21_DumpTempAllocsToFile(this, v19, v16, v17) /* likely */;
        }
    continue_b36:
        local_70 = local_70 & ~local_7c;
        sub_1402d86e0(&local_80);
        v15 = local_6c;
    }
    if (*(uint32_u *)local_50 == 0 || *(uint32_u *)&local_50[4] == 0) {
        return;
    }
    v47 = (struct s_140632710_34 *)local_58;
    v48 = v47->f0x8_32 - v47->f0x34_32;
    if (v48 < 4) {
        v49 = 1;
    } else {
        v50 = v48 >> 1;
        v49 = (uint32_t)1 << ((uint8_t)((32 - clz32(v50 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v50 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v48 < 1) {
        return;
    }
    v51 = v47->f0x48_32;
    if (v51 != 0) {
        if (v51 >= v49 && v51 <= v49) {
            return;
        }
    }
    v47->f0x48_32 = v49;
    sub_140642550(v47);
    return;
}
