/* class_141d34390::vf108 @ 0x140ac68d0
 * name: class_141d34390::vf108 (vtable); C name class_141d34390__vf108
 * 474 bytes, 23 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac696c sub_1402f0540
 *   0x140ac69d5 sub_1402f0880
 *   0x140ac6a73 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 * class: class_141d34390 (slot 108, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 108 of 0x141d34390 vtable_141d34390 [code]
 * interface:
 *   signature: i32@rax class_141d34390__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d34390; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_64, f0xa8_8, f0xa8_32 */

struct s_140ac68d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac68d0_2) == 56, "");

struct s_140ac68d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140ac68d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac68d0_1) == 16, "");

struct s_140ac68d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac68d0_32) == 12, "");

struct s_140ac68d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac68d0_33) == 152, "");

// 0x140ac68d0 class_141d34390__vf108 (474 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t class_141d34390__vf108(struct class_141d34390 *this, struct s_140ac68d0_1 *a2, struct s_140ac68d0_2 *a3, uint128_t a4)
{
    uint8_t v1, v9;
    uint32_t v2, v3, v4, v10, v15;
    uint128_t v5, v11, v12;
    float v6, v13;
    int32_t v7;
    uint64_t v8;
    struct s_140ac68d0_32 *v14;
    struct s_140ac68d0_33 *v16;
    uint8_t local_48[16];
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_28[16];

    if (a3->f0x4_64 != this->f0x74_64) {
        return 0;
    }
    v1 = this->f0x70_8;
    if (v1 != 0 && v1 != a3->f0x0_32) {
        return 0;
    }
    v2 = this->f0xa8_32;
    v3 = a3->f0x0_32;
    v4 = v2 >> 1;
    if (v3 == 1) {
        v5 = a3->f0xc_32;
    } else if (v3 == 2 || v3 == 3 || v3 == 4) {
        v5 = *(uint32_u *)((void *)a3 + (((uint8_t)v2 & 1) == 0 ? (uint32_t)12 : 52));
    } else {
        if (v3 != 5) {
            return 1;
        }
        v4 = a3->f0x34_32;
        v5 = a3->f0xc_32;
    }
    v6 = as_f32((uint32_t)sub_1402f0540((void *)this + 128, v5, 0, 0));
    v7 = (int32_t)f32_to_i32_nearest(v6 + v6 + 0.5f) >> 1;
    if (v7 < 1) {
        return 1;
    }
    v8 = (v4 & 1) == 0 ? (uint64_t)a3 + 16 : (uint64_t)a2 + 64;
    v9 = this->f0xa8_8 & 4;
    v10 = *(uint32_u *)(v8 + 8);
    local_38 = *(uint64_u *)v8;
    local_30 = v10;
    if (v9 == 0) {
        v11 = 0;
        v12 = 0;
        v13 = 0.0f;
    } else {
        v14 = (struct s_140ac68d0_32 *)sub_1402f0880((void *)this + 176, local_28, a3->f0xc_32, 0, 0, 0) /* likely */;
        v11 = (uint128_t)as_u32(v14->f0x0_f32 * a3->f0x28_f32);
        v12 = (uint128_t)as_u32(a3->f0x2c_f32 * v14->f0x4_f32);
        v13 = a3->f0x30_f32 * v14->f0x8_f32;
    }
    if (*(uint32_u *)&g_1422c3e08 == 2) {
        v15 = v7;
    } else {
        v16 = (struct s_140ac68d0_33 *)a2->f0x8_64;
        if (v16 == NULL) {
            v15 = v7;
        } else {
            v15 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v7)) * v16->f0x94_f32);
        }
    }
    VCALL(a2, 29)(a2, a4, 0, v15, &local_38, local_48, (uint64_t)v_shuffle32x4(v11, v12, 0, 4, 1, 5), v13) /* likely */;
    return 1;
}
