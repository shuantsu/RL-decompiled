/* class_141c20438::vf110 @ 0x14075cba0
 * name: class_141c20438::vf110 (vtable); C name class_141c20438__vf110
 * 1463 bytes, 49 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075cc0c (indirect)
 *   0x14075cc30 (indirect)
 *   0x14075cd1c sub_140830250
 *   0x14075cd43 (indirect)
 *   0x14075ce3d sub_140830250
 *   0x14075ce73 sub_1403a9c70
 *   0x14075ce85 (indirect)
 *   0x14075cfc5 sub_1405b0210
 *   0x14075d02e sub_14073d160
 *   0x14075d0a5 sub_140735830
 *   0x14075d0c7 (indirect)
 *   0x14075d0e3 (indirect)
 *   0x14075d10f (indirect)
 *   0x14075d11b class_141ca7890::vf79
 *   0x14075d129 (indirect)
 * tail calls:
 *   sub_14075db20
 * structure: 18 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x1424fc3c8 g_1424fc3c8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 110, overrides sub_140419bd0; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 110 of 0x141c20438 vtable_141c20438 [code]
 *   slot 110 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 110 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 110 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 * interface:
 *   signature: void class_141c20438__vf110(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759de6, through class_141b7eaa0::vf110
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0xc9_8, f0xfc_32, f0x1a0_64, f0x1a8_32, f0x1a8_64, f0x1ac_32, f0x1b0_32, f0x1b4_64, f0x1bc_32, f0x220_64, f0x280_32, f0x288_32, f0x2c8_32, … (17 in all) */

struct s_14075cba0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[536];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075cba0_32) == 552, "");

