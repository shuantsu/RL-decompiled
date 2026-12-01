/* class_141c3a938::vf92 @ 0x140603cf0
 * name: class_141c3a938::vf92 (vtable); C name class_141c3a938__vf92
 * 1492 bytes, 59 blocks, 334 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140603d11 (indirect)
 *   0x140603d49 sub_1405d8020
 *   0x1406042ae class_141c36140::vf92
 * structure: 24 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141c3a938 (slot 92, overrides class_141c36140::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c3a938 vtable_141c3a938 [code]
 * interface:
 *   signature: void class_141c3a938__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3a938; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x1a8_64, f0x1c0_32, f0x1c0_64, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1d8_32, f0x1dc_32 */

struct s_140603cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[36];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[36];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[36];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[36];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[36];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[36];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t _pad_0x114[36];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[36];
    union { uint32_t f0x160_32; float f0x160_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603cf0_32) == 356, "");

// 0x140603cf0 class_141c3a938__vf92 (1492 bytes)
// likely: that there is no result (heuristic)
void class_141c3a938__vf92(struct class_141c3a938 *this, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v46, v47, v48, v49, v50, v51, v52, v53;
    uint32_t v24, v44;
    struct s_140603cf0_32 *v25, *v34, *v45;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    this->vt->vf125(this, shadow_0) /* likely */;
    v1 = *(float_u *)shadow_0;
    v2 = this->f0x1c0_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = *(float_u *)&shadow_0[4];
        v4 = this->f0x1c4_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            if ((this->f0x90_8 & 2) == 0) {
                class_141c36140__vf92((struct class_141c36140 *)this, a2);
                return;
            }
            v5 = v3;
            goto L_b7;
        }
    }
    sub_1405d8020(this);
    v1 = *(float_u *)shadow_0;
    this->f0x1c0_64 = *(uint64_u *)shadow_0;
    v5 = *(float_u *)&shadow_0[4];
