/* class_141c47d78::vf83 @ 0x140620aa0
 * name: class_141c47d78::vf83 (vtable); C name class_141c47d78__vf83
 * 1004 bytes, 23 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140620c4d sqrt (import)
 *   0x140620d68 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c47d78 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c47d78 vtable_141c47d78 [code]
 * interface:
 *   signature: void class_141c47d78__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c47d78; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32, f0x78_64 */

struct s_140620aa0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[192];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[204];
            uint64_t f0x190_64; /* struct s_140620aa0_33 * */
            uint8_t _pad_0x198[120];
            uint64_t f0x210_64;
            union { uint32_t f0x218_32; float f0x218_f32; };
            union { uint32_t f0x21c_32; float f0x21c_f32; };
            union { uint32_t f0x220_32; float f0x220_f32; };
            uint64_t f0x224_64;
            uint32_t f0x22c_32;
            uint8_t _pad_0x230[12];
            union { uint32_t f0x23c_32; float f0x23c_f32; };
            uint32_t f0x240_32;
            uint32_t f0x244_32;
            uint32_t f0x248_32;
            uint32_t f0x24c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[536];
            uint64_t f0x218_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620aa0_32) == 592, "");

struct s_140620aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140620aa0_33) == 20, "");

// 0x140620aa0 class_141c47d78__vf83 (1004 bytes)
// likely: that there is no result (heuristic)
void class_141c47d78__vf83(struct class_141c47d78 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140620aa0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    void *v5, *v24;
    float v9, v10, v13, v14, v15, v17, v18, v19, v22;
    uint32_t v11, v12, v25, v26;
    struct s_140620aa0_33 *v16;
    uint128_t v20, v23;
    double v21;
    int32_t v27;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_140620aa0_32 *)a5;
    local_108 = 0;
    v1->f0x24c_32 = 0;
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    local_f8 = 0;
    local_100 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        if (*(uint64_u *)(v2 + this->f0x68_64) == 0) goto continue_b19;
        v5 = (void *)this->f0x78_64;
        v6 = v1->f0x218_64;
        v7 = v1->f0x224_64;
        v8 = v3 + (uint64_t)v5;
        v9 = *(float_u *)v8;
        v10 = v1->f0x23c_f32;
        v11 = v1->f0x240_32;
        v12 = v1->f0x244_32;
        v13 = *(float_u *)(v8 + 4);
        v14 = *(float_u *)(v8 + 8);
        v15 = *(float_u *)(v8 + 12);
        local_e8 = v1->f0x210_64;
        *(uint32_u *)&a5 = v1->f0x220_32;
        local_118 = v1->f0x22c_32;
        local_114 = v1->f0x248_32;
        local_110 = v1->f0x24c_32;
        v16 = (struct s_140620aa0_33 *)v1->f0x190_64;
        local_f0 = (uint64_t)v5;
        v17 = v16->f0xc_f32 - v1->f0x21c_f32;
        v18 = v16->f0x8_f32 - v1->f0x218_f32;
        v19 = v16->f0x10_f32 - v1->f0x220_f32;
        v20 = v_fconvert32to64x2((uint64_t)as_u32(v17 * v17 + v18 * v18 + v19 * v19));
        if (0.0 > as_f64((uint64_t)v20)) {
            v21 = as_f64((uint64_t)sqrt(v3, v4, v2, v5) /* likely */);
            v3 = local_100;
            v5 = (void *)local_f0;
            v4 = local_108;
            this = (struct class_141c47d78 *)shadow_0;
            v2 = local_f8;
        } else {
            v21 = as_f64((uint64_t)v_fsqrt64x2(v20));
        }
        v22 = (float)v21;
        if ((v1->f0xc0_32 & 0x1000) == 0) {
            if (!(v22 >= v9) || !(v13 >= v22)) {
                if (!(v22 >= v14) || !(v15 >= v22)) {
                    if (!(v22 >= v13) || !(v14 >= v22)) {
                        v23 = 0;
                    } else {
                        v23 = *(uint32_u *)(v5 + v3 + 16);
                    }
                } else {
                    v23 = insert128(0x3f800000, as_u32((1.0f - (v22 - v14) / (v15 - v14)) * *(float_u *)(v5 + v3 + 16)), 0, 32);
                }
            } else {
                v23 = (uint128_t)as_u32(((v22 - v9) / (v13 - v9) + 0.0f) * *(float_u *)(v5 + v3 + 16));
            }
        } else {
            v23 = *(uint32_u *)(v5 + v3 + 16);
        }
        v1->f0x23c_f32 = v10 * as_f32((uint32_t)v23);
        v24 = *(ptr_u *)(v2 + this->f0x68_64);
        VCALL(v24, 83)(v24, v23, this, (uint32_t)v4, v1, a6) /* likely */;
        v3 = local_100;
        v4 = local_108;
        v2 = local_f8;
        this = (struct class_141c47d78 *)shadow_0;
        v1->f0x210_64 = local_e8;
        v25 = a5;
        v1->f0x218_64 = v6;
        v1->f0x220_32 = v25;
        v26 = local_118;
        v1->f0x224_64 = v7;
        v1->f0x22c_32 = v26;
        v1->f0x248_32 = local_114;
        v1->f0x24c_32 = local_110;
        v1->f0x23c_f32 = v10;
        v1->f0x240_32 = v11;
        v1->f0x244_32 = v12;
    continue_b19:
        v27 = (uint32_t)v4 + 1;
        v3 = v3 + 104;
        v2 = v2 + 8;
        local_108 = (uint32_t)v27;
        local_100 = v3;
        local_f8 = v2;
        v4 = (uint32_t)v27;
    } while (v27 < (int32_t)this->f0x70_32);
    return;
}
