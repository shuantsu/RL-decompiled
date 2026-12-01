/* class_141eaf270::vf213 @ 0x140ec4180
 * name: class_141eaf270::vf213 (vtable); C name class_141eaf270__vf213
 * 809 bytes, 30 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec42d5 sub_140f47a30
 *   0x140ec4377 sub_14036f8c0
 *   0x140ec43fd (indirect)
 *   0x140ec4435 sub_1403a9c70
 *   0x140ec4446 (indirect)
 *   0x140ec445f (indirect)
 *   0x140ec4479 sub_140ee5ad0
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142516cd8 g_142516cd8 read 8
 * class: class_141eaf270 (slot 213, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 213 of 0x141eaf270 vtable_141eaf270 [code]
 *   slot 213 of 0x141eaf928 vtable_141eaf928 [code]
 * interface:
 *   signature: void class_141eaf270__vf213(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eaf270; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0x27c_8, f0x288_64, f0x3d0_64, f0x40c_8, f0x40c_32, f0x42c_32, f0x4cc_32, f0x4d0_32, f0x538_32 */

struct s_140ec4180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ec4180_34 * */
    uint8_t _pad_0x58[1432];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
    uint8_t _pad_0x5fc[692];
    union { uint32_t f0x8b0_32; float f0x8b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4180_32) == 2228, "");

struct s_140ec4180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1520];
    union { uint32_t f0x5f0_32; float f0x5f0_f32; };
    union { uint32_t f0x5f4_32; float f0x5f4_f32; };
    union { uint32_t f0x5f8_32; float f0x5f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4180_33) == 1532, "");

struct s_140ec4180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ec4180_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4180_34) == 136, "");

// 0x140ec4180 class_141eaf270__vf213 (809 bytes)
// likely: that there is no result (heuristic)
void class_141eaf270__vf213(struct class_141eaf270 *this, uint128_t a2)
{
    struct s_140ec4180_32 *v1;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v24, v25, v26;
    struct s_140ec4180_33 *v3, *v23;
    uint64_t v17, v27;
    struct s_140ec4180_34 *v19;
    uint8_t v21;
    uint128_t v22;
    uint8_t local_88[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ec4180_32 *)this->f0x3d0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x5f0_f32;
    v3 = (struct s_140ec4180_33 *)this->f0x288_64;
    v4 = v3->f0x5f0_f32 - v2;
    v5 = v3->f0x5f4_f32 - v1->f0x5f4_f32;
    v6 = v3->f0x5f8_f32 - v1->f0x5f8_f32;
    v7 = v5 * v5 + v4 * v4 + v6 * v6;
    if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v8 = 1.0f / f32_sqrt(v7);
            v9 = v4 * v8;
            v5 = v5 * v8;
            v6 = v6 * v8;
            v10 = v9;
            v11 = v5;
            v12 = v6;
        } else {
            v10 = 0.0f;
            v11 = 0.0f;
            v6 = 0.0f;
            v9 = 0.0f;
            v5 = 0.0f;
            v12 = 0.0f;
        }
    } else {
        *(float_u *)local_88 = v4;
        *(float_u *)&local_88[4] = v5;
        v10 = v4;
        v11 = v5;
        v9 = *(float_u *)local_88;
        v12 = v6;
    }
    v13 = this->f0x4cc_f32;
    v14 = v13 * v10 + v2;
    v15 = v13 * v11 + v1->f0x5f4_f32;
    v16 = v13 * v6 + v1->f0x5f8_f32;
    v17 = sub_140f47a30();
    if (v17 == 0) {
        v18 = v1->f0x8b0_f32;
        v14 = v18 * v9 + v14;
        v15 = v18 * v5 + v15;
        v16 = v18 * v12 + v16;
    } else {
        v19 = (struct s_140ec4180_34 *)v1->f0x50_64;
        while (v19 != NULL) {
            if ((uint64_t)v19 == v17) {
                v20 = v1->f0x8b0_f32;
                v14 = v20 * v9 + v14;
                v15 = v20 * v5 + v15;
                v16 = v20 * v12 + v16;
                goto L_b13;
            }
            v19 = (struct s_140ec4180_34 *)v19->f0x80_64;
        }
        v1 = NULL;
    }
L_b13:
    v21 = this->f0x27c_8;
    if (v21 == 0) {
        shadow_0 = 0;
        v22 = sub_14036f8c0((void *)this + 1104, a2, &shadow_0, 0);
        if ((this->f0x40c_8 & 0x10) == 0) {
            v23 = (struct s_140ec4180_33 *)this->f0x288_64;
            v24 = v23->f0x5f0_f32 - v14;
            v25 = v23->f0x5f4_f32 - v15;
            v26 = v23->f0x5f8_f32 - v16;
            if (!(as_f32((uint32_t)v22) * as_f32((uint32_t)v22) >= v25 * v25 + v24 * v24 + v26 * v26)) {
                if (!(as_f32((uint32_t)v22) > this->f0x42c_f32)) {
                    return;
                }
                if (this->f0xcb_8 == 3) {
                    sub_140ee5ad0(this);
                    return;
                }
                return;
            }
        }
        this->vt->vf214(this, 1) /* likely */;
        if ((uint8_t)(this->f0x40c_32 & 6) != 6 || v1 == NULL || this->f0xcb_8 != 3) {
            return;
        }
        v27 = (uint64_t)this->vt->vf67;
        ((fn_t)v27)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516cd8, 0), 0, 0) /* likely */;
        return;
    }
    if (v21 != 1) {
        return;
    }
    if ((this->f0x40c_8 & 2) != 0) {
        this->vt->vf214(this, 0) /* likely */;
    }
    if (!(as_f32((uint32_t)a2) - this->f0x538_f32 >= this->f0x4d0_f32)) {
        return;
    }
    sub_140ee5ad0(this);
    return;
}
