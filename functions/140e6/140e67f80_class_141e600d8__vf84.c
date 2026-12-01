/* class_141e600d8::vf84 @ 0x140e67f80
 * name: class_141e600d8::vf84 (vtable); C name class_141e600d8__vf84
 * 674 bytes, 47 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e67f91 sub_140e65ea0
 *   0x140e67fcf (indirect)
 *   0x140e68076 sub_1402f1d60
 *   0x140e6808f sub_1402f0540
 *   0x140e680a8 sub_1402f1d60
 *   0x140e680c1 sub_1402f0540
 *   0x140e6812e (indirect)
 *   0x140e681c8 sub_1403a9c70
 *   0x140e681db (indirect)
 *   0x140e68212 sub_1405dc920
 * structure: 25 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142512900 g_142512900 read 8
 * class: class_141e600d8 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141e600d8 vtable_141e600d8 [code]
 * interface:
 *   signature: void class_141e600d8__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e600d8; /* likely: a class, its layout is in types.h; fields used here: f0xb4_8, f0xb4_32, f0xc0_32, f0xc4_32, f0x148_32, f0x14c_32, f0x170_32, f0x174_32, f0x194_32, f0x198_32, f0x1a8_64, f0x1b0_32 */

// 0x140e67f80 class_141e600d8__vf84 (674 bytes)
// likely: that there is no result (heuristic)
void class_141e600d8__vf84(struct class_141e600d8 *this, uint128_t a2)
{
    uint8_t v1;
    float v2, v4, v6, v7, v8, v9, v13, v14, v19, v21, v23;
    uint32_t v3, v22, v24, v28, v29;
    bool v5;
    void *v10, *v12, *v25;
    uint128_t v11;
    uint64_t v15, v17, v18, v26, v27;
    int32_t v16, v20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140e65ea0(this, a2);
    v1 = this->f0xb4_32;
    if ((v1 & 0x30) == 0) {
        return;
    }
    if ((v1 & 8) != 0) {
        this->vt->vf95(this) /* likely */;
    } else if ((v1 & 0x10) != 0) {
        v2 = this->f0x170_f32;
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            this->vt->vf95(this) /* likely */;
        }
    }
    v3 = this->f0xb4_32;
    v4 = as_f32((uint32_t)a2) + this->f0x170_f32;
    this->f0x170_f32 = v4;
    v5 = (v3 & 0x20) == 0;
    if (!v5) {
        this->f0x174_f32 = as_f32((uint32_t)a2) + this->f0x174_f32;
    }
    if (this->f0x1b0_32 != 0) {
        v6 = this->f0xc0_f32;
        if (!(v6 > 0.0f)) {
            v7 = 1.0f;
        } else {
            v7 = f32_min_x86(v4 / v6, 1.0f);
        }
        if (v5) {
            v8 = 1.0f;
        } else {
            v9 = this->f0xc4_f32;
            if (!(v9 > 0.0f)) {
                v8 = 1.0f;
            } else {
                v8 = 1.0f - f32_min_x86(this->f0x174_f32 / v9, 1.0f);
            }
        }
        v10 = (void *)this + 208;
        if ((uint32_t)sub_1402f1d60(v10) == 0) {
            v11 = 0x3f800000;
        } else {
            v11 = sub_1402f0540(v10, 0.0, 0, 0);
        }
        v12 = (void *)this + 248;
        this->f0x148_32 = v11;
        if ((uint32_t)sub_1402f1d60(v12) == 0) {
            v13 = 1.0f;
        } else {
            v13 = as_f32((uint32_t)sub_1402f0540(v12, 0.0, 0, 0));
        }
        v14 = this->f0x148_f32;
        this->f0x14c_f32 = v13;
        if (v14 > 0.0f || v13 > 0.0f) {
            if ((int32_t)this->f0x1b0_32 >= 1) {
                v15 = 0;
                v16 = 0;
                do {
                    v17 = this->f0x1a8_64 + v15;
                    v18 = *(uint64_u *)v17;
                    if (v18 == 0) goto continue_b28;
                    v19 = *(float_u *)(v17 + 8);
                    if (v19 > 0.0f) {
                        this->vt->vf96(this, v18, this->f0x170_32, v19 * f32_min_x86(v7, v8)) /* likely */;
                    }
                continue_b28:
                    v20 = v16 + 1;
                    v15 = v15 + 16;
                    v16 = v20;
                } while (v16 < (int32_t)this->f0x1b0_32);
            }
        }
    }
    if ((this->f0xb4_8 & 0x20) == 0) {
        v21 = this->f0x194_f32;
        if (!(v21 >= 0.0f)) {
            v22 = 0;
        } else if (!(this->f0x170_f32 >= v21)) {
            v22 = 0;
        } else {
            v22 = 1;
        }
        v23 = this->f0x198_f32;
        if (!(v23 >= 0.0f)) {
            v24 = 0;
        } else if (this->f0x170_f32 >= v23) {
            v24 = 1;
        } else {
            v24 = 0;
        }
        if (v22 != 0 && v24 != 0) {
            v25 = (void *)(uint64_t)this->vt;
            v26 = *(uint64_u *)&g_142512900;
            shadow_0 = this->f0xc4_32;
            v27 = *(uint64_u *)(v25 + 536);
            ((fn_t)v27)(this, sub_1403a9c70(this, v26, 0), &shadow_0, 0) /* likely */;
        }
    }
    v28 = this->f0xb4_32;
    if (((uint8_t)v28 & 0x20) != 0) {
        if (this->f0x174_f32 >= this->f0xc4_f32) {
            v29 = v28 & 0xffffffdf;
            this->f0xb4_32 = v29;
            if (((uint8_t)v29 & 2) != 0) {
                sub_1405dc920(this);
            }
        }
    }
    return;
}
