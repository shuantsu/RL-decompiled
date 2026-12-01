/* class_141b91990::class_141b91990 (2) @ 0x140b9cee0
 * name: class_141b91990::class_141b91990 (2) (vtable); C name class_141b91990__ctor_2
 * 669 bytes, 1 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ddb30, unwind sub_1419ddb50, unwind sub_1419ddb70, unwind sub_1419ddb90, unwind sub_1419ddbb0, unwind sub_1419ddbd0, unwind sub_1419ddbf0, unwind sub_1419ddc10 (+2)
 * calls:
 *   0x140b9cef7 class_141b72ed8::class_141b72ed8 (2)
 *   0x140b9cf36 sub_140944470
 *   0x140b9cff7 class_141b5ee58::class_141b5ee58
 *   0x140b9d06f class_141b5ee58::class_141b5ee58
 *   0x140b9d13b rand (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b91990 g_141b91990 stored
 *   0x141b91cb8 g_141b91cb8 stored
 *   0x141d66210 g_141d66210 stored
 *   0x1422b516c g_1422b516c read 4
 * constructor candidate of class_141b91990 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b91990__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xb0_32, f0xb8_64, f0xc0_64, f0xc8_32, f0x130_64, f0x180_64, f0x188_64, f0x190_64, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_32, f0x1bc_32, f0x1d0_64, … (68 in all) */

// 0x140b9cee0 class_141b91990__ctor_2 (669 bytes)
// likely: the result (heuristic)
struct class_141b91990 *class_141b91990__ctor_2(struct class_141b91990 *this)
{
    int32_t v1;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->vt = (void *)&g_141b91990;
    this->f0x60_64 = (uint64_t)&g_141b91cb8;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    sub_140944470((void *)this + 208, 0);
    this->f0x130_64 = 0;
    *(uint128_u *)((void *)this + 320) = 0;
    *(uint128_u *)((void *)this + 336) = 0;
    *(uint128_u *)((void *)this + 352) = 0;
    *(uint128_u *)((void *)this + 368) = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 1;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1bc_32 = *(uint32_u *)&g_1422b516c;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x208_64 = 0;
    this->f0x214_32 = 0;
    this->f0x21c_32 = 0;
    this->f0x224_64 = 0;
    this->f0x22c_32 = 0;
    this->f0x230_64 = 0;
    class_141b5ee58__ctor((struct class_141b5ee58 *)&this->f0x238_64, 0);
    this->f0x238_64 = (uint64_t)&g_141d66210;
    this->f0x310_64 = 0;
    this->f0x320_32 = 0x3f800000;
    this->f0x324_32 = 0x461c3c00;
    this->f0x328_32 = 0x461c3c00;
    this->f0x32c_32 = 0x461c3c00;
    this->f0x330_64 = 0x461c3c00;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x348_64 = 0;
    this->f0x350_64 = 0;
    this->f0x358_32 = 0;
    class_141b5ee58__ctor((struct class_141b5ee58 *)((uint64_t)this + 896), 0);
    this->f0x1028_32 = 0xffffffff;
    this->f0x1034_64 = 1;
    this->f0x10b8_64 = 0;
    this->f0x10c0_32 = 0;
    this->f0xb0c8_64 = 0;
    this->f0xb0d0_64 = 0;
    this->f0xb0d8_64 = 0;
    this->f0xb0e0_64 = 0;
    this->f0xb0e8_64 = 0;
    this->f0xb0f0_64 = 0;
    this->f0xb0f8_64 = 0;
    this->f0xb100_64 = 0;
    this->f0xb108_64 = 0;
    this->f0xb110_64 = 0;
    this->f0xb128_64 = 0;
    this->f0xb130_64 = 0;
    this->f0xb138_64 = 0;
    this->f0xb148_64 = 0;
    this->f0xb150_32 = 0;
    this->f0xb160_64 = 0;
    this->f0xb168_64 = 0;
    this->f0xb180_64 = 0;
    this->f0xb188_64 = 0;
    this->f0xb198_64 = 0;
    this->f0xb1a0_64 = 0;
    this->f0xb1a8_64 = 0;
    this->f0xb1b0_64 = 0;
    this->f0xb1b8_64 = 0;
    this->f0xb1c0_64 = 0;
    v1 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) * 3.0517578e-5f * 8191.0f);
    this->f0x1030_32 = v1;
    this->f0x102c_32 = v1 + 1;
    return this;
}
