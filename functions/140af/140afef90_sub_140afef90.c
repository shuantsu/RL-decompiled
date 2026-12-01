/* sub_140afef90 @ 0x140afef90
 * 557 bytes, 13 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afefa9 sub_1408743e0
 *   0x140afefbe sub_1408743e0
 *   0x140afeff4 sub_1408743e0
 *   0x140aff0a2 sub_140375a70
 *   0x140aff169 sqrt (import)
 *   0x140aff192 acosf (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_140afef90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x100_32, f0x104_32, f0x108_32, f0x234_32 */

struct s_140afef90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afef90_32) == 1160, "");

struct s_140afef90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* struct s_140afef90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afef90_33) == 1160, "");

struct s_140afef90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afef90_34) == 156, "");

// 0x140afef90 sub_140afef90 (557 bytes)
// likely: that there is no result (heuristic)
void sub_140afef90(struct class_141d42218 *a1)
{
    struct s_140afef90_34 *v1;
    float v2, v3, v4, v5, v6, v10, v12, v13, v14, v17;
    uint128_t v7, v8, v9, v11, v18, v19;
    double v15, v16;

    if (a1->f0x90_64 == 0) {
        return;
    }
    if (sub_1408743e0() == 0) {
        return;
    }
    if (*(uint64_u *)(sub_1408743e0() + 1152) == 0) {
        return;
    }
    v1 = *(ptr_u *)(sub_1408743e0() + 1152);
    v2 = v1->f0x90_f32 - a1->f0x100_f32;
    v3 = v1->f0x94_f32 - a1->f0x104_f32;
    v4 = v1->f0x98_f32 - a1->f0x108_f32;
    v5 = v3 * v3 + v2 * v2 + v4 * v4;
    if (v5 > 1e-8f) {
        v6 = 1.0f / f32_sqrt(v5);
        v2 = v2 * v6;
        v4 = v4 * v6;
        v3 = v3 * v6;
    }
    v7 = sub_140375a70(0, *(uint128_u *)((void *)a1 + 224), *(uint128_u *)((void *)a1 + 240), *(uint128_u *)&a1->f0x100_32);
    v8 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    v9 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6);
    v10 = as_f32((uint32_t)v9) * v4;
    v11 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6);
    v12 = as_f32((uint32_t)v11) * 0.0f;
    v13 = as_f32((uint32_t)v8) * v2 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v3 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v4 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v14 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6)) * v2 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v3 + v10 + v12;
    v15 = (double)(v13 * v13 + 0.0f + v14 * v14);
    if (0.0 > v15) {
        v16 = as_f64((uint64_t)sqrt(0, v15, insert128(v9, as_u32(v10), 0, 32), insert128(v11, as_u32(v12), 0, 32)) /* likely */);
    } else {
        v16 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v15)));
    }
    v17 = (v13 * 0.0f + 0.0f + v14) / (float)v16;
    if (-1.0f > v17) {
        v18 = 0xbf800000;
    } else {
        v18 = insert128(v8, as_u32(f32_min_x86(v17, 1.0f)), 0, 32);
    }
    v19 = acosf(v18) /* likely */;
    a1->f0x234_32 = a1->f0x234_32 + f32_to_i32_trunc(as_f32((uint32_t)v19) * 65536.0f / 6.2831855f);
    return;
}
