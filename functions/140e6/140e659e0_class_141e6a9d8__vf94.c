/* class_141e6a9d8::vf94 @ 0x140e659e0
 * name: class_141e6a9d8::vf94 (vtable); C name class_141e6a9d8__vf94
 * 663 bytes, 3 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e65b50 sub_14038ce70
 *   0x140e65bc0 sub_140893f50
 *   0x140e65bf3 sub_140894e10
 *   0x140e65c18 sub_1405cb2f0
 *   0x140e65c51 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb75c g_1424fb75c read 4
 *   0x1424fb774 g_1424fb774 read 4
 *   0x1424fb778 g_1424fb778 read 4
 *   0x1424fb77c g_1424fb77c read 4
 *   0x1424fb780 g_1424fb780 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142512958 g_142512958 read 8
 * class: class_141e6a9d8 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141e6a9d8 vtable_141e6a9d8 [code]
 * interface:
 *   signature: i32@rax class_141e6a9d8__vf94(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e6a9d8; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x268_32, f0x26c_32, f0x274_32, f0x278_32, f0x27c_32, f0x280_32, f0x284_32, f0x288_32, f0x28c_32, f0x290_32, f0x294_32, f0x298_32, f0x29c_32, f0x2a0_32 */

struct s_140e659e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_32) == 1896, "");

struct s_140e659e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e659e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_33) == 128, "");

struct s_140e659e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_34) == 164, "");

struct s_140e659e0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_35) == 12, "");

struct s_140e659e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_36) == 1896, "");

struct s_140e659e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140730370_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_37) == 128, "");

struct s_140730370_1; /* likely: accessed elsewhere (types.h) */

struct s_140e659e0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_38) == 1896, "");

struct s_140e659e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_39) == 128, "");

struct s_140e659e0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e659e0_40) == 1364, "");

// 0x140e659e0 class_141e6a9d8__vf94 (663 bytes)
// likely: the result (heuristic)
int32_t class_141e6a9d8__vf94(struct class_141e6a9d8 *this, float a2)
{
    float v1, v4, v5, v6, v10, v12, v13, v14;
    uint32_t v2, v8;
    uint128_t v3;
    struct s_140e659e0_34 *v7;
    uint64_t v9, v17, v20;
    struct s_140e659e0_35 *v11;
    struct s_140e659e0_37 *v15;
    struct s_140730370_1 *v16;
    struct s_140e659e0_38 *v18;
    void *v19;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(float_u *)&g_1424fb778 + this->f0x290_f32;
    this->f0x290_f32 = v1;
    this->f0x294_f32 = *(float_u *)&g_1424fb774 + this->f0x294_f32;
    this->f0x298_f32 = *(float_u *)&g_1424fb77c + this->f0x298_f32;
    this->f0x29c_f32 = *(float_u *)&g_1424fb780 + this->f0x29c_f32;
    v2 = *(uint32_u *)&g_1424fb75c;
    this->f0x2a0_32 = this->f0x2a0_32 + 1;
    v3 = this->f0x2a0_32;
    this->f0x28c_32 = v2;
    v4 = as_f32((uint32_t)v_sitof32x4(v3));
    this->f0x27c_f32 = v1 / v4;
    this->f0x280_f32 = this->f0x294_f32 / v4;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x2a0_32));
    this->f0x284_f32 = this->f0x298_f32 / v5;
    this->f0x288_f32 = this->f0x29c_f32 / v5;
    this->f0x278_f32 = a2 * this->f0x268_f32 + this->f0x278_f32;
    v6 = a2 * this->f0x26c_f32;
    v7 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888) + 120);
    v8 = v7->f0xa0_32;
    v9 = v7->f0x90_64;
    v10 = v7->f0x98_f32;
    *(uint32_u *)local_68 = 0;
    local_60 = 0;
    *(uint32_u *)&local_68[4] = f32_to_i32_trunc(v6 + as_f32((uint32_t)v_sitof32x4((uint128_t)v8)));
    v11 = (struct s_140e659e0_35 *)sub_14038ce70(local_68, local_48);
    v12 = this->f0x278_f32;
    v13 = v12 * v11->f0x4_f32 * a2;
    v14 = v12 * v11->f0x8_f32 * a2;
    v15 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1888);
    *(float_u *)local_58 = v12 * v11->f0x0_f32 * a2 + as_f32((uint32_t)v9);
    v16 = (struct s_140730370_1 *)v15->f0x78_64;
    *(float_u *)&local_58[4] = v13 + as_f32((uint32_t)(v9 >> 32));
    local_50 = as_u32(v14 + v10);
    sub_140893f50(v16, local_58);
    v17 = *(uint64_u *)local_68;
    local_50 = local_60;
    v18 = *(ptr_u *)&g_1424fb810;
    *(uint64_u *)local_58 = v17;
    sub_140894e10(*(uint64_u *)(*(uint64_u *)v18->f0x760_64 + 120), local_58) /* likely */;
    if (*(float_u *)(this->f0x130_64 + 1360) > this->f0x274_f32) {
        sub_1405cb2f0(this, 1);
        v19 = (void *)(uint64_t)this->vt;
        v20 = *(uint64_u *)&g_142512958;
        shadow_0 = (uint64_t)this;
        ((struct class_141e6a9d8_vtbl *)v19)->vf69(this, v20, (void *)this + 680, &shadow_0, 0) /* likely */;
    }
    return 1;
}
