/* class_141d30380::vf8 @ 0x140acdb10
 * name: class_141d30380::vf8 (vtable); C name class_141d30380__vf8
 * 944 bytes, 38 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140acdd6e fmodf (import)
 *   0x140acddb1 (indirect)
 *   0x140acddfe sub_140ac8860
 *   0x140acde39 sub_140afb590
 *   0x140acde5c (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141d30380 (slot 8, introduced; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141d2e9e0 vtable_141d2e9e0 [code]
 *   slot 8 of 0x141d30380 vtable_141d30380 [code]
 *   slot 8 of 0x141d30540 vtable_141d30540 [code]
 *   slot 8 of 0x141d30700 vtable_141d30700 [code]
 *   slot 8 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 8 of 0x141d39258 vtable_141d39258 [code]
 *   slot 8 of 0x141d39418 vtable_141d39418 [code]
 *   slot 8 of 0x141d395d8 vtable_141d395d8 [code]
 *   slot 8 of 0x141d39798 vtable_141d39798 [code]
 *   slot 8 of 0x141d39978 vtable_141d39978 [code]
 *   slot 8 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d30380__vf8(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d2e9e0::vf7 at 0x140ab761b, through class_141d2e9e0::vf8
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd533, through class_141d30380::vf8
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd929, through class_141d308c0::vf8
 * virtual caller (likely): class_141d395d8::vf7 at 0x140ae99b8, through class_141d395d8::vf8
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea30b, through class_141d39798::vf8
 */
struct class_141d30380; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_32, f0x40_64, f0x44_32, f0x48_32, f0x4c_8, f0x130_32, f0x134_32, f0x138_32, f0x138_64, f0x13c_32, f0x140_32, f0x170_32, f0x180_32, f0x198_32 */

struct s_140acdb10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acdb10_33 * */
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdb10_2) == 124, "");

struct s_140acdb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[452];
    uint8_t f0x2d0_8;
    uint8_t _pad_0x2d1[231];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    union { uint32_t f0x3bc_32; float f0x3bc_f32; };
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdb10_32) == 964, "");

struct s_140acdb10_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdb10_33) == 132, "");

struct s_140acdb10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acdb10_34) == 100, "");

// 0x140acdb10 class_141d30380__vf8 (944 bytes)
// likely: that there is no result (heuristic)
void class_141d30380__vf8(struct class_141d30380 *this, float a2, struct s_140acdb10_2 *a3, uint32_t a4)
{
    struct s_140acdb10_32 *v1;
    uint32_t v2, v3, v4, v13, v14, v15, v18;
    float v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v21, v22;
    uint128_t v19, v20;
    void *v23;
    uint16_t v24;
    int32_t v25, v28;
    int64_t v26;
    struct s_140acdb10_34 *v27;

    v1 = (struct s_140acdb10_32 *)this->f0x10_64;
    if ((v1->f0x2d0_8 & 0x40) == 0) {
        v2 = this->f0x48_32;
        this->f0x138_64 = this->f0x40_64;
        this->f0x140_32 = v2;
        v3 = v1->f0x104_32;
        v4 = v1->f0x108_32;
        this->f0x40_32 = v1->f0x100_32;
        this->f0x44_32 = v3;
        this->f0x48_32 = v4;
        if (a4 == 0) {
            v5 = v1->f0x3b8_f32;
            if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
                v6 = v1->f0x3bc_f32;
                if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
                    v7 = v1->f0x3c0_f32;
                    if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) goto L_b10;
                }
            }
            v8 = v1->f0x3bc_f32;
            v9 = v1->f0x3c0_f32;
            v10 = v8 * v1->f0xe0_f32 + v5 * v1->f0xd0_f32 + v9 * v1->f0xf0_f32;
            v11 = v8 * v1->f0xe8_f32 + v5 * v1->f0xd8_f32 + v9 * v1->f0xf8_f32 + v1->f0x108_f32 * 0.0f;
            v12 = v1->f0x100_f32 * 0.0f;
            this->f0x13c_f32 = this->f0x13c_f32 - (v8 * v1->f0xe4_f32 + v5 * v1->f0xd4_f32 + v9 * v1->f0xf4_f32 + v1->f0x104_f32 * 0.0f) * a2;
            this->f0x138_f32 = this->f0x138_f32 - (v10 + v12) * a2;
            this->f0x140_f32 = this->f0x140_f32 - v11 * a2;
        }
    } else {
        v13 = v1->f0x104_32;
        v14 = v1->f0x108_32;
        this->f0x40_32 = v1->f0x100_32;
        this->f0x44_32 = v13;
        this->f0x48_32 = v14;
        v15 = this->f0x48_32;
        this->f0x138_64 = this->f0x40_64;
        this->f0x140_32 = v15;
    }
L_b10:
    v16 = this->f0x180_f32;
    v17 = a2 + this->f0x130_f32;
    this->f0x130_f32 = v17;
    if ((*(uint8_t *)(a3->f0x68_64 + 128) & 0x40) != 0) {
        this->f0x134_f32 = v17;
        if (!(v16 > 0.0001f)) {
            v18 = 0;
        } else {
            v19 = fmodf(v1, v16) /* likely */;
            v20 = v_sitof32x4((uint128_t)this->f0x170_32);
            this->f0x134_32 = v19;
            v18 = v17 - as_f32((uint32_t)v20) * v16 >= v16;
        }
    } else {
        v21 = a2 + this->f0x134_f32;
        this->f0x134_f32 = v21;
        if (v16 > 0.0f && v21 >= v16) {
            v22 = as_f32(this->f0x198_32);
            goto L_b17;
        }
        v18 = 0;
    }
    v22 = as_f32(this->f0x198_32);
    if (v18 != 0) {
    L_b17:
        v23 = (void *)(uint64_t)this->vt;
        this->f0x170_32 = this->f0x170_32 + 1;
        ((struct class_141d30380_vtbl *)v23)->vf22(this) /* likely */;
        if ((*(uint8_t *)(a3->f0x68_64 + 128) & 0x40) == 0) {
            this->f0x134_f32 = this->f0x134_f32 - this->f0x180_f32;
        }
        v24 = *(uint32_u *)(a3->f0x68_64 + 128);
        if ((v24 >> 10) & 1 || ((v24 >> 12) & 1 && this->f0x170_32 == 1)) {
            sub_140ac8860(this);
        }
        if ((this->f0x4c_8 & 0x10) != 0) {
            if ((int32_t)a3->f0x78_32 >= -2) {
                v25 = 0xfffffffd;
                do {
                    if (v25 == -3) {
                        v26 = 0xfffffffd;
                    } else if (v25 == -2) {
                        v26 = 0xfffffffc;
                    } else {
                        v26 = (uint32_t)(v25 != -1 ? v25 : -2);
                    }
                    v27 = (struct s_140acdb10_34 *)sub_140afb590(a3, v26);
                    if (v27 != NULL && (v27->f0x60_32 & 0x400) != 0) {
                        VCALL(v27, 94)(v27, this) /* likely */;
                    }
                    v28 = v25 + 1;
                    v25 = v28;
                } while (v25 < (int32_t)a3->f0x78_32);
            }
        }
    }
    if ((*(uint32_u *)(a3->f0x68_64 + 128) & 0x1000) != 0 && (int32_t)this->f0x170_32 >= 1) {
        v22 = 0.0f;
    }
    this->f0x134_f32 = this->f0x134_f32 - v22;
    return;
}
