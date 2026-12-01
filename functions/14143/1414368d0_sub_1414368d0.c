/* sub_1414368d0 @ 0x1414368d0
 * 2149 bytes, 82 blocks, 496 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141436951 sub_141435d00
 *   0x1414369d1 sub_141434150
 *   0x141436a02 sub_141434150
 *   0x141436a34 sub_141434150
 *   0x141436a59 sub_141434150
 *   0x141436a81 sub_1414340e0
 *   0x141436a99 sub_1414340e0
 *   0x141436ab7 sub_1414340e0
 *   0x141436ad0 sub_1414340e0
 *   0x141436aea sub_1414340e0
 *   0x141436b02 sub_1414340e0
 *   0x141436b51 sub_141434150
 *   0x141436b86 sub_141434150
 *   0x141436bb2 atan2f (import)
 *   0x141436bca atan2f (import)
 *   0x141436bff acosf (import)
 *   0x141436c39 cosf (import)
 *   0x141436c44 sinf (import)
 *   0x141436c7d sub_141434150
 *   0x141436cb2 sub_141434150
 *   0x141436cd6 sub_1414340e0
 *   0x141436cf4 sub_1414340e0
 *   0x141436d08 sub_1414340e0
 *   0x141436dbc sub_141434150
 *   0x141436ded sub_141434150
 *   0x141436e1f sub_141434150
 *   0x141436e44 sub_141434150
 *   0x141436e6c sub_1414340e0
 *   0x141436e84 sub_1414340e0
 *   0x141436ea2 sub_1414340e0
 *   0x141436ebb sub_1414340e0
 *   0x141436ed5 sub_1414340e0
 *   0x141436eed sub_1414340e0
 *   0x141436f3c sub_141434150
 *   0x141436f71 sub_141434150
 *   0x141436f8f atan2f (import)
 *   0x141436fa1 atan2f (import)
 *   0x141436fd8 acosf (import)
 *   0x141437013 cosf (import)
 *   0x14143701e sinf (import)
 *   0x141437058 sub_141434150
 *   0x14143708d sub_141434150
 *   0x1414370b1 sub_1414340e0
 *   0x1414370cf sub_1414340e0
 *   0x1414370e3 sub_1414340e0
 * structure: 35 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_1420149d8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1414368d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414368d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[16];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[20];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[4];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[63];
    uint8_t f0xd7_8;
    uint8_t _pad_0xd8[1];
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414368d0_3) == 219, "");

struct s_1414368d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[16];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414368d0_2) == 57, "");

struct s_1414368d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414368d0_1) == 8, "");

struct class_1420149d8; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x30_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32 */

