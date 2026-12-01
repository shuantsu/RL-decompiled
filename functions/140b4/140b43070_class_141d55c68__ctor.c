/* class_141d55c68::class_141d55c68 @ 0x140b43070
 * name: class_141d55c68::class_141d55c68 (vtable); C name class_141d55c68__ctor
 * 955 bytes, 3 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc380, unwind sub_1419dc3b0
 * calls:
 *   0x140b431bb class_141bab118::class_141bab118
 *   0x140b43204 sub_140375a70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 *   0x141d55c68 g_141d55c68 stored
 *   0x141d55cc0 g_141d55cc0 stored
 *   0x141d55cc8 g_141d55cc8 stored
 * constructor candidate of class_141d55c68 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d55c68__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0x18c_32, f0x2f8_32, f0x2fc_32 */

struct class_141d55c68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xa8_64, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0xe4_32, … (43 in all) */

struct s_140b43070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43070_32) == 8, "");

// 0x140b43070 class_141d55c68__ctor (955 bytes)
// likely: the result (heuristic)
struct class_141d55c68 *class_141d55c68__ctor(struct class_141d55c68 *this, struct class_141d53cc0 *a2, uint64_t a3, uint32_t a4)
{
    float v1, v2, v3, v4, v5, v9, v10, v11, v12;
    uint32_t v6;
    uint128_t v7;
    struct class_141d53cc0 *v8;
    uint32_t local_68;
    uint64_t local_64;
    uint64_t local_5c;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c;
    uint64_t local_38;

    local_38 = (uint64_t)this;
    local_68 = 0;
    if (a4 != 0) {
        this->f0x8_64 = (uint64_t)&g_141d55cc8;
        this->f0x158_64 = (uint64_t)&g_141ba3a68;
        this->f0x160_32 = 0;
        local_68 = 1;
    }
    local_64 = 0;
    local_5c = 0;
    v1 = a2->f0xac_f32;
    v2 = a2->f0xb4_f32;
    v3 = a2->f0xa8_f32;
    v4 = a2->f0xb0_f32;
    v5 = a2->f0xa4_f32;
    local_54 = as_u32(v5 - v4);
    local_50 = as_u32(v3 - v2);
    local_4c = as_u32(v1 - a2->f0xb8_f32);
    local_48 = as_u32(v5 + v4);
    local_44 = as_u32(v3 + v2);
    local_40 = as_u32(v1 + a2->f0xb8_f32);
    local_3c = 1;
    v6 = a2->f0x18c_32;
    class_141bab118__ctor((struct class_141bab118 *)this, 2, 2, 4, 4, 0, (v6 & 0x4080000) != 0, (v6 >> 23) & 1, 0, a3, a2, &local_54, &local_64, 0) /* likely */;
    this->vt = (void *)&g_141d55c68;
    *(ptr_u *)((void *)this + *(int32_u *)(this->f0x8_64 + 4) + 8) = (void *)&g_141d55cc0;
    this->f0xa8_64 = (uint64_t)a2;
    v7 = sub_140375a70(0, *(uint128_u *)((void *)a2 + 224), *(uint128_u *)((void *)a2 + 240), *(uint128_u *)((void *)a2 + 256));
    this->f0xb0_32 = v7;
    this->f0xb4_32 = __clobbered_xmm1;
    this->f0xb8_32 = __clobbered_xmm2;
    this->f0xbc_32 = __clobbered_xmm3;
    this->f0xc0_32 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
    this->f0xc4_32 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    this->f0xc8_32 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5);
    this->f0xcc_32 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5);
    this->f0xd0_32 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
    this->f0xd4_32 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6);
    this->f0xd8_32 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6);
    this->f0xdc_32 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6);
    this->f0xe0_32 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    this->f0xe4_32 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7);
    this->f0xe8_32 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7);
    this->f0xec_32 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7);
    v8 = (struct class_141d53cc0 *)this->f0xa8_64;
    v9 = as_f32(v8->f0x2fc_32 ^ 0x80000000) * 0.5f;
    this->f0xf0_f32 = as_f32(v8->f0x2f8_32 ^ 0x80000000) * 0.5f;
    this->f0xf4_f32 = v9;
    this->f0xf8_32 = 0;
    v10 = as_f32(v8->f0x2fc_32 ^ 0x80000000) * 0.5f;
    this->f0xfc_f32 = v8->f0x2f8_f32 * 0.5f;
    this->f0x100_f32 = v10;
    this->f0x104_32 = 0;
    v11 = v8->f0x2fc_f32 * 0.5f;
    this->f0x108_f32 = as_f32(v8->f0x2f8_32 ^ 0x80000000) * 0.5f;
    this->f0x10c_f32 = v11;
    this->f0x110_32 = 0;
    v12 = v8->f0x2fc_f32 * 0.5f;
    this->f0x114_f32 = v8->f0x2f8_f32 * 0.5f;
    this->f0x118_f32 = v12;
    this->f0x11c_64 = 0;
    this->f0x124_32 = 0;
    this->f0x128_64 = 0x3f800000;
    this->f0x130_32 = 0;
    this->f0x134_32 = 0x3f800000;
    this->f0x138_32 = 0x3f800000;
    this->f0x13c_32 = 0x3f800000;
    this->f0x140_64 = 1;
    this->f0x148_32 = 2;
    this->f0x14c_32 = 1;
    this->f0x150_32 = 2;
    this->f0x154_32 = 3;
    return this;
}
