/* class_141cf1c80::vf111 @ 0x140983220
 * name: class_141cf1c80::vf111 (vtable); C name class_141cf1c80__vf111
 * 726 bytes, 19 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140983239 class_141b7eaa0::vf111
 *   0x140983297 sub_14047d910
 *   0x140983317 sqrt (import)
 *   0x140983359 asinf (import)
 *   0x140983404 sub_14098cc90
 *   0x140983472 sub_1405c9d70
 *   0x14098349d sub_1403378d0
 *   0x1409834ad sub_1405c9d70
 *   0x1409834c9 sub_1403a9c70
 *   0x1409834da (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424fc488 g_1424fc488 read 8
 * class: class_141cf1c80 (slot 111, overrides class_141cf15e8::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141cf1c80 vtable_141cf1c80 [code]
 * interface:
 *   signature: void class_141cf1c80__vf111(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141cf1c80; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xa8_32, f0x268_64, f0x2c8_8, f0x338_32, f0x33c_32, f0x3b8_8, f0x3b8_32 */

struct s_140983220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983220_32) == 44, "");

struct s_14098cc90_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140983220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140983220_33) == 172, "");

// 0x140983220 class_141cf1c80__vf111 (726 bytes)
// likely: that there is no result (heuristic)
void class_141cf1c80__vf111(struct class_141cf1c80 *this, float a2)
{
    struct s_140983220_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v19, v20, v23;
    uint128_t v13, v14, v16, v17, v21;
    struct s_14098cc90_0 *v22;
    struct s_1403378d0_0 *v24;
    uint64_t v25;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    if ((this->f0x2c8_8 & 0x10) != 0) {
        v1 = (struct s_140983220_32 *)sub_14047d910(this, local_e8);
        v2 = v1->f0x24_f32;
        v3 = v1->f0x20_f32;
        v4 = v1->f0x28_f32;
        v5 = v3 * 0.0f;
        v6 = v4 * 0.0f;
        v7 = v3 - v6;
        v8 = v6 - v2;
        v9 = v2 * 0.0f;
        v10 = v9 - v5;
        v11 = v10 * v10;
        v12 = v7 * v7 + v8 * v8 + v11;
        v13 = v_fconvert32to64x2((uint64_t)as_u32(v12));
        if (0.0 > as_f64((uint64_t)v13)) {
            v14 = sqrt(v13, v11, v12) /* likely */;
        } else {
            v14 = v_fsqrt64x2(v13);
        }
        v15 = (float)as_f64((uint64_t)v14);
        if (v15 > 0.0001f) {
            if (-1.0f > v15) {
                v16 = 0xbf800000;
            } else {
                v16 = (uint128_t)as_u32(f32_min_x86(v15, 1.0f));
            }
            v17 = asinf(v16) /* likely */;
            if (0.0f > v9 + v5 + v4) {
                v17 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)v17)), 0, 32);
            }
            v18 = this->f0x33c_f32;
            v19 = as_f32((uint32_t)v17) * this->f0x338_f32;
            v20 = 1.0f / v15;
            v21 = (uint128_t)as_u32(v18) ^ 0x80000000;
            if (!(as_f32((uint32_t)v21) > v19)) {
                v21 = insert128(v17, as_u32(f32_min_x86(v19, v18)), 0, 32);
            }
            v22 = (struct s_14098cc90_0 *)this->f0x268_64;
            shadow_0 = 0;
            v23 = as_f32((uint32_t)(v21 ^ 0x80000000));
            local_f8 = as_u32(v23 * (v20 * v8));
            local_f0 = as_u32(v23 * (v20 * v10));
            local_f4 = as_u32(v23 * (v20 * v7));
            sub_14098cc90(v22, &local_f8, 0, 0);
        }
    }
    if ((this->f0x3b8_8 & 2) != 0) {
        sub_1405c9d70(this, this->f0xa8_f32 - a2);
        if (0.02f > this->f0xa8_f32) {
            v24 = (struct s_1403378d0_0 *)this->f0x50_64;
            this->f0x3b8_32 = this->f0x3b8_32 & 0xfffffffd;
            sub_1405c9d70(this, *(uint32_u *)(sub_1403378d0(v24, 0) + 168));
            v25 = (uint64_t)this->vt->vf67;
            ((fn_t)v25)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc488, 0), 0, 0) /* likely */;
        }
    }
    return;
}