struct s_14075cba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    union { uint32_t f0x228_32; float f0x228_f32; };
    uint8_t _pad_0x22c[44];
    union { uint32_t f0x258_32; float f0x258_f32; };
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075cba0_33) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x14075cba0 class_141c20438__vf110 (1463 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf110(struct class_141c20438 *this, uint128_t a2)
{
    uint8_t v1;
    float v2, v3, v4, v5, v6, v8, v17, v18, v19, v20, v22, v23, v25, v26, v27, v28, v30, v31, v32, v33,
        v34, v35, v36, v39;
    uint64_t v7, v12, v13, v14, v21, v40;
    uint32_t v9, v15, v24;
    struct s_14075cba0_32 *v10;
    void *v11, *v41;
    struct s_14075cba0_33 *v16;
    struct s_140737860_0 *v29;
    uint128_t v37, v38;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[8];
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xc9_8;
    if ((this->f0xfc_32 & 0x800) == 0) {
        if (((v1 - 7) & 0xfd) == 0) {
            this->vt->vf121(this, a2) /* likely */;
        } else if ((uint32_t)this->vt->vf240_Bytes(this) /* likely */ != 0) {
            this->vt->vf121(this, a2) /* likely */;
        } else if (this->f0xc9_8 != 8) {
            if (this->f0x1a0_64 == 0) {
                this->vt->vf115(this, 0, 0) /* likely */;
            }
            v2 = this->f0x1a8_f32;
            v3 = this->f0x1ac_f32;
            v4 = this->f0x1b0_f32;
            v5 = v3 * v3 + v2 * v2 + v4 * v4;
            if (f32_unordered(v5, 1.0f) || f32_lessgreater(v5, 1.0f)) {
                if (!(1e-8f > v5)) {
                    v6 = 1.0f / f32_sqrt(v5);
                    v7 = v_shuffle32x4(insert128(0x3f800000, as_u32(v6 * v2), 0, 32), insert128(0x3f800000, as_u32(v6 * v3), 0, 32), 0, 4, 1, 5);
                    v8 = v6 * v4;
                } else {
                    v7 = 0;
                    v8 = 0.0f;
                }
            } else {
                v7 = this->f0x1a8_64;
                v8 = this->f0x1b0_f32;
            }
            v9 = this->f0x2c8_32 & 0x40000;
            this->f0x1b4_64 = v7;
            this->f0x1bc_32 = as_u32(v8);
            this->f0xc9_8 = v9 == 0 ? (uint32_t)4 : 1;
            *(float_u *)&local_e8[4] = as_f32((uint32_t)a2) * v3;
            *(float_u *)local_e8 = v2 * as_f32((uint32_t)a2);
            local_e0 = as_u32(as_f32((uint32_t)a2) * v4);
            sub_140830250(this, local_e8);
            v10 = (struct s_14075cba0_32 *)this->f0x220_64;
            if (v10 != NULL) {
                v11 = (void *)v10->f0x0_64;
                v12 = *(uint64_u *)&g_1424fc3c8;
                shadow_0 = (uint64_t)this;
                v13 = *(uint64_u *)(v11 + 536);
                ((fn_t)v13)(v10, sub_1403a9c70(v10, v12, 0), &shadow_0, 0) /* likely */;
                v14 = this->f0x220_64 + 544;
                this->f0x220_64 = *(uint64_u *)v14;
                *(uint64_u *)v14 = 0;
            }
            v15 = this->f0x2c8_32;
            if ((v15 >> 18) & 1 && !((v15 >> 22) & 1)) {
                v16 = (struct s_14075cba0_33 *)this->f0x440_64;
                v17 = this->f0x90_f32 + v16->f0x220_f32;
                v18 = v16->f0x228_f32 + this->f0x98_f32;
                v19 = v16->f0x224_f32 + this->f0x94_f32;
                local_b8 = 0;
                local_88 = 0;
                v20 = this->f0x1b0_f32;
                *(uint64_u *)local_98 = 0;
                local_90 = 0x3f800000;
                local_8c = 0xffffffff;
                local_68 = 0;
                local_60 = 0;
                local_58 = 0xffffffff;
                local_54 = 0;
                *(float_u *)&local_e8[4] = v19;
                local_e0 = as_u32(v18);
                *(float_u *)local_e8 = v17;
                local_a8 = 0;
                local_78 = 0;
                if (f32_unordered(v20, 0.0f) || f32_lessgreater(v20, 0.0f)) {
                    if (!(0.0f > v20)) goto L_b41;
                    v21 = sub_1405b0210(this, &local_cc);
                    v22 = *(float_u *)&local_e8[4] - 0.0f;
                    *(float_u *)local_d8 = *(float_u *)local_e8 - 0.0f;
                    v23 = as_f32(local_e0) - 8.0f;
                    *(float_u *)&local_d8[4] = v22;
                    local_d0 = as_u32(v23);
                } else {
                    v24 = v16->f0x25c_32;
                    local_cc = v24;
                    local_c8 = v24;
                    local_c4 = 0x40800000;
                    v25 = v16->f0x258_f32 * 1.5f;
                    *(float_u *)local_d8 = v17 - 0.0f;
                    *(float_u *)&local_d8[4] = v19 - 0.0f;
                    local_d0 = as_u32(v18 - v25);
                    v21 = (uint64_t)&local_cc;
                }
                sub_14073d160(*(uint64_u *)&g_1424ffc98, &local_b8, this, local_d8, local_e8, 8415, v21, 0);
                v26 = as_f32(local_90);
                if ((f32_unordered(v26, 1.0f) || f32_lessgreater(v26, 1.0f)) && !(this->f0x288_f32 > *(float_u *)&local_98[4])) {
                    v27 = this->f0x1b0_f32;
                    if (!f32_unordered(v27, 0.0f) && !f32_lessgreater(v27, 0.0f) && v26 > 0.67f) {
                        v28 = this->f0x280_f32 * -1.0f;
                        v29 = *(ptr_u *)&g_1424ffc98;
                        *(uint64_u *)local_d8 = 0;
                        local_d0 = as_u32(v28);
                        sub_140735830(v29, this, local_d8, (void *)this + 156, 0, &local_b8);
                    }
                    this->f0x1b0_32 = 0;
                    goto L_b46;
                }
            L_b41:
                v30 = this->f0x1b0_f32;
                if (!f32_unordered(v30, 0.0f) && !f32_lessgreater(v30, 0.0f)) {
                    this->f0x1b0_f32 = as_f32((uint32_t)this->vt->vf82(this) /* likely */) * 0.15f;
                }
                v31 = as_f32((uint32_t)this->vt->vf82(this) /* likely */) * as_f32((uint32_t)a2);
                this->f0xc9_8 = 2;
                this->f0x1b0_f32 = v31 + this->f0x1b0_f32;
            }
        } else {
            v32 = this->f0x1a8_f32;
            v33 = this->f0x1ac_f32;
            v34 = this->f0x1b0_f32;
            v35 = v33 * v33 + v32 * v32 + v34 * v34;
            if (f32_unordered(v35, 1.0f) || f32_lessgreater(v35, 1.0f)) {
                if (!(1e-8f > v35)) {
                    v36 = 1.0f / f32_sqrt(v35);
                    v37 = insert128(0x3f800000, as_u32(v36 * v32), 0, 32);
                    v38 = insert128(0x3f800000, as_u32(v36 * v33), 0, 32);
                    v39 = v36 * v34;
                } else {
                    v37 = 0;
                    v38 = 0;
                    v39 = 0.0f;
                }
                v40 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
            } else {
                v40 = this->f0x1a8_64;
                v39 = this->f0x1b0_f32;
            }
            this->f0x1b4_64 = v40;
            this->f0x1bc_32 = as_u32(v39);
            *(float_u *)&local_e8[4] = as_f32((uint32_t)a2) * v33;
            *(float_u *)local_e8 = v32 * as_f32((uint32_t)a2);
            local_e0 = as_u32(as_f32((uint32_t)a2) * v34);
            sub_140830250(this, local_e8);
        }
    } else {
        this->f0x1b4_64 = 0;
        this->f0x1bc_32 = 0;
        if (v1 != 7) {
            if (v1 != 9) {
                this->f0xc9_8 = 0;
            } else {
                v41 = (void *)(uint64_t)this->vt;
                *(uint64_u *)local_e8 = 0;
                local_e0 = 0x3f800000;
                ((struct class_141c20438_vtbl *)v41)->vf120(this, 0, 0, local_e8) /* likely */;
            }
        }
    }
L_b46:
    class_141ca7890__vf79((struct class_141ca7890 *)this, a2);
    this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
    sub_14075db20(this, a2); return;
}
