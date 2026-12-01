/* sub_1413915c0 @ 0x1413915c0
 * 1745 bytes, 73 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141391bda sub_14138dfa0
 *   0x141391c55 sub_141391550
 * structure: 23 ifs, 1 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * class: class_14200cf98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413915c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xe0_64, f0xe4_32, f0xe8_32, f0xec_32, f0xf0_32, … (20 in all) */

struct s_1413915c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413915c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413915c0_32) == 64, "");

struct s_1413915c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413915c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413915c0_33) == 32, "");

struct s_1413915c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413915c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413915c0_34) == 72, "");

struct s_1413915c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413915c0_35) == 112, "");

// 0x1413915c0 sub_1413915c0 (1745 bytes)
// likely: that there is no result (heuristic)
void sub_1413915c0(struct class_14200cf98 *this)
{
    struct s_1413915c0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53;
    uint32_t v11, v12, v13, v20;
    struct s_1413915c0_35 *v14;

    v1 = (struct s_1413915c0_32 *)this->f0x48_64;
    v2 = this->f0xe4_f32;
    v3 = this->f0xd8_f32;
    v4 = this->f0xf8_f32;
    v5 = this->f0xf4_f32;
    v6 = this->f0xfc_f32;
    v7 = this->f0xd4_f32;
    v8 = this->f0xe0_f32;
    v9 = this->f0xdc_f32;
    v10 = this->f0xf0_f32;
    if (v1 == NULL) {
        this->f0xdc_32 = 0x3f800000;
        this->f0xe0_64 = 0;
        this->f0xd8_32 = 0x3f800000;
        this->f0xd4_32 = 0x3f800000;
    } else {
        v11 = this->f0xa8_32;
        v12 = this->f0xac_32;
        v13 = this->f0xe8_32;
        v14 = *(ptr_u *)(*(uint64_u *)(v1->f0x38_64 + 24) + 64);
        v15 = as_f32((uint32_t)v_sitof32x4((uint128_t)(this->f0xb0_32 + v11))) * 20.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) * 20.0f;
        v16 = v14->f0x68_f32 - v14->f0x60_f32;
        v17 = v14->f0x6c_f32 - v14->f0x64_f32;
        v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)(this->f0xb4_32 + v12))) * 20.0f - as_f32((uint32_t)v_sitof32x4((uint128_t)v12)) * 20.0f;
        if (v13 == 0) {
            v19 = this->f0xcc_f32;
            v20 = this->f0xec_32;
            v21 = v15 * this->f0xd0_f32 * v19;
            v22 = v19 * v18;
            if (v20 <= 8) {
                switch ((int64_t)(int32_t)v20) {
                case 0:
                    this->f0xf0_32 = v_sitof32x4((uint128_t)(f32_to_i32_trunc((v16 * 0.5f - v21 * 0.5f) * 0.05f) * 20));
                    v23 = v17 * 0.5f - v22 * 0.5f;
                    this->f0xf4_32 = v_sitof32x4((uint128_t)(f32_to_i32_trunc(v23 * 0.05f) * 20));
                    break;
                case 1:
                    this->f0xf4_32 = 0;
                    this->f0xf0_32 = v_sitof32x4((uint128_t)(f32_to_i32_trunc((v16 * 0.5f - v21 * 0.5f) * 0.05f) * 20));
                    break;
                case 2:
                    this->f0xf4_f32 = v17 - v22;
                    this->f0xf0_32 = v_sitof32x4((uint128_t)(f32_to_i32_trunc((v16 * 0.5f - v21 * 0.5f) * 0.05f) * 20));
                    break;
                case 3:
                    this->f0xf0_32 = 0;
                    v24 = v17 * 0.5f - v22 * 0.5f;
                    this->f0xf4_32 = v_sitof32x4((uint128_t)(f32_to_i32_trunc(v24 * 0.05f) * 20));
                    break;
                case 4:
                    this->f0xf0_f32 = v16 - v21;
                    v25 = v17 * 0.5f - v22 * 0.5f;
                    this->f0xf4_32 = v_sitof32x4((uint128_t)(f32_to_i32_trunc(v25 * 0.05f) * 20));
                    break;
                case 5:
                    this->f0xf0_64 = 0;
                    break;
                case 6:
                    this->f0xf4_32 = 0;
                    this->f0xf0_f32 = v16 - v21;
                    break;
                case 7:
                    this->f0xf0_32 = 0;
                    this->f0xf4_f32 = v17 - v22;
                    break;
                case 8:
                    this->f0xf0_f32 = v16 - v21;
                    this->f0xf4_f32 = v17 - v22;
                    break;
                default:
                    __unreachable();
                }
            }
            this->f0xf8_f32 = v21 + this->f0xf0_f32;
            this->f0xfc_f32 = v22 + this->f0xf4_f32;
            v26 = this->f0xcc_f32;
            v27 = this->f0xf4_f32 * 0.05f;
            this->f0xe0_f32 = this->f0xf0_f32 * 0.05f;
            v28 = v26 * this->f0xd0_f32;
            this->f0xe4_f32 = v27;
            this->f0xdc_f32 = v26;
            this->f0xd8_f32 = v28;
        } else {
            if (v13 != 1) {
                if (v13 == 2) {
                    this->f0xf0_64 = 0;
                    v29 = v16 + this->f0xf0_f32;
                    this->f0xf8_f32 = v29;
                    v30 = v17 + this->f0xf4_f32;
                    this->f0xfc_f32 = v30;
                    this->f0xe0_64 = 0;
                    if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
                        v31 = (v29 - this->f0xf0_f32) / v15;
                    } else {
                        v31 = 0.0f;
                    }
                    this->f0xd8_f32 = v31;
                    if (f32_unordered(v18, 0.0f) || f32_lessgreater(v18, 0.0f)) {
                        this->f0xdc_f32 = (v30 - this->f0xf4_f32) / v18;
                        goto L_b42;
                    }
                    this->f0xdc_32 = 0;
                    goto L_b42;
                }
                if (v13 != 3) goto L_b42;
            }
            v32 = v15 * this->f0xd0_f32;
            if ((v13 != 1 || !(v18 / v17 > v32 / v16)) && (v13 != 3 || !(v32 / v16 > v18 / v17))) {
                this->f0xf4_32 = 0;
                v33 = v32 * v17 / v18;
                v34 = v16 * 0.5f - v33 * 0.5f;
                this->f0xf0_f32 = v34;
                this->f0xf8_f32 = v33 + v34;
                this->f0xfc_f32 = v17 + this->f0xf4_f32;
                v35 = this->f0xf0_f32 * 0.05f;
                this->f0xe4_32 = 0;
                this->f0xe0_f32 = v35;
                if (f32_unordered(v18, 0.0f) || f32_lessgreater(v18, 0.0f)) {
                    v36 = v17 / v18;
                } else {
                    v36 = 0.0f;
                }
                this->f0xdc_f32 = v36;
                this->f0xd8_f32 = v36 * this->f0xd0_f32;
            } else {
                this->f0xf0_32 = 0;
                v37 = v16 * v18 / v32;
                this->f0xf4_f32 = v17 * 0.5f - v37 * 0.5f;
                this->f0xf8_f32 = v16 + this->f0xf0_f32;
                this->f0xfc_f32 = v37 + this->f0xf4_f32;
                v38 = this->f0xf4_f32 * 0.05f;
                this->f0xe0_32 = 0;
                this->f0xe4_f32 = v38;
                if (f32_unordered(v15, 0.0f) || f32_lessgreater(v15, 0.0f)) {
                    v39 = v16 / v15;
                } else {
                    v39 = 0.0f;
                }
                this->f0xd8_f32 = v39;
                this->f0xdc_f32 = v39 / this->f0xd0_f32;
            }
        }
    L_b42:
        v40 = this->f0xdc_f32;
        if (f32_unordered(v40, 0.0f) || f32_lessgreater(v40, 0.0f)) {
            v41 = 1.0f / v40;
        } else {
            v41 = 0.005f;
        }
        v42 = this->f0xd8_f32;
        if (f32_unordered(v42, 0.0f)) {
            v43 = 1.0f / v42;
            this->f0xd4_f32 = f32_max_x86(v43, v41);
        } else {
            if (!f32_lessgreater(v42, 0.0f)) {
                v44 = 0.005f;
            } else {
                v44 = 1.0f / v42;
            }
            this->f0xd4_f32 = f32_max_x86(v44, v41);
        }
    }
    sub_14138dfa0(this);
    v45 = this->f0xf0_f32;
    if (f32_unordered(v10, v45) || f32_lessgreater(v10, v45)) {
        sub_141391550(this);
        return;
    }
    v46 = this->f0xf8_f32;
    if (f32_unordered(v4, v46) || f32_lessgreater(v4, v46)) {
        sub_141391550(this);
        return;
    }
    v47 = this->f0xf4_f32;
    if (f32_unordered(v5, v47) || f32_lessgreater(v5, v47)) {
        sub_141391550(this);
        return;
    }
    v48 = this->f0xfc_f32;
    if (f32_unordered(v6, v48) || f32_lessgreater(v6, v48)) {
        sub_141391550(this);
        return;
    }
    v49 = this->f0xe0_f32;
    if (f32_unordered(v8, v49) || f32_lessgreater(v8, v49)) {
        sub_141391550(this);
        return;
    }
    v50 = this->f0xe4_f32;
    if (f32_unordered(v2, v50) || f32_lessgreater(v2, v50)) {
        sub_141391550(this);
        return;
    }
    v51 = this->f0xd8_f32;
    if (f32_unordered(v3, v51) || f32_lessgreater(v3, v51)) {
        sub_141391550(this);
        return;
    }
    v52 = this->f0xdc_f32;
    if (!f32_unordered(v9, v52) && !f32_lessgreater(v9, v52)) {
        v53 = this->f0xd4_f32;
        if (!f32_unordered(v7, v53) && !f32_lessgreater(v7, v53)) {
            return;
        }
    }
    sub_141391550(this);
    return;
}
