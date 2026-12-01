/* class_14200eb30::vf9 @ 0x141447440
 * name: class_14200eb30::vf9 (vtable); C name class_14200eb30__vf9
 * 975 bytes, 3 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141447522 sub_1413a1f30
 *   0x141447604 class_142015520::class_142015520
 *   0x141447636 sub_14135f680
 *   0x141447668 sub_141368b90
 *   0x141447687 sub_141370930
 *   0x141447695 sub_141370b50
 *   0x1414476a5 sub_141367d60
 *   0x1414476b5 (indirect)
 *   0x1414476c2 (indirect)
 *   0x1414477a0 (indirect)
 *   0x1414477ad (indirect)
 *   0x1414477c0 sub_1413709c0
 *   0x1414477c9 class_142008880::~class_142008880
 *   0x1414477d3 class_142015520::~class_142015520
 *   0x1414477df __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142008880 g_142008880 stored
 *   0x142008888 g_142008888 stored
 *   0x1423a1290 g_1423a1290 addr|stored
 * class: class_14200eb30 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x14200eb30 vtable_14200eb30 [code]
 * interface:
 *   signature: void class_14200eb30__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141447440_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447440_2) == 16, "");

struct class_14200eb30; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x30_64 */

struct s_141447440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141447440_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447440_1) == 16, "");

struct s_1413c86a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141447440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141447440_32) == 24, "");

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141447440 class_14200eb30__vf9 (975 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_14200eb30__vf9(struct class_14200eb30 *this, struct s_141447440_1 *a2, struct s_141447440_2 *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4;
    struct s_1413c86a0_0 *v5, *v23;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v26, v27, v28,
        v29;
    void *v24, *v25, *v30, *v32, *v33;
    uint64_t v31;
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_170[56];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;

    v1 = this->f0x18_32;
    v2 = this->f0x1c_32;
    v3 = this->f0x20_32;
    v4 = this->f0x24_32;
    v5 = (struct s_1413c86a0_0 *)this->f0x30_64;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint128_u *)local_138 = 0;
    *(uint64_u *)local_118 = 0x3f80000000000000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)local_f8 = 0x3f80000000000000;
    *(uint64_u *)&local_f8[8] = 0;
    v6 = as_f32((uint32_t)v_sitof32x4(v1));
    v7 = as_f32((uint32_t)v_sitof32x4(v2));
    local_e8 = f32_to_i32_trunc(v6 * 20.0f);
    local_e4 = f32_to_i32_trunc(v7 * 20.0f);
    v8 = as_f32((uint32_t)v_sitof32x4(v3));
    v9 = as_f32((uint32_t)v_sitof32x4(v4));
    local_e0 = f32_to_i32_trunc(v8 * 20.0f);
    local_dc = f32_to_i32_trunc(v9 * 20.0f);
    sub_1413a1f30(local_138, &local_e8, v5);
    v10 = *(float_u *)&local_128[4];
    v11 = *(float_u *)&local_128[12];
    v12 = *(float_u *)local_138 * 0.05f;
    v13 = *(float_u *)&local_138[8] * 0.05f;
    v14 = *(float_u *)&local_138[4] * 0.05f;
    v15 = *(float_u *)&local_138[12] * 0.05f;
    v16 = *(float_u *)local_128;
    *(float_u *)&local_138[8] = v13;
    v17 = v13 - v12;
    *(float_u *)&local_138[12] = v15;
    v18 = v15 - v14;
    *(float_u *)local_138 = v12;
    *(float_u *)&local_138[4] = v14;
    *(float_u *)local_128 = v16 * v17;
    v19 = *(float_u *)&local_128[8] * v17;
    *(float_u *)&local_128[4] = v10 * v17;
    v20 = *(float_u *)&local_118[4];
    *(float_u *)&local_128[8] = v19;
    *(float_u *)local_118 = *(float_u *)local_118 * v18;
    v21 = *(float_u *)&local_118[8];
    *(float_u *)&local_118[4] = v20 * v18;
    v22 = *(float_u *)&local_118[12];
    *(float_u *)&local_118[8] = v21 * v18;
    local_180 = as_u32(v17);
    local_17c = as_u32(v18);
    v23 = (struct s_1413c86a0_0 *)this->f0x30_64;
    *(float_u *)&local_128[12] = v11 * v17 + v12;
    *(float_u *)&local_118[12] = v22 * v18 + v14;
    class_142015520__ctor((struct class_142015520 *)local_170, v23);
    local_d8 = (uint64_t)&g_141dfa7f0;
    local_d0 = 1;
    local_d8 = (uint64_t)&g_142008880;
    local_c8 = (uint64_t)&g_142008888;
    sub_14135f680(local_170);
    local_c0 = (uint64_t)local_170;
    local_b8 = (uint64_t)&g_1423a1290;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    sub_141368b90(&local_d8, 0, 0, 0);
    sub_141370930(*(uint64_u *)(a2->f0x0_64 + 16) + 3400, &local_188, local_128, 0);
    sub_141370b50(&local_188, local_128);
    sub_141367d60(&local_d8, 0, &local_188);
    v24 = (void *)a2->f0x8_64;
    VCALL(v24, 44)(v24, &local_d8) /* likely */;
    v25 = (void *)a2->f0x8_64;
    v26 = as_f32((uint32_t)VCALL(v25, 68)(v25) /* likely */) * 2.0f;
    v27 = (v9 - v7) / (*(float_u *)&local_138[12] - *(float_u *)&local_138[4]);
    v28 = (v8 - v6) / (*(float_u *)&local_138[8] - *(float_u *)local_138);
    v29 = v28 * 0.0f;
    *(float_u *)local_108 = v28 * 2.0f;
    *(float_u *)&local_108[4] = v29;
    *(float_u *)&local_108[8] = v29;
    *(float_u *)local_f8 = v27 * (v26 * 0.0f + 0.0f);
    *(float_u *)&local_108[12] = v28 * -1.0f;
    v30 = (void *)a2->f0x8_64;
    v31 = a3->f0x8_64;
    *(float_u *)&local_f8[8] = v27 * 0.0f;
    *(float_u *)&local_f8[4] = v27 * (v26 + 0.0f);
    *(float_u *)&local_f8[12] = v27 * (-0.0f - v26 * 0.5f + 0.0f);
    VCALL(v30, 55)(v30, v31, local_108, a4 + 32) /* likely */;
    v32 = (void *)a2->f0x8_64;
    VCALL(v32, 45)(v32) /* likely */;
    v33 = (void *)local_188;
    if ((void *)v33 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v33);
    }
    class_142008880__dtor((struct class_142008880 *)&local_d8);
    class_142015520__dtor((struct class_142015520 *)local_170);
    return;
}