// 0x1414368d0 sub_1414368d0 (2149 bytes)
// likely: that there is no result (heuristic)
void sub_1414368d0(struct class_1420149d8 *this, struct s_1414368d0_1 *a2, struct s_1414368d0_2 *a3, struct s_1414368d0_3 *a4)
{
    uint8_t v1;
    float v2, v3, v7, v8, v20, v21, v22, v24, v30, v32, v34, v38, v39, v50, v51, v52, v53, v55, v61, v63;
    bool v4, v35;
    uint128_t v5, v6, v9, v10, v18, v19, v25, v28, v29, v36, v37, v40, v41, v49, v56, v59, v60;
    uint32_t v11, v12, v13, v14, v17, v26, v31, v42, v43, v44, v45, v48, v57, v62;
    uint64_t v15, v16, v27, v33, v46, v47, v58, v64;
    int32_t v23, v54;

    v1 = a4->f0xda_8 | a4->f0xd9_8;
    v2 = this->f0x30_f32 * 0.125f;
    if (a4->f0xd7_8 == 0) {
        v3 = a3->f0x0_f32;
        if (!(v2 > v3 + v3 - a4->f0x64_f32)) {
            v4 = v1 == 0;
            if (v4) {
                v5 = a4->f0x88_32;
                v6 = a4->f0x8c_32;
            } else {
                v5 = (uint128_t)as_u32(a2->f0x0_f32 - a4->f0x8_f32);
                v6 = (uint128_t)as_u32(a2->f0x4_f32 - a4->f0xc_f32);
            }
            v7 = a2->f0x0_f32;
            v8 = a2->f0x4_f32;
            v9 = insert128(v5, as_u32((as_f32((uint32_t)v5) - v7) * a3->f0x1c_f32 + v7), 0, 32);
            v10 = insert128(v6, as_u32((as_f32((uint32_t)v6) - v8) * a3->f0x1c_f32 + v8), 0, 32);
            v11 = (uint32_t)sub_141434150(this, v7 + a4->f0x30_f32, v8 + a4->f0x34_f32, (uint16_t)this->f0x1c_32, 1);
            if (a3->f0x37_8 == 0) {
                v12 = v11;
            } else {
                v12 = (uint32_t)sub_141434150(this, a4->f0x38_f32 + a2->f0x0_f32, a4->f0x3c_f32 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 0);
            }
            if (a3->f0x38_8 == 0) {
                v13 = v11;
            } else {
                v13 = (uint32_t)sub_141434150(this, v9, v10, (uint16_t)this->f0x18_32, 1);
            }
            if (a3->f0x36_8 == 0) {
                v14 = v13;
            } else {
                v14 = (uint32_t)sub_141434150(this, v5, v6, (uint16_t)this->f0x18_32, 0);
            }
            if (a3->f0x34_8 != 0 || a3->f0x35_8 != 0) {
                v15 = v13;
                sub_1414340e0(this, this->f0xbc_32, v11, v15);
                sub_1414340e0(this, this->f0xbc_32, v15, this->f0xb8_32);
            }
            if (a3->f0x37_8 != 0) {
                sub_1414340e0(this, this->f0xc4_32, v11, this->f0xbc_32);
                sub_1414340e0(this, this->f0xc4_32, v12, v11);
            }
            if (a3->f0x36_8 != 0) {
                v16 = v14;
                sub_1414340e0(this, this->f0xb8_32, v13, v16);
                sub_1414340e0(this, this->f0xb8_32, v16, this->f0xc0_32);
            }
            this->f0xc4_32 = v12;
            this->f0xb8_32 = v13;
            this->f0xc0_32 = v14;
            this->f0xbc_32 = v11;
            if (v4) {
                v17 = 0;
            } else {
                this->f0xb8_32 = (uint32_t)sub_141434150(this, a2->f0x0_f32 - a4->f0x10_f32, a2->f0x4_f32 - a4->f0x14_f32, (uint16_t)this->f0x18_32, 1);
                if (a3->f0x36_8 != 0) {
                    v13 = (uint32_t)sub_141434150(this, a2->f0x0_f32 - a4->f0x18_f32, a2->f0x4_f32 - a4->f0x1c_f32, (uint16_t)this->f0x18_32, 0);
                }
                this->f0xc0_32 = v13;
                v17 = 0;
            }
            v18 = atan2f(a4->f0x3c_32, a4->f0x38_32) /* likely */;
            v19 = atan2f(a4->f0x4c_32, a4->f0x48_32) /* likely */;
            if (as_f32((uint32_t)v18) > as_f32((uint32_t)v19)) {
                v19 = insert128(v19, as_u32(as_f32((uint32_t)v19) + 6.2831855f), 0, 32);
            }
            v20 = a3->f0x10_f32;
            v21 = as_f32((uint32_t)v19) - as_f32((uint32_t)v18);
            v22 = this->f0x30_f32 * 0.25f + v20;
            v23 = f32_to_i32_trunc(v21 / (as_f32((uint32_t)acosf(v20 / v22, v22) /* likely */) * 2.0f)) + 1;
            v24 = v21 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v23));
            if (v23 < 1) {
                return;
            }
            v25 = insert128(v18, as_u32(as_f32((uint32_t)v18) + v24), 0, 32);
            v26 = v11;
            v27 = (uint32_t)v23;
            for (;;) {
                v28 = cosf(v25) /* likely */;
                v29 = sinf(v25) /* likely */;
                if (a3->f0x38_8 != 0) {
                    v30 = a3->f0x4_f32;
                    v26 = (uint32_t)sub_141434150(this, v30 * as_f32((uint32_t)v28) + a2->f0x0_f32, v30 * as_f32((uint32_t)v29) + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 1);
                }
                if (a3->f0x37_8 == 0) {
                    v31 = v26;
                } else {
                    v32 = a3->f0x10_f32;
                    v31 = (uint32_t)sub_141434150(this, v32 * as_f32((uint32_t)v28) + a2->f0x0_f32, v32 * as_f32((uint32_t)v29) + a2->f0x4_f32, (uint16_t)this->f0x1c_32, v17);
                }
                if (a3->f0x35_8 != 0) {
                    sub_1414340e0(this, this->f0xb8_32, this->f0xbc_32, v26);
                }
                if (a3->f0x37_8 != 0) {
                    v33 = v26;
                    sub_1414340e0(this, this->f0xbc_32, this->f0xc4_32, v33);
                    sub_1414340e0(this, this->f0xc4_32, v31, v33);
                }
                this->f0xbc_32 = v26;
                this->f0xc4_32 = v31;
                if (v27 == 1) {
                    return;
                }
                v25 = insert128(v25, as_u32(as_f32((uint32_t)v25) + v24), 0, 32);
                v27 = v27 - 1;
            }
        }
    } else {
        v34 = a3->f0x4_f32;
        if (!(v2 > v34 + v34 - a4->f0x6c_f32)) {
            v35 = v1 == 0;
            if (v35) {
                v36 = a4->f0x90_32;
                v37 = a4->f0x94_32;
            } else {
                v36 = (uint128_t)as_u32(a4->f0x38_f32 + a2->f0x0_f32);
                v37 = (uint128_t)as_u32(a4->f0x3c_f32 + a2->f0x4_f32);
            }
            v38 = a2->f0x0_f32;
            v39 = a2->f0x4_f32;
            v40 = insert128(v36, as_u32((as_f32((uint32_t)v36) - v38) * a3->f0x20_f32 + v38), 0, 32);
            v41 = insert128(v37, as_u32((as_f32((uint32_t)v37) - v39) * a3->f0x20_f32 + v39), 0, 32);
            v42 = (uint32_t)sub_141434150(this, v38 - a4->f0x0_f32, v39 - a4->f0x4_f32, (uint16_t)this->f0x18_32, 1);
            if (a3->f0x36_8 == 0) {
                v43 = v42;
            } else {
                v43 = (uint32_t)sub_141434150(this, a2->f0x0_f32 - a4->f0x8_f32, a2->f0x4_f32 - a4->f0xc_f32, (uint16_t)this->f0x18_32, 0);
            }
            if (a3->f0x38_8 == 0) {
                v44 = v42;
            } else {
                v44 = (uint32_t)sub_141434150(this, v40, v41, (uint16_t)this->f0x1c_32, 1);
            }
            if (a3->f0x37_8 == 0) {
                v45 = v44;
            } else {
                v45 = (uint32_t)sub_141434150(this, v36, v37, (uint16_t)this->f0x1c_32, 0);
            }
            if (a3->f0x34_8 != 0 || a3->f0x35_8 != 0) {
                v46 = v44;
                sub_1414340e0(this, this->f0xb8_32, v46, v42);
                sub_1414340e0(this, this->f0xb8_32, this->f0xbc_32, v46);
            }
            if (a3->f0x36_8 != 0) {
                sub_1414340e0(this, this->f0xc0_32, this->f0xb8_32, v42);
                sub_1414340e0(this, this->f0xc0_32, v42, v43);
            }
            if (a3->f0x37_8 != 0) {
                v47 = v45;
                sub_1414340e0(this, this->f0xbc_32, v47, v44);
                sub_1414340e0(this, this->f0xbc_32, this->f0xc4_32, v47);
            }
            this->f0xc0_32 = v43;
            this->f0xb8_32 = v42;
            this->f0xbc_32 = v44;
            this->f0xc4_32 = v45;
            if (v35) {
                v48 = 0;
            } else {
                this->f0xbc_32 = (uint32_t)sub_141434150(this, a4->f0x40_f32 + a2->f0x0_f32, a4->f0x44_f32 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 1);
                if (a3->f0x37_8 != 0) {
                    v44 = (uint32_t)sub_141434150(this, a4->f0x48_f32 + a2->f0x0_f32, a4->f0x4c_f32 + a2->f0x4_f32, (uint16_t)this->f0x1c_32, 0);
                }
                this->f0xc4_32 = v44;
                v48 = 0;
            }
            v49 = atan2f((uint128_t)a4->f0xc_32 ^ 0x80000000, (uint128_t)a4->f0x8_32 ^ 0x80000000) /* likely */;
            v50 = as_f32((uint32_t)atan2f((uint128_t)a4->f0x1c_32 ^ 0x80000000, (uint128_t)a4->f0x18_32 ^ 0x80000000) /* likely */);
            if (v50 > as_f32((uint32_t)v49)) {
                v50 = v50 + -6.2831855f;
            }
            v51 = as_f32((uint32_t)v49) - v50;
            v52 = a3->f0xc_f32;
            v53 = this->f0x30_f32 * 0.25f + v52;
            v54 = f32_to_i32_trunc(v51 / (as_f32((uint32_t)acosf(v52 / v53, v53) /* likely */) * 2.0f)) + 1;
            v55 = v51 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v54));
            if (v54 < 1) {
                return;
            }
            v56 = insert128(v49, as_u32(as_f32((uint32_t)v49) - v55), 0, 32);
            v57 = v42;
            v58 = (uint32_t)v54;
            do {
                v59 = cosf(v56) /* likely */;
                v60 = sinf(v56) /* likely */;
                if (a3->f0x38_8 != 0) {
                    v61 = a3->f0x0_f32;
                    v57 = (uint32_t)sub_141434150(this, v61 * as_f32((uint32_t)v59) + a2->f0x0_f32, v61 * as_f32((uint32_t)v60) + a2->f0x4_f32, (uint16_t)this->f0x18_32, 1);
                }
                if (a3->f0x36_8 == 0) {
                    v62 = v57;
                } else {
                    v63 = a3->f0xc_f32;
                    v62 = (uint32_t)sub_141434150(this, v63 * as_f32((uint32_t)v59) + a2->f0x0_f32, v63 * as_f32((uint32_t)v60) + a2->f0x4_f32, (uint16_t)this->f0x18_32, v48);
                }
                if (a3->f0x34_8 != 0) {
                    sub_1414340e0(this, this->f0xbc_32, v57, this->f0xb8_32);
                }
                if (a3->f0x36_8 != 0) {
                    v64 = v57;
                    sub_1414340e0(this, this->f0xb8_32, v64, this->f0xc0_32);
                    sub_1414340e0(this, this->f0xc0_32, v64, v62);
                }
                this->f0xb8_32 = v57;
                this->f0xc0_32 = v62;
                v56 = insert128(v56, as_u32(as_f32((uint32_t)v56) - v55), 0, 32);
                v58 = v58 - 1;
            } while (v58 != 0);
            return;
        }
    }
    sub_141435d00(this, a2, a3, a4, 0);
    return;
}
