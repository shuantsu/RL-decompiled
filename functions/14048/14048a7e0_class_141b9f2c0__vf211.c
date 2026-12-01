/* class_141b9f2c0::vf211 @ 0x14048a7e0
 * name: class_141b9f2c0::vf211 (vtable); C name class_141b9f2c0__vf211
 * 333 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048a816 sub_1404670d0
 *   0x14048a825 sub_1404670d0
 *   0x14048a91d sub_1405cb2f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141b9f2c0 (slot 211, introduced)
 * vtable slots:
 *   slot 211 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 * interface:
 *   signature: void class_141b9f2c0__vf211(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14048a7e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[264];
    uint64_t f0x208_64; /* struct s_1404670d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048a7e0_1) == 528, "");

struct class_141b9f2c0; /* likely: a class, its layout is in types.h; fields used here: f0x208_64, f0x290_32, f0x294_32, f0x298_32 */

struct s_1404670d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14048a7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048a7e0_32) == 172, "");

struct s_14048a7e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048a7e0_33) == 176, "");

struct s_14048a7e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[428];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048a7e0_34) == 608, "");

// 0x14048a7e0 class_141b9f2c0__vf211 (333 bytes)
// likely: that there is no result (heuristic)
void class_141b9f2c0__vf211(struct class_141b9f2c0 *this, struct s_14048a7e0_1 *a2)
{
    struct s_1404670d0_0 *v1;
    struct s_14048a7e0_32 *v2;
    struct s_14048a7e0_34 *v3;
    float v4, v5, v6, v8, v9, v10, v11, v12, v13, v14;
    struct s_14048a7e0_33 *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1404670d0_0 *)a2->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    if ((a2->f0xfc_32 & 0x20000000) == 0) {
        return;
    }
    v2 = (struct s_14048a7e0_32 *)sub_1404670d0(v1);
    v3 = (struct s_14048a7e0_34 *)sub_1404670d0(this->f0x208_64);
    if (v2 == NULL || v3 == NULL) {
        sub_1405cb2f0(this, 0);
        return;
    }
    v4 = v2->f0xa4_f32 - v3->f0xa4_f32;
    v5 = v2->f0xa8_f32 - v3->f0xa8_f32;
    v6 = v3->f0xac_f32;
    v7 = (struct s_14048a7e0_33 *)this->f0x208_64;
    v8 = v6 - v6;
    v9 = v5 * v5 + v4 * v4 + v8 * v8;
    if (f32_unordered(v9, 1.0f) || f32_lessgreater(v9, 1.0f)) {
        if (!(1e-8f > v9)) {
            v10 = 1.0f / f32_sqrt(v9);
            v4 = v4 * v10;
            v11 = v5 * v10;
            v8 = v8 * v10;
        } else {
            v4 = 0.0f;
            v11 = 0.0f;
            v8 = 0.0f;
        }
    } else {
        v11 = v5;
    }
    v12 = v3->f0x25c_f32;
    v13 = v12 * v11 + v7->f0xa8_f32;
    v14 = v12 * v8 + v7->f0xac_f32;
    this->f0x290_f32 = v12 * v4 + v7->f0xa4_f32;
    this->f0x294_f32 = v13;
    this->f0x298_f32 = v14;
    sub_1405cb2f0(this, 0);
    return;
}
