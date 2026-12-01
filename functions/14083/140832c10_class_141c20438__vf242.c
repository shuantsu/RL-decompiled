/* class_141c20438::vf242 @ 0x140832c10
 * name: class_141c20438::vf242 (vtable); C name class_141c20438__vf242
 * 1771 bytes, 39 blocks, 366 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140832da1 (indirect)
 *   0x140832e8a sub_140735830
 *   0x14083307a (indirect)
 *   0x1408330ab (indirect)
 *   0x14083319b sub_140735830
 *   0x1408331c6 (indirect)
 *   0x1408331f1 sub_1407953d0
 *   0x140833219 sub_140735830
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140832c10: likely: the text leaves out a computation its likely facts hide: fmul at 0x1408331c1 from fsub at 0x1408331bd (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1408331c6
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 242, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 242 of 0x141c20438 vtable_141c20438 [code]
 *   slot 242 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 242 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 242 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 242 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 242 of 0x141eda310 vtable_141eda310 [code]
 *   slot 242 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 242 of 0x141edb440 vtable_141edb440 [code]
 *   slot 242 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 242 of 0x141edc570 vtable_141edc570 [code]
 *   slot 242 of 0x141edce08 vtable_141edce08 [code]
 *   slot 242 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf242(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf244 at 0x14083808f, through class_141c20438::vf242
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x90_64, f0x94_32, f0x98_32, f0x100_32, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b4_64, f0x1b8_32, f0x1bc_32, f0x364_32, f0x398_64, … (17 in all) */

struct s_140832c10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64;
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t _pad_0x2b4[16];
    union { uint32_t f0x2c4_32; float f0x2c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140832c10_32) == 712, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140832c10 class_141c20438__vf242 (1771 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf242(struct class_141c20438 *this, uint128_t a2)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v16, v17, v18, v19, v21, v22, v23, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50,
        v51, v52, v53, v54;
    uint64_t v5, v15, v35;
    uint128_t v10;
    struct s_140832c10_32 *v11, *v14;
    void *v12, *v49;
    uint32_t v13, v24;
    struct s_140737860_0 *v20;
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint128_t local_108;
    uint8_t local_f8[24];
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;

    v1 = this->f0x1b4_f32;
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        v2 = this->f0x1b8_f32;
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            v3 = this->f0x1bc_f32;
            if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
                v4 = this->f0x1bc_f32;
                v5 = this->f0x1b4_64;
                goto L_b13;
            }
        }
    }
    v6 = this->f0x1b8_f32;
    v7 = this->f0x1bc_f32;
    v8 = v6 * v6 + v1 * v1 + v7 * v7;
    if (f32_unordered(v8, 1.0f) || f32_lessgreater(v8, 1.0f)) {
        if (!(1e-8f > v8)) {
            v9 = 1.0f / f32_sqrt(v8);
            v4 = v9 * v7;
            v5 = v_shuffle32x4(insert128(0x3f800000, as_u32(v9 * v1), 0, 32), insert128(0x3f800000, as_u32(v9 * v6), 0, 32), 0, 4, 1, 5);
        } else {
            v4 = 0.0f;
            v5 = 0;
        }
    } else {
        v4 = this->f0x1bc_f32;
        v5 = this->f0x1b4_64;
    }
