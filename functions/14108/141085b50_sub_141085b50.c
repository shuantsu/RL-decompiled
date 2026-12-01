/* sub_141085b50 @ 0x141085b50
 * 528 bytes, 35 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141085b8c (indirect)
 *   0x141085baa (indirect)
 *   0x141085bc8 (indirect)
 *   0x141085bf8 (indirect)
 *   0x141085cbe sub_14100a130
 * structure: 13 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 * class: class_141f20fe0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141085b50(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20fe0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_32, f0x38_32, f0x3c_32, f0x54_16 */

struct s_141085b50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    union { uint32_t f0x2f4_32; float f0x2f4_f32; };
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[3];
    uint8_t f0x2fd_8;
    uint8_t f0x2fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085b50_32) == 767, "");

struct s_141085b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085b50_33) == 8, "");

// 0x141085b50 sub_141085b50 (528 bytes)
// likely: the result (heuristic)
int32_t sub_141085b50(struct class_141f20fe0 *this)
{
    struct s_141085b50_32 *v1;
    void *v2;
    uint64_t v3, v7;
    uint32_t v4, v8, v11, v13, v14, v15, v19, v20, v21, v23, v24, v25, v26;
    float v5, v6;
    uint8_t v9;
    uint16_t v10, v16, v18, v27;
    bool v12, v22;
    struct s_141085b50_33 *v17;

    v1 = (struct s_141085b50_32 *)this->f0x18_64;
    v2 = (void *)(uint64_t)this->vt;
    if ((int8_t)v1->f0x2fd_8 > -1) {
        v3 = ((struct class_141f20fe0_vtbl *)v2)->vf34(this) /* likely */;
        v4 = (uint32_t)v3 * (uint64_t)v1->f0x2f4_32 / *(uint32_u *)&g_14238fe74;
    } else {
        if (v1->f0x2f8_16 == 0) {
            v5 = (float)(int64_t)(uint64_t)this->f0x28_32 * 1000.0f;
            v6 = v5 / (float)(int64_t)(uint64_t)(uint32_t)((struct class_141f20fe0_vtbl *)v2)->vf34(this) /* likely */;
        } else {
            v6 = as_f32((uint32_t)((struct class_141f20fe0_vtbl *)v2)->vf16__purecall(this) /* likely */);
        }
        v1 = (struct s_141085b50_32 *)this->f0x18_64;
        v7 = this->vt->vf34(this) /* likely */;
        v4 = f32_to_i64_trunc(v6 * v1->f0x2f4_f32 * ((float)(int64_t)(uint64_t)(uint32_t)v7 * 0.001f));
    }
    v8 = this->f0x38_32;
    v9 = v1->f0x2fe_8 & 1;
    v10 = *(uint16_u *)(this->f0x18_64 + 760);
    v11 = this->f0x3c_32;
    this->f0x54_16 = v10;
    v12 = v10 == 0;
    if (v12 || v10 >= 2) {
        if (v4 > v11 && v11 > v8) {
            v13 = v4 - v8;
            v14 = v11 - v8 + 1;
            v15 = v13 / v14;
            if (v15 < v10) {
                if (v10 != 0) {
                    v16 = v10 - (uint32_t)(uint16_t)v15;
                    goto L_b16;
                }
            } else if (!v12) {
                v16 = 1;
                v4 = v4 - (uint32_t)((uint64_t)v10 - 1) * v14;
                goto L_b17;
            }
            v16 = 0;
        L_b16:
            v4 = v8 + v13 % v14;
        L_b17:
            this->f0x54_16 = v16;
        }
    }
    if (v9 == 0) {
        return v4;
    }
    v17 = (struct s_141085b50_33 *)sub_14100a130((void *)this + 64, v4);
    if (v17 == NULL) {
        return v4;
    }
    v18 = this->f0x54_16;
    v19 = this->f0x3c_32;
    v20 = this->f0x38_32;
    v21 = v17->f0x4_32;
    v22 = v18 == 0;
    if ((!v22 && v18 < 2) || v21 <= v19 || v19 <= v20) {
        v23 = v21;
        return v23;
    }
    v24 = v21 - v20;
    v25 = v19 - v20 + 1;
    v26 = v24 / v25;
    if (v26 < v18) {
        if (v22) {
            v27 = 0;
        } else {
            v27 = v18 - (uint32_t)(uint16_t)v26;
        }
    } else {
        if (!v22) {
            this->f0x54_16 = 1;
            return v21 - (uint32_t)((uint64_t)v18 - 1) * v25;
        }
        v27 = 0;
    }
    this->f0x54_16 = v27;
    v23 = v20 + v24 % v25;
    return v23;
}
