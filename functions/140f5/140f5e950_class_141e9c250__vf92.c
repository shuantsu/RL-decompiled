/* class_141e9c250::vf92 @ 0x140f5e950
 * name: class_141e9c250::vf92 (vtable); C name class_141e9c250__vf92
 * 800 bytes, 26 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5e9f5 sub_14036c520
 *   0x140f5ea10 sub_140375a70
 * tail calls:
 *   sub_140602550
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 addr|arg
 * class: class_141e9c250 (slot 92, overrides sub_140602550) [likely]
 * vtable slots:
 *   slot 92 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: void class_141e9c250__vf92(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9c250; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x148_32, f0x14c_32, f0x1a8_32, f0x1ac_32 */

struct s_140f5e950_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140f5e950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e950_32) == 152, "");

struct s_140f5e950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5e950_33) == 436, "");

// 0x140f5e950 class_141e9c250__vf92 (800 bytes)
// likely: that there is no result (heuristic)
void class_141e9c250__vf92(struct class_141e9c250 *this, float a2)
{
    struct s_140f5e950_32 *v1;
    float v2, v3, v5, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_140f5e950_33 *v4;
    uint64_t v6;
    uint128_t v7, v8, v10;
    uint8_t local_f8[8];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_140f5e950_32 *)this->f0x88_64;
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
    } else {
        v4 = (struct s_140f5e950_33 *)v1->f0x90_64;
        if (v4 == NULL) {
            v2 = 0.0f;
            v3 = 0.0f;
        } else {
            v5 = v4->f0x1b0_f32;
            v6 = v4->f0x1a8_64;
            sub_14036c520(local_e8, (void *)v4 + 156, &g_1423e7980);
            v7 = sub_140375a70(0, local_d8, local_c8, local_b8);
            *(uint64_u *)local_f8 = v6;
            v8 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
            v9 = *(float_u *)&local_f8[4];
            v10 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
            v11 = as_f32((uint32_t)v7) * as_f32((uint32_t)v6) + as_f32((uint32_t)__clobbered_xmm1) * v9 + as_f32((uint32_t)__clobbered_xmm2) * v5 + as_f32((uint32_t)__clobbered_xmm3);
            v12 = as_f32((uint32_t)v8) * as_f32((uint32_t)v6) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v9 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v5 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
            v13 = as_f32((uint32_t)(insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v6) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v9 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v5 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            if (!(v11 >= 0.0f)) {
                v14 = v11 - v13;
            } else {
                v14 = v13 + v11;
            }
            if (!f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
                if (!f32_unordered(v12, 0.0f) && !f32_lessgreater(v12, 0.0f)) {
                    v2 = 0.0f;
                    v3 = 0.0f;
                    goto L_b20;
                }
            }
            v15 = v14 * v14 + v12 * v12 + 0.0f;
            if (f32_unordered(v15, 1.0f) || f32_lessgreater(v15, 1.0f)) {
                if (!(1e-8f > v15)) {
                    v16 = 1.0f / f32_sqrt(v15);
                    v17 = v16 * v14;
                    v18 = v16 * v12;
                } else {
                    v17 = 0.0f;
                    v18 = 0.0f;
                }
            } else {
                v17 = v14;
                v18 = v12;
            }
            v19 = this->f0x1ac_f32;
            v20 = v14 / (v19 * v17);
            if (!(-1.0f > v20)) {
                v3 = f32_min_x86(v20, 1.0f);
            } else {
                v3 = -1.0f;
            }
            v21 = v12 / (v19 * v18);
            if (-1.0f > v21) {
                v2 = -1.0f;
            } else {
                v2 = f32_min_x86(v21, 1.0f);
            }
        L_b20:;
        }
    }
    v22 = this->f0x1a8_f32;
    if (!(v22 > 0.0f)) {
        this->f0x14c_f32 = v2;
    } else {
        v23 = f32_min_x86(v22 * a2, 1.0f);
        v3 = (this->f0x148_f32 - v3) * v23 + v3;
        this->f0x14c_f32 = (this->f0x14c_f32 - v2) * v23 + v2;
    }
    this->f0x148_f32 = v3;
    sub_140602550(this); return;
}
