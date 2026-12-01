/* class_141eb2d90::vf6 @ 0x140f6aae0
 * name: class_141eb2d90::vf6 (vtable); C name class_141eb2d90__vf6
 * 600 bytes, 27 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6abf3 (indirect)
 *   0x140f6acab (indirect)
 *   0x140f6acdf sub_1403a9c70
 *   0x140f6acf0 (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517190 g_142517190 read 8
 * class: class_141eb2d90 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141eb2d90 vtable_141eb2d90 [code]
 * interface:
 *   signature: f32@xmm0 class_141eb2d90__vf6(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140f6e390 at 0x140f6e4c8, through class_141eb2d90::vf6
 */
struct class_141eb2d90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x24_32, f0x30_32, f0x34_32, f0x38_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32 */

struct s_140f6aae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64; /* struct s_140f6aae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aae0_32) == 2208, "");

struct s_140f6aae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aae0_33) == 633, "");

struct s_140f6aae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[16];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[12];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aae0_34) == 172, "");

struct s_140f6aae0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6aae0_35) == 8, "");

// 0x140f6aae0 class_141eb2d90__vf6 (600 bytes)
// likely: the result (heuristic)
float class_141eb2d90__vf6(struct class_141eb2d90 *this, float a2)
{
    struct s_140f6aae0_32 *v1;
    float v2, v4, v6, v8, v9, v10, v11, v12, v14, v15, v21, v22, v23, v24, v25, v26, v27;
    uint32_t v3;
    struct s_140f6aae0_33 *v5;
    struct s_140f6aae0_34 *v7, *v20;
    uint128_t v13;
    struct s_140f6aae0_35 *v16;
    uint64_t v17;
    void *v18;
    int32_t v19;

    v1 = (struct s_140f6aae0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        v2 = this->f0x44_f32;
        v3 = 0;
        v4 = v2;
    } else {
        v5 = (struct s_140f6aae0_33 *)v1->f0x898_64;
        if (v5 == NULL) {
            v2 = this->f0x44_f32;
            v3 = 0;
            v4 = v2;
        } else if ((v5->f0x278_8 & 0x10) == 0) {
            v2 = this->f0x44_f32;
            v3 = 0;
            v4 = v2;
        } else {
            v2 = this->f0x44_f32;
            v3 = 1;
            v4 = v2 + *(float_u *)(this->f0x10_64 + 168);
        }
    }
    v6 = this->f0x40_f32;
    if (!(v6 > 0.0f)) {
        if (this->f0x30_f32 > 0.0f || v3 != 0) {
            v7 = (struct s_140f6aae0_34 *)this->f0x10_64;
            v8 = this->f0x34_f32;
            v9 = v7->f0x84_f32;
            v10 = (v8 - this->f0x24_f32) / a2 * v7->f0x98_f32;
            v11 = ((v7->f0x88_f32 - v9) * (v8 / v7->f0x6c_f32) + v9 + v10) * a2 + this->f0x38_f32;
            this->f0x38_f32 = v11;
            if (v3 == 0) {
                v12 = v11;
                v13 = (uint128_t)as_u32(v10);
            } else {
                v14 = v7->f0xa0_f32;
                v15 = ((v7->f0xa4_f32 - v14) * (v8 / v7->f0x6c_f32) + v14) * a2 + v11;
                this->f0x38_f32 = v15;
                v12 = v15;
                v13 = (uint128_t)as_u32(v14);
            }
            if (v12 > v4) {
                this->vt->vf10(this, v13, this->f0x4c_32 + 1) /* likely */;
                v16 = (struct s_140f6aae0_35 *)this->f0x8_64;
                this->f0x40_32 = *(uint32_u *)(this->f0x10_64 + 128);
                if (v16 != NULL) {
                    v17 = *(uint64_u *)(v16->f0x0_64 + 536);
                    ((fn_t)v17)(v16, sub_1403a9c70(v16, *(uint64_u *)&g_142517190, 0), 0, 0) /* likely */;
                }
            }
            v18 = (void *)this + 56;
        } else {
            v19 = this->f0x4c_32;
            v20 = (struct s_140f6aae0_34 *)this->f0x10_64;
            v21 = this->f0x38_f32;
            v22 = v21 - (v21 - this->f0x34_f32 / v20->f0x6c_f32 * v2) * v20->f0x9c_f32 * a2;
            this->f0x38_f32 = v22;
            if (v19 < 1) {
                v18 = (void *)this + 56;
            } else {
                v23 = this->f0x48_f32;
                if (!(v23 > v22)) {
                    v18 = (void *)this + 56;
                } else {
                    this->vt->vf10(this, v23, 0) /* likely */;
                    this->f0x48_32 = 0;
                    v18 = (void *)this + 56;
                }
            }
        }
    } else {
        v24 = (1.0f - v6 / *(float_u *)(this->f0x10_64 + 128)) * (this->f0x48_f32 - this->f0x38_f32) + this->f0x38_f32;
        this->f0x40_f32 = v6 - a2;
        this->f0x38_f32 = v24;
        v18 = (void *)this + 56;
    }
    v25 = this->f0x48_f32;
    v26 = *(float_u *)v18;
    if (!(v25 > v26)) {
        v27 = f32_min_x86(v26, v4);
        *(float_u *)v18 = v27;
        return v27;
    }
    *(float_u *)v18 = v25;
    return v26;
}
