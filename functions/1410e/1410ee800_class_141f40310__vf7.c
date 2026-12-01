/* class_141f40310::vf7 @ 0x1410ee800
 * name: class_141f40310::vf7 (vtable); C name class_141f40310__vf7
 * 1009 bytes, 36 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ee81d sub_1410eec90
 *   0x1410ee831 (indirect)
 *   0x1410ee90f pow (import)
 *   0x1410ee914 log10 (import)
 *   0x1410ee975 pow (import)
 *   0x1410ee97d log10 (import)
 *   0x1410eeb27 memset (import)
 *   0x1410eebcf (indirect)
 * structure: 19 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x142397d10 g_142397d10 read 8
 * class: class_141f40310 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f40310 vtable_141f40310 [code]
 * interface:
 *   signature: void class_141f40310__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40310; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_32, f0x24_32, f0x44_32, f0x48_32, f0x23c_32, f0x240_32, f0x244_32, f0x248_32, f0x24c_32, f0x250_32, f0x254_32 */

struct s_1410ee800_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ee800_1) == 20, "");

struct s_1410ee800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ee800_32) == 105, "");

// 0x1410ee800 class_141f40310__vf7 (1009 bytes)
// likely: that there is no result (heuristic)
void class_141f40310__vf7(struct class_141f40310 *this, struct s_1410ee800_1 *a2)
{
    struct s_1410ee800_32 *v1, *v34;
    float v2;
    uint32_t v3, v10, v14, v20, v22, v24, v25, v26, v27;
    double v4, v5, v6, v8, v9, v15, v17, v18, v19;
    uint128_t v7, v12, v13;
    uint64_t v11, v32, v33;
    void *v16, *v21, *v23;
    uint16_t v28, v29, v31;
    uint8_t v30;

    if (*(uint8_t *)(this->f0x10_64 + 104) != 0) {
        if ((uint32_t)sub_1410eec90(this, a2->f0x8_32) != 1) {
            return;
        }
        this->vt->vf2__purecall(this) /* likely */;
    }
    if (this->f0x254_32 == 0) {
        return;
    }
    v1 = (struct s_1410ee800_32 *)this->f0x10_64;
    v2 = v1->f0x8_f32;
    if (!f32_lessgreater(v2, this->f0x20_f32)) {
        if (!f32_lessgreater(this->f0x24_f32, v1->f0xc_f32)) goto L_b13;
    }
    v3 = v1->f0x18_32;
    v4 = 1.0 / (double)(int64_t)(uint64_t)this->f0x24c_32;
    v5 = 1.0 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v1->f0xc_32));
    v6 = 1.0 - 1.0 / (v5 * v5);
    pow(0.001, (double)(int64_t)(uint64_t)*(uint32_u *)((void *)this + ((uint64_t)(v3 - 1) << 2) + 80) * v4 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v2))), v2) /* likely */;
    v7 = log10() /* likely */;
    v8 = *(double_u *)&g_142397d10;
    v9 = as_f64((uint64_t)v7) * v8;
    if (v6 * v9 > 1.0) {
        v6 = 1.0 / v9;
    }
    if (v3 != 0) {
        v10 = 0;
        do {
            v11 = v10;
            v12 = pow(0.001, (double)(int64_t)(uint64_t)*(uint32_u *)((void *)this + (v11 << 2) + 80) * v4 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v1->f0x8_32))) /* likely */;
            v13 = log10() /* likely */;
            v14 = v10 + 1;
            v15 = as_f64((uint64_t)v13) * v8 * v6;
            v16 = (void *)this + (((v10 & 3) + (v11 & 0xfffffffffffffffc)) << 2);
            *(float_u *)(v16 + 368) = (float)((1.0 - v15) * as_f64((uint64_t)v12));
            *(float_u *)(v16 + 432) = (float)v15;
            v1 = (struct s_1410ee800_32 *)this->f0x10_64;
            v10 = v14;
        } while (v10 < v1->f0x18_32);
    }
    v17 = 1.0 / as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v1->f0xc_32));
    v18 = (1.0 - v17) / (v17 + 1.0);
    v19 = 1.0 / (1.0 - v18);
    this->f0x44_f32 = (float)v19;
    this->f0x48_f32 = (float)as_f64((uint64_t)(insert128(0x3ff0000000000000, as_u64(v18 * v19), 0, 64) ^ u128(0x8000000000000000, 0x8000000000000000)));
    this->f0x20_32 = v1->f0x8_32;
    this->f0x24_32 = v1->f0xc_32;
    this->f0x250_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)this->f0x24c_32 * v1->f0x8_f32);
L_b13:
    v20 = this->f0x250_32;
    if (a2->f0xc_32 != 17) {
        this->f0x244_32 = 0xffffffff;
        v21 = (void *)a2 + 18;
    } else {
        v22 = this->f0x244_32;
        if (v22 != 0) {
            if (v22 == -1) {
                v23 = (void *)a2 + 18;
                this->f0x244_32 = v20;
                v24 = v20;
                v21 = v23;
                this->f0x248_32 = v20;
            } else if (a2->f0x12_16 != 0) {
                v23 = (void *)a2 + 18;
                this->f0x244_32 = v20;
                v24 = v20;
                v21 = v23;
                this->f0x248_32 = v20;
            } else {
                v25 = this->f0x248_32;
                if (v20 <= v25) {
                    v23 = (void *)a2 + 18;
                    v24 = v22;
                    v21 = (void *)a2 + 18;
                } else {
                    v26 = v22 - v25 + v20;
                    this->f0x244_32 = v26;
                    v23 = (void *)a2 + 18;
                    v24 = v26;
                    v21 = (void *)a2 + 18;
                    this->f0x248_32 = v20;
                }
            }
        } else {
            if (a2->f0x12_16 == 0) {
                v21 = (void *)a2 + 18;
                goto L_b32;
            }
            v23 = (void *)a2 + 18;
            this->f0x244_32 = v20;
            v24 = v20;
            v21 = v23;
            this->f0x248_32 = v20;
        }
        v27 = a2->f0x10_16 - (uint32_t)*(uint16_u *)v23;
        this->f0x244_32 = v24 - (v24 >= v27 ? v27 : v24);
        v28 = a2->f0x10_16;
        v29 = *(uint16_u *)v23;
        v30 = a2->f0x8_8;
        v31 = v29 >= v28 ? v28 : v29;
        if (v28 != v31) {
            if (v30 != 0) {
                v32 = 0;
                v33 = v30;
                do {
                    memset(a2->f0x0_64 + ((a2->f0x10_16 * v32 + v31) << 2), 0, (uint64_t)(v28 - (uint32_t)v31) << 2) /* likely */;
                    v32 = v32 + 1;
                    v33 = v33 - 1;
                } while (v33 != 0);
                v23 = (void *)a2 + 18;
            }
            *(uint16_u *)v23 = a2->f0x10_16;
            v21 = v23;
        }
        if (this->f0x244_32 != 0) {
            a2->f0xc_32 = 45;
        }
    }
L_b32:
    if (*(uint16_u *)v21 == 0) {
        return;
    }
    ((fn_t)this->f0x8_64)() /* likely */;
    v34 = (struct s_1410ee800_32 *)this->f0x10_64;
    this->f0x23c_32 = v34->f0x10_32;
    this->f0x240_32 = v34->f0x14_32;
    return;
}