L_b7:
    if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1728 != 0) {
        v6 = this->f0x1d8_f32;
        if (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f)) {
            v1 = v1 - v6;
            if (!(v1 > 2.0f)) {
                if (-2.0f > v1) {
                    v1 = v1 + 4.0f;
                }
            } else {
                v1 = v1 + -4.0f;
            }
        }
        v7 = this->f0x1dc_f32;
        if (f32_unordered(v7, 0.0f) || f32_lessgreater(v7, 0.0f)) {
            v8 = v5 - v7;
            if (!(v8 > 2.0f)) {
                if (!(-2.0f > v8)) {
                    v5 = v8;
                } else {
                    v5 = v8 + 4.0f;
                }
            } else {
                v5 = v8 + -4.0f;
            }
        }
    }
    if (!(0.0f > v1)) {
        v9 = this->f0x1cc_f32;
        if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
            v10 = v1 / v9;
        } else {
            v10 = 0.0f;
        }
    } else {
        v11 = this->f0x1c8_f32;
        if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
            v10 = v1 / as_f32(as_u32(v11) & 0x7fffffff);
        } else {
            v10 = 0.0f;
        }
    }
    if (!(0.0f > v5)) {
        v12 = this->f0x1d4_f32;
        if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f)) {
            v13 = v5 / v12;
        } else {
            v13 = 0.0f;
        }
    } else {
        v14 = this->f0x1d0_f32;
        if (f32_unordered(v14, 0.0f) || f32_lessgreater(v14, 0.0f)) {
            v13 = v5 / as_f32(as_u32(v14) & 0x7fffffff);
        } else {
            v13 = 0.0f;
        }
    }
    if (!(-1.0f > v10)) {
        v15 = f32_min_x86(v10, 1.0f);
    } else {
        v15 = -1.0f;
    }
    *(float_u *)shadow_0 = v15;
    if (-1.0f > v13) {
        v16 = -1.0f;
    } else {
        v16 = f32_min_x86(v13, 1.0f);
    }
    *(float_u *)&shadow_0[4] = v16;
    if (v15 >= 0.0f) {
        if (v16 >= 0.0f) {
            v17 = 1.0f - v15;
            *(float_u *)(this->f0x1a8_64 + 192) = (v15 * 0.0f + 0.0f - v17) * v16 + v17;
            v18 = *(float_u *)shadow_0;
            v19 = v18 + 0.0f;
            *(float_u *)(this->f0x1a8_64 + 312) = (v18 * 0.0f + 0.0f - v19) * *(float_u *)&shadow_0[4] + v19;
            v20 = *(float_u *)shadow_0;
            v21 = v20 * 0.0f + 0.0f;
            *(float_u *)(this->f0x1a8_64 + 152) = (1.0f - v20 - v21) * *(float_u *)&shadow_0[4] + v21;
            v22 = *(float_u *)shadow_0;
            v23 = v22 * 0.0f + 0.0f;
            *(float_u *)(this->f0x1a8_64 + 272) = (v22 + 0.0f - v23) * *(float_u *)&shadow_0[4] + v23;
            *(uint32_u *)(this->f0x1a8_64 + 32) = 0;
            *(uint32_u *)(this->f0x1a8_64 + 72) = 0;
            *(uint32_u *)(this->f0x1a8_64 + 112) = 0;
            *(uint32_u *)(this->f0x1a8_64 + 232) = 0;
            v24 = 0;
            *(uint32_u *)(this->f0x1a8_64 + 352) = v24;
            class_141c36140__vf92((struct class_141c36140 *)this, a2);
            return;
        }
        if (0.0f > v16) {
            v25 = (struct s_140603cf0_32 *)this->f0x1a8_64;
            v26 = v16 + 1.0f;
            v27 = 1.0f - v15;
            *(float_u *)&shadow_0[4] = v26;
            v25->f0xe8_f32 = (v15 * 0.0f + 0.0f - v27) * v26 + v27;
            v28 = *(float_u *)shadow_0;
            v29 = v28 + 0.0f;
            *(float_u *)(this->f0x1a8_64 + 352) = (v28 * 0.0f + 0.0f - v29) * *(float_u *)&shadow_0[4] + v29;
            v30 = *(float_u *)shadow_0;
            v31 = v30 * 0.0f + 0.0f;
            *(float_u *)(this->f0x1a8_64 + 192) = (1.0f - v30 - v31) * *(float_u *)&shadow_0[4] + v31;
            v32 = *(float_u *)shadow_0;
            v33 = v32 * 0.0f + 0.0f;
            *(float_u *)(this->f0x1a8_64 + 312) = (v32 + 0.0f - v33) * *(float_u *)&shadow_0[4] + v33;
            *(uint32_u *)(this->f0x1a8_64 + 32) = 0;
            *(uint32_u *)(this->f0x1a8_64 + 72) = 0;
            *(uint32_u *)(this->f0x1a8_64 + 112) = 0;
            *(uint32_u *)(this->f0x1a8_64 + 152) = 0;
            *(uint32_u *)(this->f0x1a8_64 + 272) = 0;
            class_141c36140__vf92((struct class_141c36140 *)this, a2);
            return;
        }
    }
    if (!(0.0f > v15)) {
        class_141c36140__vf92((struct class_141c36140 *)this, a2);
        return;
    }
    if (!(v16 >= 0.0f)) {
        if (!(0.0f > v16)) {
            class_141c36140__vf92((struct class_141c36140 *)this, a2);
            return;
        }
        v34 = (struct s_140603cf0_32 *)this->f0x1a8_64;
        v35 = v16 + 1.0f;
        v36 = v15 + 1.0f;
        *(float_u *)&shadow_0[4] = v35;
        *(float_u *)shadow_0 = v36;
        v37 = 1.0f - v36;
        v34->f0x70_f32 = (v36 * 0.0f + 0.0f - v37) * v35 + v37;
        v38 = *(float_u *)shadow_0;
        v39 = v38 + 0.0f;
        *(float_u *)(this->f0x1a8_64 + 232) = (v38 * 0.0f + 0.0f - v39) * *(float_u *)&shadow_0[4] + v39;
        v40 = *(float_u *)shadow_0;
        v41 = v40 * 0.0f + 0.0f;
        *(float_u *)(this->f0x1a8_64 + 72) = (1.0f - v40 - v41) * *(float_u *)&shadow_0[4] + v41;
        v42 = *(float_u *)shadow_0;
        v43 = v42 * 0.0f + 0.0f;
        *(float_u *)(this->f0x1a8_64 + 192) = (v42 + 0.0f - v43) * *(float_u *)&shadow_0[4] + v43;
        *(uint32_u *)(this->f0x1a8_64 + 32) = 0;
        *(uint32_u *)(this->f0x1a8_64 + 152) = 0;
        v44 = 0;
    } else {
        v45 = (struct s_140603cf0_32 *)this->f0x1a8_64;
        v46 = v15 + 1.0f;
        *(float_u *)shadow_0 = v46;
        v47 = 1.0f - v46;
        v45->f0x48_f32 = (v46 * 0.0f + 0.0f - v47) * v16 + v47;
        v48 = *(float_u *)shadow_0;
        v49 = v48 + 0.0f;
        *(float_u *)(this->f0x1a8_64 + 192) = (v48 * 0.0f + 0.0f - v49) * *(float_u *)&shadow_0[4] + v49;
        v50 = *(float_u *)shadow_0;
        v51 = v50 * 0.0f + 0.0f;
        *(float_u *)(this->f0x1a8_64 + 32) = (1.0f - v50 - v51) * *(float_u *)&shadow_0[4] + v51;
        v52 = *(float_u *)shadow_0;
        v53 = v52 * 0.0f + 0.0f;
        *(float_u *)(this->f0x1a8_64 + 152) = (v52 + 0.0f - v53) * *(float_u *)&shadow_0[4] + v53;
        *(uint32_u *)(this->f0x1a8_64 + 112) = 0;
        *(uint32_u *)(this->f0x1a8_64 + 232) = 0;
        v44 = 0;
    }
    *(uint32_u *)(this->f0x1a8_64 + 272) = v44;
    *(uint32_u *)(this->f0x1a8_64 + 312) = v44;
    *(uint32_u *)(this->f0x1a8_64 + 352) = v44;
    class_141c36140__vf92((struct class_141c36140 *)this, a2);
    return;
}
