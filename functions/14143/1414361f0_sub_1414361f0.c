/* sub_1414361f0 @ 0x1414361f0
 * 1755 bytes, 62 blocks, 395 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141436317 atan2f (import)
 *   0x14143634f acosf (import)
 *   0x1414363c8 sub_141434150
 *   0x141436404 sub_141434150
 *   0x141436495 cosf (import)
 *   0x1414364a1 sinf (import)
 *   0x14143651f sub_141431bf0
 *   0x1414365ad sub_141431bf0
 *   0x14143662d sub_141431bf0
 *   0x14143669e sub_141431bf0
 *   0x1414366ec sub_141431bf0
 *   0x141436765 sub_141431bf0
 *   0x1414367cd sub_141431bf0
 *   0x141436818 sub_141431bf0
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414361f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414361f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414361f0_1) == 8, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x30_32, f0x70_32, f0x70_64, f0x78_64, f0x88_64, f0x98_32, f0x98_64, f0xa0_64, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32 */

struct s_1414361f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414361f0_2) == 8, "");

struct s_1414361f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[28];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414361f0_32) == 57, "");

// 0x1414361f0 sub_1414361f0 (1755 bytes)
// likely: that there is no result (heuristic)
void sub_1414361f0(struct class_1420149d8 *this, struct s_1414361f0_1 *a2, struct s_1414361f0_2 *a3, float a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1414361f0_32 *v2, *v3;
    float v4, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v23, v25, v26, v27, v28,
        v29, v34, v35;
    bool v5;
    uint128_t v8, v18, v30, v32, v33;
    int32_t v22;
    uint64_t v24, v31, v38, v40, v42, v44, v46, v47, v49, v51, v52, v53, v54, v55, v56, v58, v59, v61,
        v63, v64, v65, v66, v67;
    uint32_t v36, v39, v43, v45, v57;
    uint16_t v37, v41;
    void *v48, *v50, *v60, *v62;
    uint8_t local_148[8];
    uint8_t local_140[4];
    uint8_t local_13c[8];
    uint8_t local_134[4];
    uint8_t local_130[8];
    uint8_t local_120[8];
    uint8_t local_110[8];
    uint8_t local_100[8];
    uint8_t local_f0[8];
    uint8_t local_e0[8];

    v1 = a6;
    v2 = (struct s_1414361f0_32 *)a5;
    if (v1 != 0) {
        v3 = (void *)v2 + 4;
    } else {
        v3 = v2;
    }
    v4 = v3->f0x0_f32;
    v5 = v1 == 0;
    if (v5) {
        v6 = v2->f0xc_f32;
        v7 = v2->f0x4_f32;
        v8 = v2->f0x10_32;
    } else {
        v6 = v2->f0x10_f32;
        v7 = v2->f0x0_f32;
        v8 = v2->f0xc_32;
    }
    v9 = a2->f0x0_f32;
    v10 = a2->f0x4_f32;
    v11 = (v9 - a3->f0x0_f32) / a4;
    v12 = (a3->f0x4_f32 - v10) / a4;
    v13 = v4 * v11;
    v14 = v11 * v6;
    v15 = v12 * v6;
    v16 = v11 * v7;
    v17 = v4 * v12;
    *(float_u *)&a5 = v16;
    v18 = atan2f((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000), v8, v16) /* likely */;
    v19 = as_f32((uint32_t)v18) + 3.1415927f - as_f32((uint32_t)v18);
    v20 = v2->f0x14_f32;
    v21 = this->f0x30_f32 * 0.25f + v20;
    v22 = f32_to_i32_trunc(v19 / (as_f32((uint32_t)acosf(v20 / v21, v21) /* likely */) * 2.0f)) + 1;
    v23 = v19 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v22));
    if (v5) {
        v24 = sub_141434150(this, v9 - v17, v10 - v13, (uint16_t)this->f0x18_32, 1);
        this->f0xbc_32 = v24;
        this->f0xb8_32 = v24;
        if (v2->f0x36_8 != 0 || v2->f0x37_8 != 0) {
            v24 = sub_141434150(this, a2->f0x0_f32 - v15, a2->f0x4_f32 - v14, (uint16_t)this->f0x18_32, 0);
        }
        this->f0xc4_32 = v24;
    } else {
        this->f0xb8_32 = this->f0xbc_32;
        v24 = this->f0xc4_32;
    }
    v25 = as_f32((uint32_t)a5) - v13;
    this->f0xc0_32 = v24;
    v26 = v25 * 0.5f + a2->f0x4_f32;
    v27 = (v12 * as_f32((uint32_t)v8) - v15) * 0.5f + a2->f0x0_f32;
    v28 = (v11 * as_f32((uint32_t)v8) - v14) * 0.5f + a2->f0x4_f32;
    v29 = (v12 * v7 - v17) * 0.5f + a2->f0x0_f32;
    if (v22 < 1) {
        return;
    }
    a5 = (uint32_t)v22;
    v30 = insert128(v18, as_u32(as_f32((uint32_t)v18) + v23), 0, 32);
    v31 = (uint32_t)v22;
    do {
        v32 = cosf(v30) /* likely */;
        v33 = sinf(v30) /* likely */;
        v34 = v2->f0x8_f32;
        v35 = v2->f0x14_f32;
        if (v2->f0x38_8 == 0) {
            v36 = this->f0xb8_32;
        } else {
            if (v5) {
                v37 = this->f0x1c_32;
            } else {
                v37 = this->f0x18_32;
            }
            v38 = this->f0x70_64 >> 4;
            *(uint16_u *)local_140 = v37;
            *(float_u *)local_148 = v34 * as_f32((uint32_t)v32) + v29;
            *(float_u *)&local_148[4] = v34 * as_f32((uint32_t)v33) + v26;
            *(uint16_u *)&local_140[2] = 1;
            if (v38 >= this->f0x78_64) {
                sub_141431bf0((void *)this + 104, v38);
            }
            v39 = *(uint32_u *)local_140;
            v40 = *(uint64_u *)(this->f0x88_64 + (v38 << 3)) + (uint64_t)(this->f0x70_32 & 0xf) * 12;
            *(uint64_u *)v40 = *(uint64_u *)local_148;
            *(uint32_u *)(v40 + 8) = v39;
            this->f0x70_64 = this->f0x70_64 + 1;
            v36 = this->f0x70_32 - 1;
        }
        if (v2->f0x36_8 != 0 || v2->f0x37_8 != 0) {
            if (v5) {
                v41 = this->f0x1c_32;
            } else {
                v41 = this->f0x18_32;
            }
            *(uint16_u *)&local_134[2] = 0;
            v42 = this->f0x70_64 >> 4;
            *(float_u *)local_13c = v35 * as_f32((uint32_t)v32) + v27;
            *(float_u *)&local_13c[4] = v35 * as_f32((uint32_t)v33) + v28;
            *(uint16_u *)local_134 = v41;
            if (v42 >= this->f0x78_64) {
                sub_141431bf0((void *)this + 104, v42);
            }
            v43 = *(uint32_u *)local_134;
            v44 = *(uint64_u *)(this->f0x88_64 + (v42 << 3)) + (uint64_t)(this->f0x70_32 & 0xf) * 12;
            *(uint64_u *)v44 = *(uint64_u *)local_13c;
            *(uint32_u *)(v44 + 8) = v43;
            this->f0x70_64 = this->f0x70_64 + 1;
            v45 = this->f0x70_32 - 1;
        } else {
            v45 = v36;
        }
        if (v5) {
            if (v2->f0x34_8 != 0 || v2->f0x35_8 != 0) {
                v46 = this->f0x98_64 >> 4;
                *(uint32_u *)local_100 = this->f0xb8_32;
                *(uint32_u *)&local_100[4] = this->f0xbc_32;
                if (v46 >= this->f0xa0_64) {
                    sub_141431bf0((void *)this + 144, v46);
                }
                v47 = *(uint64_u *)(this->f0xb0_64 + (v46 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
                *(uint64_u *)v47 = *(uint64_u *)local_100;
                *(uint32_u *)(v47 + 8) = v36;
                this->f0x98_64 = this->f0x98_64 + 1;
            }
            if (v2->f0x36_8 != 0 || v2->f0x37_8 != 0) {
                v48 = (void *)this + 144;
                v49 = this->f0x98_64 >> 4;
                *(uint32_u *)local_f0 = this->f0xbc_32;
                *(uint32_u *)&local_f0[4] = this->f0xc4_32;
                if (v49 >= this->f0xa0_64) {
                    sub_141431bf0(v48, v49);
                }
                v50 = (void *)this->f0xb0_64;
                v51 = this->f0x98_32 & 0xf;
                v52 = *(uint64_u *)local_f0;
                *(uint32_u *)&local_e0[4] = v45;
                v53 = *(uint64_u *)(v50 + (v49 << 3)) + v51 * 12;
                *(uint64_u *)v53 = v52;
                *(uint32_u *)(v53 + 8) = v45;
                this->f0x98_64 = this->f0x98_64 + 1;
                v54 = this->f0x98_64 >> 4;
                *(uint32_u *)local_e0 = this->f0xbc_32;
                if (v54 >= this->f0xa0_64) {
                    sub_141431bf0(v48, v54);
                }
                v55 = *(uint64_u *)(this->f0xb0_64 + (v54 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
                *(uint64_u *)v55 = *(uint64_u *)local_e0;
                *(uint32_u *)(v55 + 8) = v36;
                this->f0x98_64 = this->f0x98_64 + 1;
            }
            this->f0xbc_32 = v36;
            this->f0xc4_32 = v45;
            v56 = v31;
        } else {
            if (v2->f0x34_8 != 0 || v2->f0x35_8 != 0) {
                v57 = this->f0xbc_32;
                v58 = this->f0x98_64 >> 4;
                *(uint32_u *)local_130 = this->f0xb8_32;
                *(uint32_u *)&local_130[4] = v36;
                if (v58 >= this->f0xa0_64) {
                    sub_141431bf0((void *)this + 144, v58);
                }
                v59 = *(uint64_u *)(this->f0xb0_64 + (v58 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
                *(uint64_u *)v59 = *(uint64_u *)local_130;
                *(uint32_u *)(v59 + 8) = v57;
                this->f0x98_64 = this->f0x98_64 + 1;
                v31 = a5;
            }
            if (v2->f0x36_8 != 0 || v2->f0x37_8 != 0) {
                v60 = (void *)this + 144;
                v61 = this->f0x98_64 >> 4;
                *(uint32_u *)local_120 = this->f0xb8_32;
                *(uint32_u *)&local_120[4] = this->f0xc0_32;
                if (v61 >= this->f0xa0_64) {
                    sub_141431bf0(v60, v61);
                }
                v62 = (void *)this->f0xb0_64;
                v63 = this->f0x98_32 & 0xf;
                v64 = *(uint64_u *)local_120;
                *(uint32_u *)&local_110[4] = v45;
                v65 = *(uint64_u *)(v62 + (v61 << 3)) + v63 * 12;
                *(uint64_u *)v65 = v64;
                *(uint32_u *)(v65 + 8) = v45;
                this->f0x98_64 = this->f0x98_64 + 1;
                v66 = this->f0x98_64 >> 4;
                *(uint32_u *)local_110 = this->f0xb8_32;
                if (v66 >= this->f0xa0_64) {
                    sub_141431bf0(v60, v66);
                }
                v67 = *(uint64_u *)(this->f0xb0_64 + (v66 << 3)) + (uint64_t)(this->f0x98_32 & 0xf) * 12;
                *(uint64_u *)v67 = *(uint64_u *)local_110;
                *(uint32_u *)(v67 + 8) = v36;
                this->f0x98_64 = this->f0x98_64 + 1;
            }
            this->f0xb8_32 = v36;
            this->f0xc0_32 = v45;
            v56 = v31;
        }
        v31 = v56 - 1;
        a5 = v31;
        v30 = insert128(v30, as_u32(as_f32((uint32_t)v30) + v23), 0, 32);
    } while (v56 != 1);
    return;
}
