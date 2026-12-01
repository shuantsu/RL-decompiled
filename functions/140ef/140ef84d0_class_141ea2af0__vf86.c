/* class_141ea2af0::vf86 @ 0x140ef84d0
 * name: class_141ea2af0::vf86 (vtable); C name class_141ea2af0__vf86
 * 569 bytes, 14 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef84ff sub_140effdd0
 *   0x140ef86ba sub_140effdd0
 *   0x140ef86cd sub_14038ce70
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141ea2af0 (slot 86, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 86 of 0x141ea2af0 vtable_141ea2af0 [code]
 *   slot 86 of 0x141ea2db0 vtable_141ea2db0 [code]
 *   slot 86 of 0x141ea3070 vtable_141ea3070 [code]
 * interface:
 *   signature: i32@rax class_141ea2af0__vf86(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea2af0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x180_64, f0x188_64 */

struct s_140ef84d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef84d0_2) == 12, "");

struct s_140effdd0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ef84d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64; /* struct s_140ef84d0_33 * */
    uint8_t _pad_0x4b0[260];
    union { uint32_t f0x5b4_32; float f0x5b4_f32; };
    union { uint32_t f0x5b8_32; float f0x5b8_f32; };
    union { uint32_t f0x5bc_32; float f0x5bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef84d0_32) == 1472, "");

struct s_140ef84d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef84d0_33) == 156, "");

struct s_140ef84d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef84d0_34) == 12, "");

// 0x140ef84d0 class_141ea2af0__vf86 (569 bytes)
// likely: the result (heuristic)
int32_t class_141ea2af0__vf86(struct class_141ea2af0 *this, uint64_t a2, struct s_140ef84d0_2 *a3)
{
    struct s_140effdd0_1 *v1;
    struct s_140ef84d0_32 *v2;
    struct s_140ef84d0_33 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17;
    uint64_t v15;
    uint32_t v16;
    uint128_t v18, v19;
    struct s_140effdd0_1 *v20;
    struct s_140ef84d0_34 *v21;
    uint8_t local_98[16];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_64[44];

    v1 = (struct s_140effdd0_1 *)this->f0x180_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_140effdd0(this->f0x78_64, v1, 0, &local_88) == 0) {
            return 0;
        }
        v2 = (struct s_140ef84d0_32 *)this->f0x78_64;
        v3 = (struct s_140ef84d0_33 *)v2->f0x4a8_64;
        v4 = v2->f0x5b4_f32;
        v5 = v2->f0x5b8_f32;
        v6 = as_f32(local_84) - v3->f0x94_f32;
        v7 = v3->f0x90_f32;
        v8 = as_f32(local_88) - v7;
        v9 = as_f32(local_80) - v3->f0x98_f32;
        v10 = v5 * v6 + v4 * v8 + v2->f0x5bc_f32 * v9;
        v11 = v8 - v10 * v4 + v7 - v7;
        v12 = v9 - v10 * v2->f0x5bc_f32 + v3->f0x98_f32 - v3->f0x98_f32;
        v13 = v6 - v10 * v5 + v3->f0x94_f32 - v3->f0x94_f32;
        v14 = v13 * v13 + v11 * v11 + v12 * v12;
        if (f32_unordered(v14, 1.0f) || f32_lessgreater(v14, 1.0f)) {
            if (1e-8f > v14) {
                v15 = 0;
                v16 = 0;
                goto L_b8;
            }
            v17 = 1.0f / f32_sqrt(v14);
            v18 = (uint128_t)as_u32(v11 * v17);
            v12 = v12 * v17;
            v19 = (uint128_t)as_u32(v13 * v17);
        } else {
            v18 = (uint128_t)as_u32(v11);
            v19 = (uint128_t)as_u32(v13);
        }
        v15 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
        v16 = as_u32(v12);
    L_b8:
        a3->f0x0_64 = v15;
        a3->f0x8_32 = v16;
        return 1;
    }
    v20 = (struct s_140effdd0_1 *)this->f0x188_64;
    if (v20 != NULL) {
        if ((uint32_t)sub_140effdd0(this->f0x78_64, v20, 0, &local_88) != 0) {
            v21 = (struct s_140ef84d0_34 *)sub_14038ce70(local_64, local_98);
            a3->f0x0_64 = v21->f0x0_64;
            a3->f0x8_32 = v21->f0x8_32;
            return 1;
        }
    }
    return 0;
}
