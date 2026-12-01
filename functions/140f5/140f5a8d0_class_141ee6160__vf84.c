/* class_141ee6160::vf84 @ 0x140f5a8d0
 * name: class_141ee6160::vf84 (vtable); C name class_141ee6160__vf84
 * 714 bytes, 38 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5a8ff sub_140f73080
 *   0x140f5a97f sub_1408cc820
 *   0x140f5aa26 sub_1408cc780
 *   0x140f5aa7b (indirect)
 *   0x140f5ab26 (indirect)
 *   0x140f5ab61 (indirect)
 * tail calls:
 *   class_141ee55e0::vf84
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423b8e30 g_1423b8e30 read 4
 * class: class_141ee6160 (slot 84, overrides class_141ee55e0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141ee6160 vtable_141ee6160 [code]
 * interface:
 *   signature: void class_141ee6160__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee6160; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x7b8_64, f0x808_8, f0x808_32, f0x830_64, f0x838_32, f0x868_64, f0x870_32, f0x8f0_32, f0x910_32, f0x918_64, f0x920_32, f0x928_64, f0x930_64, f0x938_64, f0x940_32, … (18 in all) */

struct s_1408cc820_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5a8d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a8d0_32) == 156, "");

struct s_1408cc780_0; /* likely: accessed elsewhere (types.h) */

struct s_140f5a8d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[3];
    uint32_t f0xc4_32;
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a8d0_33) == 208, "");

struct s_140f5a8d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[492];
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a8d0_34) == 500, "");

struct s_140f5a8d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    uint64_t f0x104_64;
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[12];
    uint64_t f0x11c_64;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5a8d0_35) == 296, "");

// 0x140f5a8d0 class_141ee6160__vf84 (714 bytes)
// likely: that there is no result (heuristic)
void class_141ee6160__vf84(struct class_141ee6160 *this, uint128_t a2)
{
    uint128_t v1, v6;
    uint64_t v2, v9, v15, v27, v31;
    int32_t v3, v7, v8, v16, v18, v28, v30, v32, v34;
    void *v4, *v29, *v33;
    bool v5;
    uint32_t v10, v11, v12, v13, v14, v17;
    struct s_140f5a8d0_33 *v19, *v20;
    struct s_140f5a8d0_34 *v21;
    float v22, v23, v24;
    struct s_140f5a8d0_35 *v25, *v26;
    uint8_t local_58[8];

    if (*(uint32_u *)&g_1423b8e30 != 0) {
        class_141ee55e0__vf84((struct class_141ee55e0 *)this, a2); return;
    }
    sub_140f73080(this, a2);
    if (!(this->f0x94c_f32 > 0.0f)) {
        v1 = 0;
    } else {
        v1 = this->f0x8f0_32;
    }
    if ((int32_t)this->f0x940_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)this->f0x938_64;
            v5 = (this->f0x808_32 & 2) == 0;
            if (v5) {
                v6 = v1;
            } else {
                v6 = 0x3f800000;
            }
            sub_1408cc820(*(uint64_u *)(v4 + v2), v6, *(uint32_u *)((void *)this + (v5 ? (uint64_t)2284 : 2280)));
            v7 = v3 + 1;
            v2 = v2 + 8;
            v3 = v7;
        } while (v3 < (int32_t)this->f0x940_32);
    }
    v8 = this->f0x920_32;
    if (v8 == 0) {
        v9 = (uint32_t)v8;
    } else {
        v10 = this->f0x948_32;
        if (((uint8_t)v10 & 1) == 0) {
            v11 = 0;
        } else if (*(float_u *)(this->f0x90_64 + 152) > this->f0x910_f32) {
            v11 = 1;
        } else {
            v11 = 0;
        }
        if ((this->f0x808_8 & 2) == 0) {
            if (v11 == 0) {
                v12 = v10 & 0xfffffffd;
                this->f0x948_32 = v12;
            }
        } else if (v11 == 0) {
            v13 = v10 & 0xfffffffd;
            this->f0x948_32 = v13;
        } else {
            v14 = v10 | 2;
            this->f0x948_32 = v14;
        }
        if (v8 < 1) {
            v9 = (uint32_t)v8;
        } else {
            v15 = 0;
            v16 = 0;
            do {
                v17 = (this->f0x948_32 >> 1) & 1;
                sub_1408cc780(*(uint64_u *)(v15 + this->f0x918_64), v17);
                v18 = v16 + 1;
                v15 = v15 + 8;
                v16 = v18;
            } while (v16 < (int32_t)this->f0x920_32);
            v9 = v17;
        }
    }
    v19 = (struct s_140f5a8d0_33 *)this->f0x928_64;
    if (v19 != NULL && (v19->f0xc0_8 & 1) != 0) {
        if (this->f0x930_64 != 0) {
            if (this->f0x7b8_64 != 0) {
                VCALL(v19, 79)(v19, v9, this) /* likely */;
                v20 = (struct s_140f5a8d0_33 *)this->f0x928_64;
                v21 = (struct s_140f5a8d0_34 *)this->f0x7b8_64;
                *(uint32_u *)&local_58[4] = 0;
                v22 = v21->f0x1ec_f32;
                v23 = v22 * v20->f0xc8_f32;
                v24 = v21->f0x1f0_f32 * v20->f0xcc_f32;
                *(uint32_u *)local_58 = f32_to_i32_trunc(as_f32(v20->f0xc4_32 ^ 0x80000000) * v22);
                v25 = (struct s_140f5a8d0_35 *)this->f0x930_64;
                v25->f0x11c_64 = *(uint64_u *)local_58;
                v25->f0x124_32 = f32_to_i32_trunc(v23);
                v26 = (struct s_140f5a8d0_35 *)this->f0x930_64;
                v26->f0x104_64 = 0;
                v26->f0x10c_f32 = v24;
            }
        }
    }
    if ((int32_t)this->f0x838_32 >= 1) {
        v27 = 0;
        v28 = 0;
        do {
            v29 = *(ptr_u *)(v27 + this->f0x830_64);
            VCALL(v29, 79)(v29, a2, this) /* likely */;
            v30 = v28 + 1;
            v27 = v27 + 8;
            v28 = v30;
        } while (v28 < (int32_t)this->f0x838_32);
    }
    if ((int32_t)this->f0x870_32 >= 1) {
        v31 = 0;
        v32 = 0;
        do {
            v33 = *(ptr_u *)(v31 + this->f0x868_64);
            VCALL(v33, 78)(v33, a2) /* likely */;
            v34 = v32 + 1;
            v31 = v31 + 8;
            v32 = v34;
        } while (v32 < (int32_t)this->f0x870_32);
    }
    class_141ee55e0__vf84((struct class_141ee55e0 *)this, a2); return;
}
