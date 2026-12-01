/* class_141ea1638::vf82 @ 0x140eee270
 * name: class_141ea1638::vf82 (vtable); C name class_141ea1638__vf82
 * 406 bytes, 8 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee29e sub_140effdd0
 *   0x140eee2c2 sub_140f2e970
 *   0x140eee3d5 sub_1403a9c70
 *   0x140eee3e8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516a10 g_142516a10 read 8
 * class: class_141ea1638 (slot 82, overrides sub_140eedd40; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141ea1638 vtable_141ea1638 [code]
 *   slot 82 of 0x141ea18d0 vtable_141ea18d0 [code]
 * interface:
 *   signature: i32@rax class_141ea1638__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea13a0::vf81 at 0x140eedbf5, through class_141ea13a0::vf82
 */
struct class_141ea1638; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0xa8_32, f0xb4_32, f0xe0_64, f0xe8_64, f0xf0_32, f0xf4_8, f0xf8_32, f0xfc_32, f0x100_32, f0x10c_32, f0x138_64, f0x180_64, f0x1c8_64 */

struct s_140eee270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eee270_32) == 128, "");

struct s_140effdd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140eee270 class_141ea1638__vf82 (406 bytes)
// likely: the result (heuristic)
int32_t class_141ea1638__vf82(struct class_141ea1638 *this)
{
    struct s_140eee270_32 *v1, *v13, *v15;
    float v2, v12, v14, v16;
    uint8_t v3;
    uint128_t v4, v5, v6, v8, v9, v10;
    uint64_t v7, v11, v18, v19;
    void *v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140eee270_32 *)this->f0xe8_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_140effdd0(this->f0x78_64, v1, 0, (void *)this + 248) == 0) {
        return 0;
    }
    v2 = this->f0xf0_f32;
    if (v2 > 0.0f) {
        sub_140f2e970(this->f0x78_64, (void *)this + 248, v2, 0.0f);
    }
    v3 = this->f0xf4_8 & 1;
    v4 = *(uint128_u *)((void *)this + 176);
    *(uint128_u *)((void *)this + 320) = *(uint128_u *)((void *)this + 160);
    v5 = *(uint128_u *)((void *)this + 192);
    *(uint128_u *)((void *)this + 336) = v4;
    v6 = *(uint128_u *)((void *)this + 208);
    *(uint128_u *)((void *)this + 352) = v5;
    v7 = this->f0xe0_64;
    *(uint128_u *)((void *)this + 368) = v6;
    v8 = *(uint128_u *)((void *)this + 264);
    this->f0x180_64 = v7;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)&this->f0xf8_32;
    v9 = *(uint128_u *)((void *)this + 280);
    *(uint128_u *)((void *)this + 408) = v8;
    v10 = *(uint128_u *)((void *)this + 296);
    *(uint128_u *)((void *)this + 424) = v9;
    v11 = this->f0x138_64;
    *(uint128_u *)((void *)this + 440) = v10;
    this->f0x1c8_64 = v11;
    if (v3 != 0) {
        v12 = this->f0xfc_f32;
        v13 = (struct s_140eee270_32 *)this->f0xe8_64;
        v14 = this->f0xf8_f32 - v13->f0x74_f32;
        this->f0xf8_f32 = v14;
        this->f0xfc_f32 = v12 - v13->f0x78_f32;
        v15 = (struct s_140eee270_32 *)this->f0xe8_64;
        v16 = this->f0xa8_f32;
        this->f0x100_f32 = v16;
        this->f0x10c_32 = 0;
        this->f0xb4_32 = 0;
        this->f0xf8_f32 = v14 + v15->f0x74_f32;
        this->f0xfc_f32 = v15->f0x78_f32 + this->f0xfc_f32;
        this->f0x100_f32 = v16 + v15->f0x7c_f32;
    }
    v17 = (void *)(uint64_t)this->vt;
    v18 = *(uint64_u *)&g_142516a10;
    shadow_0 = 0;
    v19 = *(uint64_u *)(v17 + 536);
    ((fn_t)v19)(this, sub_1403a9c70(this, v18, 0), &shadow_0, 0) /* likely */;
    return shadow_0;
}
