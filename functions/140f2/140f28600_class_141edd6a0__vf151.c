/* class_141edd6a0::vf151 @ 0x140f28600
 * name: class_141edd6a0::vf151 (vtable); C name class_141edd6a0__vf151
 * 381 bytes, 6 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f28620 class_141ed9a88::vf151
 *   0x140f286a0 (indirect)
 *   0x140f28762 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141edd6a0 (slot 151, overrides class_141ed9a88::vf151) [likely]
 * vtable slots:
 *   slot 151 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141edd6a0__vf151(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f28600_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[560];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28600_3) == 584, "");

struct class_141edd6a0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x208_64, f0x800_64, f0x878_32, f0x87c_32, f0x880_32, f0x884_32, f0x888_32, f0x88c_32 */

struct s_140f28600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f28600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28600_32) == 136, "");

struct s_140f28600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28600_33) == 76, "");

struct s_140f28600_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f28600_34) == 153, "");

// 0x140f28600 class_141edd6a0__vf151 (381 bytes)
// likely: that there is no result (heuristic)
void class_141edd6a0__vf151(struct class_141edd6a0 *this, void *a2, uint64_t a3, struct s_140f28600_3 *a4)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v10;
    struct s_140f28600_33 *v6;
    struct s_140f28600_34 *v11;

    class_141ed9a88__vf151((struct class_141ed9a88 *)this, a2, __noarg, a4);
    if ((uint64_t)a4 == this->f0x208_64) {
        v1 = a4->f0x238_f32;
        v2 = this->f0xa8_f32;
        v3 = v2 * this->f0xac_f32 * v1 * a4->f0x23c_f32;
        v4 = v2 * this->f0xb0_f32 * v1 * a4->f0x240_f32;
        v5 = v2 * this->f0xb4_f32 * v1 * a4->f0x244_f32;
        v6 = *(ptr_u *)(VCALL(a4, 108)(a4) /* likely */ + 128);
        v7 = v5 * v6->f0x38_f32;
        v8 = v4 * v6->f0x34_f32;
        this->f0x878_f32 = v3 * v6->f0x30_f32;
        this->f0x87c_f32 = v8;
        this->f0x880_f32 = v7;
        v9 = v4 * v6->f0x44_f32 * 0.5f + 1.25f;
        v10 = v5 * v6->f0x48_f32 * 0.5f + 1.25f;
        this->f0x884_f32 = v3 * v6->f0x40_f32 * 0.5f + 1.25f;
        this->f0x888_f32 = v9;
        this->f0x88c_f32 = v10;
        v11 = (struct s_140f28600_34 *)this->f0x800_64;
        if (v11 != NULL && (v11->f0x98_8 & 1) != 0) {
            VCALL(v11, 92)(v11, a2, a3, a4) /* likely */;
        }
    }
    return;
}
