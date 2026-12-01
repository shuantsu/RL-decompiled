/* class_141e600d8::vf96 @ 0x140e1c140
 * name: class_141e600d8::vf96 (vtable); C name class_141e600d8__vf96
 * 642 bytes, 22 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1c1e4 (indirect)
 *   0x140e1c277 sub_140e60ad0
 *   0x140e1c2e0 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e600d8 (slot 96, introduced)
 * vtable slots:
 *   slot 96 of 0x141e600d8 vtable_141e600d8 [code]
 * interface:
 *   signature: void class_141e600d8__vf96(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e600d8::vf84 at 0x140e6812e, through class_141e600d8::vf96
 */
struct s_140e1c140_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* struct s_140e1c140_34 * */
    uint8_t _pad_0x488[352];
    uint64_t f0x5e8_64; /* struct s_140e1c140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c140_1) == 1520, "");

struct class_141e600d8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0x150_64, f0x194_32, f0x198_32, f0x19c_32 */

struct s_140e1c140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c140_32) == 116, "");

struct s_140e1c140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c140_33) == 144, "");

struct s_140e1c140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e1c140_35 * */
    uint8_t _pad_0x58[1536];
    union { uint32_t f0x658_32; float f0x658_f32; };
    union { uint32_t f0x65c_32; float f0x65c_f32; };
    union { uint32_t f0x660_32; float f0x660_f32; };
    uint32_t f0x664_32;
    uint32_t f0x668_32;
    uint32_t f0x66c_32;
    union { uint32_t f0x670_32; float f0x670_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c140_34) == 1652, "");

struct s_140e1c140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e1c140_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1c140_35) == 136, "");

// 0x140e1c140 class_141e600d8__vf96 (642 bytes)
// likely: that there is no result (heuristic)
void class_141e600d8__vf96(struct class_141e600d8 *this, struct s_140e1c140_1 *a2, uint128_t a3, float a4)
{
    struct s_140e1c140_32 *v1;
    float v2, v6, v11, v14;
    void *v3, *v10;
    uint64_t v4, v5, v8;
    struct s_140e1c140_34 *v7;
    struct s_140e1c140_35 *v9;
    uint128_t v12, v13, v15;
    uint32_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140e1c140_32 *)this->f0x150_64;
    if (v1 != NULL) {
        if (v1->f0x70_32 != 0) {
            if (this->f0x19c_f32 > 0.0f) {
                v2 = this->f0x198_f32;
                if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
                    if (a2->f0x5e8_64 != 0) {
                        v3 = (void *)(uint64_t)this->vt;
                        shadow_1 = 0;
                        local_68 = 0;
                        ((struct class_141e600d8_vtbl *)v3)->vf97(this, a3, &shadow_1, &local_68) /* likely */;
                        v4 = a2->f0x5e8_64 + 136;
                        *(uint32_u *)v4 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)shadow_1)) * a4 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v4)));
                        v5 = a2->f0x5e8_64 + 140;
                        *(uint32_u *)v5 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)local_68)) * a4 + as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v5)));
                    }
                }
            }
        }
    }
    if (this->f0xc8_64 == 0) {
        return;
    }
    v6 = this->f0x194_f32;
    if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
        return;
    }
    v7 = (struct s_140e1c140_34 *)a2->f0x480_64;
    if (v7 == NULL) {
        return;
    }
    v8 = sub_140e60ad0();
    if (v8 != 0) {
        v9 = (struct s_140e1c140_35 *)v7->f0x50_64;
        if (v9 == NULL) {
            return;
        }
        while ((uint64_t)v9 != v8) {
            v9 = (struct s_140e1c140_35 *)v9->f0x80_64;
            if (v9 == NULL) {
                return;
            }
        }
    }
    v10 = (void *)(uint64_t)this->vt;
    *(uint64_u *)local_60 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_48 = 0;
    shadow_1 = 0;
    ((struct class_141e600d8_vtbl *)v10)->vf98(this, a3, local_60, local_50, &shadow_1) /* likely */;
    v11 = *(float_u *)local_60 * a4 + v7->f0x658_f32;
    v7->f0x65c_f32 = *(float_u *)&local_60[4] * a4 + v7->f0x65c_f32;
    v12 = *(uint32_u *)local_50;
    v7->f0x658_f32 = v11;
    v13 = *(uint32_u *)&local_50[4];
    v7->f0x660_f32 = as_f32(local_58) * a4 + v7->f0x660_f32;
    v7->f0x664_32 = v7->f0x664_32 + f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4(v12)) * a4);
    v14 = as_f32(shadow_1) * a4;
    v15 = local_48;
    v7->f0x668_32 = v7->f0x668_32 + f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4(v13)) * a4);
    v7->f0x66c_32 = v7->f0x66c_32 + f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4(v15)) * a4);
    v7->f0x670_f32 = v14 + v7->f0x670_f32;
    return;
}
