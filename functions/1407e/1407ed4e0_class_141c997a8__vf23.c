/* class_141c997a8::vf23 @ 0x1407ed4e0
 * name: class_141c997a8::vf23 (vtable); C name class_141c997a8__vf23
 * 669 bytes, 37 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ed4fa (indirect)
 *   0x1407ed52f (indirect)
 *   0x1407ed548 (indirect)
 *   0x1407ed570 (indirect)
 *   0x1407ed589 (indirect)
 *   0x1407ed5cf (indirect)
 *   0x1407ed5f2 (indirect)
 *   0x1407ed62f (indirect)
 *   0x1407ed64b (indirect)
 *   0x1407ed66e (indirect)
 *   0x1407ed68c (indirect)
 *   0x1407ed6dd sqrt (import)
 *   0x1407ed6fb sub_140412b90
 *   0x1407ed710 (indirect)
 *   0x1407ed73f (indirect)
 *   0x1407ed75b sub_140412b90
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c997a8 (slot 23, introduced)
 * vtable slots:
 *   slot 23 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: i64@rax class_141c997a8__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x28_32, f0x38_64, f0x40_32 */

struct s_1407ed4e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed4e0_1) == 84, "");

struct s_1407ed4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[756];
    uint32_t f0x2f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed4e0_32) == 760, "");

struct s_1407ed4e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed4e0_33) == 12, "");

struct s_1407ed4e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ed4e0_34) == 12, "");

// 0x1407ed4e0 class_141c997a8__vf23 (669 bytes)
// likely: the result (heuristic)
struct s_1407ed4e0_1 *class_141c997a8__vf23(struct class_141c997a8 *this, struct s_1407ed4e0_1 *a2)
{
    void *v1, *v4, *v19;
    int32_t v2, v3, v5, v6, v9, v10, v20, v21;
    struct s_1407ed4e0_32 *v7, *v11, *v22, *v23;
    uint64_t v8;
    struct s_1407ed4e0_33 *v12;
    struct s_1407ed4e0_34 *v13;
    float v14, v15, v16, v17;
    uint128_t v18;
    uint8_t local_38[12];
    uint8_t local_2c[20];
    uint8_t shadow_0[3]; // in the caller's frame: entry sp + 8
    uint8_t shadow_0_3[5]; // in the caller's frame: entry sp + 11

    this->vt->vf24(this, a2) /* likely */;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 130, 2) /* likely */;
    } else {
        v1 = (void *)this + 131;
        v2 = 1;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 132, 2) /* likely */;
    } else {
        v4 = (void *)this + 133;
        v5 = 1;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    v7 = (struct s_1407ed4e0_32 *)this->f0x8_64;
    if (v7 != NULL && v7->f0x2f4_32 <= 31) {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
        } else {
            v8 = (uint64_t)shadow_0_3;
            v9 = 3;
            do {
                VCALL(a2, 1)(a2, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
    }
    v11 = (struct s_1407ed4e0_32 *)this->f0x8_64;
    if (v11 == NULL || v11->f0x2f4_32 < 10) {
        if ((this->f0x10_8 & 8) != 0) {
            this->f0x28_32 = 0xbf800000;
        } else {
            v12 = (struct s_1407ed4e0_33 *)this->vt->vf11(this, local_38, 0, 0) /* likely */;
            v13 = (struct s_1407ed4e0_34 *)this->vt->vf11(this, local_2c, 1, 0) /* likely */;
            v14 = v12->f0x4_f32 - v13->f0x4_f32;
            v15 = v12->f0x0_f32 - v13->f0x0_f32;
            v16 = v12->f0x8_f32 - v13->f0x8_f32;
            v17 = v14 * v14 + v15 * v15 + v16 * v16;
            v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
            if (0.0 > as_f64((uint64_t)v18)) {
                this->f0x28_f32 = (float)as_f64((uint64_t)sqrt(v18, v18, v17) /* likely */);
            } else {
                this->f0x28_f32 = (float)as_f64((uint64_t)v_fsqrt64x2(v18));
            }
        }
    } else if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 40, 4) /* likely */;
    } else {
        v19 = (void *)this + 43;
        v20 = 3;
        do {
            VCALL(a2, 1)(a2, v19, 1) /* likely */;
            v21 = v20 - 1;
            v19 = v19 - 1;
            v20 = v21;
        } while (v20 > -1);
    }
    sub_140412b90(a2, (void *)this + 44) /* likely */;
    VCALL(a2, 1)(a2, (void *)this + 68, 1) /* likely */;
    v22 = (struct s_1407ed4e0_32 *)this->f0x8_64;
    if (v22 != NULL && v22->f0x2f4_32 >= 30) {
        VCALL(a2, 1)(a2, (void *)this + 76, 1) /* likely */;
    }
    v23 = (struct s_1407ed4e0_32 *)this->f0x8_64;
    if (v23 == NULL || v23->f0x2f4_32 < 41) {
        this->f0x38_64 = 0;
        this->f0x40_32 = 0;
        return a2;
    }
    sub_140412b90(a2, (void *)this + 56) /* likely */;
    return a2;
}