L_b13:
    v10 = this->f0x364_32;
    local_120 = as_u32(v4);
    v11 = (struct s_140832c10_32 *)this->f0x1a0_64;
    local_128 = v5;
    this->vt->vf260(this, &local_128, a2, v10, v11->f0x2c4_f32 * 0.5f, 1, 0, 0) /* likely */;
    this->f0x100_32 = this->f0x100_32 & 0xfffffbff;
    v12 = (void *)this + 156;
    v13 = this->f0x98_32;
    *(uint64_u *)local_148 = this->f0x90_64;
    local_140 = v13;
    v14 = (struct s_140832c10_32 *)this->f0x1a0_64;
    v15 = v14->f0x2a8_64;
    v16 = v14->f0x2b0_f32;
    v17 = as_f32((uint32_t)v15) + this->f0x1a8_f32;
    *(uint64_u *)local_138 = v15;
    v18 = as_f32((uint32_t)(v15 >> 32)) + this->f0x1ac_f32;
    *(uint64_u *)&local_f8[16] = 0;
    local_e0 = 0x3f800000;
    local_dc = 0xffffffff;
    local_168 = as_u32(v17 * as_f32((uint32_t)a2));
    v19 = v16 + this->f0x1b0_f32;
    v20 = *(ptr_u *)&g_1424ffc98;
    local_164 = as_u32(v18 * as_f32((uint32_t)a2));
    *(uint128_u *)local_f8 = 0;
    local_c8 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0xffffffff;
    local_160 = as_u32(v19 * as_f32((uint32_t)a2));
    local_108 = 0;
    local_d8 = 0;
    local_a4 = 0;
    sub_140735830(v20, this, &local_168, v12, 0, &local_108);
    if (!(1.0f > as_f32(local_e0))) {
        this->f0x398_64 = 0;
        this->f0x3a0_32 = 0x3f800000;
    } else {
        v21 = as_f32(local_164);
        v22 = as_f32(local_168);
        v23 = as_f32(local_160);
        v24 = *(uint32_u *)&local_f8[20];
        this->f0x398_64 = *(uint64_u *)&local_f8[12];
        this->f0x3a0_32 = v24;
        local_118 = 0;
        local_110 = 0xbf800000;
        v25 = v21 * v21 + v22 * v22 + v23 * v23;
        if (f32_unordered(v25, 1.0f) || f32_lessgreater(v25, 1.0f)) {
            if (!(1e-8f > v25)) {
                v26 = 1.0f / f32_sqrt(v25);
                *(float_u *)local_178 = v26 * v22;
                *(float_u *)&local_178[4] = v26 * v21;
                local_170 = as_u32(v26 * v23);
            } else {
                *(uint64_u *)local_178 = 0;
                local_170 = 0;
            }
        } else {
            *(float_u *)local_178 = v22;
            *(float_u *)&local_178[4] = v21;
            local_170 = as_u32(v23);
        }
        v27 = this->f0x1a8_f32;
        v28 = this->f0x1ac_f32;
        v29 = this->f0x1b0_f32;
        v30 = v28 * v28 + v27 * v27 + v29 * v29;
        if (f32_unordered(v30, 1.0f) || f32_lessgreater(v30, 1.0f)) {
            if (!(1e-8f > v30)) {
                v31 = 1.0f / f32_sqrt(v30);
                v32 = v31 * v27;
                v33 = v31 * v28;
                v34 = v31 * v29;
            } else {
                v32 = 0.0f;
                v33 = 0.0f;
                v34 = 0.0f;
            }
        } else {
            v35 = this->f0x1a8_64;
            *(uint64_u *)local_138 = v35;
            v32 = *(float_u *)local_138;
            v33 = as_f32((uint32_t)(v35 >> 32));
            v34 = v29;
        }
        v36 = v33 * 0.0f + v32 * 0.0f - v34;
        if (!(0.2f > as_f32((uint32_t)((uint128_t)v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || !(0.5f > v36) || !(v36 > -0.2f)) {
            this->vt->vf124(this, &local_108) /* likely */;
            v37 = as_f32(local_164);
            v38 = as_f32(local_168);
            v39 = as_f32(local_160);
            v40 = *(float_u *)&local_f8[16];
            v41 = *(float_u *)&local_f8[12];
            v42 = *(float_u *)&local_f8[20];
            v43 = 1.0f - as_f32(local_e0);
            *(uint64_u *)local_138 = *(uint64_u *)&local_f8[12];
            local_130 = as_u32(v42);
            v44 = v40 * v37 + v41 * v38 + v39 * v42;
            v45 = (v38 - v44 * v41) * v43;
            v46 = (v37 - v44 * v40) * v43;
            v47 = (v39 - v44 * v42) * v43;
            local_158 = as_u32(v45);
            local_154 = as_u32(v46);
            local_150 = as_u32(v47);
            if (v37 * v46 + v38 * v45 + v39 * v47 >= 0.0f) {
                sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_158, v12, 0, &local_108);
                v48 = as_f32(local_e0);
                if (1.0f > v48) {
                    ((fn_t)(uint64_t)this->vt->vf124)(this, &local_108, insert128(0x3f800000, as_u32((1.0f - v48) * as_f32((uint32_t)a2)), 0, 32));
                    sub_1407953d0(this, local_178, &local_158, &local_f8[12], local_138, local_e0);
                    sub_140735830(*(uint64_u *)&g_1424ffc98, this, &local_158, v12, 0, &local_108);
                }
            }
        } else {
            v49 = (void *)(uint64_t)this->vt;
            v50 = this->f0x98_f32;
            v51 = 1.0f - as_f32(local_e0);
            local_158 = as_u32(v51 * v22);
            local_154 = as_u32(v51 * v21);
            local_150 = as_u32(v51 * v23);
            ((struct class_141c20438_vtbl *)v49)->vf133(this, &local_118, local_178, &local_158, &local_108) /* likely */;
            local_140 = as_u32(as_f32(local_140) - v50 + this->f0x98_f32);
        }
    }
    if ((this->f0x100_32 & 0x400) == 0) {
        v52 = this->f0x98_f32 - as_f32(local_140);
        v53 = 1.0f / as_f32((uint32_t)a2);
        v54 = (this->f0x94_f32 - *(float_u *)&local_148[4]) * v53;
        this->f0x1a8_f32 = (this->f0x90_f32 - *(float_u *)local_148) * v53;
        this->f0x1ac_f32 = v54;
        this->f0x1b0_f32 = v52 * v53;
    }
    return;
}
