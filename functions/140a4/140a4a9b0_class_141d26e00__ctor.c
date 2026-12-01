/* class_141d26e00::class_141d26e00 @ 0x140a4a9b0
 * name: class_141d26e00::class_141d26e00 (vtable); C name class_141d26e00__ctor
 * 1321 bytes, 3 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7d40, unwind sub_1419d7d70, unwind sub_1419d7d90, unwind sub_1419d7db0, unwind sub_1419d7dd0, unwind sub_1419d7df0, unwind sub_1419d7e10, unwind sub_1419d7e30 (+16)
 * calls:
 *   0x140a4a9f8 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a4ad96 sub_14075e030
 *   0x140a4adba sub_140a4a240
 *   0x140a4ae16 powf (import)
 *   0x140a4ae41 sub_140a4a2a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x141b7b338 g_141b7b338 stored
 *   0x141d26848 g_141d26848 stored
 *   0x141d268a8 g_141d268a8 stored
 *   0x141d26e00 g_141d26e00 stored
 *   0x1422b1540 g_1422b1540 read 16
 * constructor candidate of class_141d26e00 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d26e00__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26e00; /* likely: a class, its layout is in types.h; fields used here: f0x5cb0_64, f0x5cb8_64, f0x5cd0_64, f0x5cd8_64, f0x5ce0_64, f0x5ce8_64, f0x5cf0_64, f0x5d08_64, f0x5d10_64, f0x5d18_64, f0x5d20_64, f0x5d28_64, f0x5d40_64, f0x5d48_64, f0x5d50_64, f0x5d58_64, … (148 in all) */

struct s_140a4a9b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4a9b0_32) == 20, "");

// 0x140a4a9b0 class_141d26e00__ctor (1321 bytes)
// likely: the result (heuristic)
struct class_141d26e00 *class_141d26e00__ctor(struct class_141d26e00 *this)
{
    struct s_140a4a9b0_32 *v1;
    float v2;
    uint64_t local_38;

    this->vt = (void *)&g_141d26e00;
    local_38 = (uint64_t)sub_140a4d740;
    eh_vector_constructor_iterator((void *)this + 16, 5928, 4, class_141d26db0__ctor);
    this->f0x5cb0_64 = 0;
    this->f0x5cb8_64 = 0;
    this->f0x5cd0_64 = 0;
    this->f0x5cd8_64 = 0;
    this->f0x5ce0_64 = 0;
    this->f0x5ce8_64 = 0;
    this->f0x5cf0_64 = 0;
    this->f0x5d08_64 = 0;
    this->f0x5d10_64 = 0;
    this->f0x5d18_64 = 0;
    this->f0x5d20_64 = 0;
    this->f0x5d28_64 = 0;
    this->f0x5d40_64 = 0;
    this->f0x5d48_64 = 0;
    this->f0x5d50_64 = 0;
    this->f0x5d58_64 = 0;
    this->f0x5d60_64 = 0;
    this->f0x5d68_64 = 0;
    this->f0x5d70_64 = 0;
    this->f0x5d88_64 = 0;
    this->f0x5d90_64 = 0;
    this->f0x5d98_64 = 0;
    this->f0x5da8_64 = 0;
    this->f0x5db0_32 = 0;
    this->f0x5db8_64 = 0;
    this->f0x5dc0_64 = 0;
    this->f0x5dd8_64 = 0;
    this->f0x5de0_64 = 0;
    this->f0x5de8_64 = 0;
    this->f0x5df0_64 = 0;
    this->f0x5df8_64 = 0;
    this->f0x5e10_64 = 0;
    this->f0x5e18_64 = 0;
    this->f0x5e20_64 = 0;
    this->f0x5e28_64 = 0;
    this->f0x5e30_64 = 0;
    this->f0x5e48_64 = 0;
    this->f0x5e50_64 = 0;
    this->f0x5e58_64 = 0;
    this->f0x5e60_64 = 0;
    this->f0x5e68_64 = 0;
    this->f0x5e70_64 = 0;
    this->f0x5e78_64 = 0;
    this->f0x5e80_64 = 0;
    this->f0x5e88_64 = 0;
    this->f0x5e90_64 = 0;
    this->f0x5e98_64 = 0;
    this->f0x5ea0_64 = 0;
    this->f0x5ea8_64 = 0;
    this->f0x5ec0_64 = 0;
    this->f0x5ec8_64 = 0;
    this->f0x5ed0_64 = 0;
    this->f0x5ee0_64 = 0;
    this->f0x5ee8_32 = 0;
    this->f0x5ef0_64 = 0;
    this->f0x5ef8_64 = 0;
    this->f0x5f10_64 = 0;
    this->f0x5f18_64 = 0;
    this->f0x5f20_64 = 0;
    this->f0x5f30_64 = 0;
    this->f0x5f38_32 = 0;
    this->f0x5f40_64 = 0;
    this->f0x5f48_64 = 0;
    this->f0x5f60_64 = 0;
    this->f0x5f68_64 = 0;
    this->f0x5f70_64 = 0;
    this->f0x5f80_64 = 0;
    this->f0x5f88_32 = 0;
    this->f0x5fa0_64 = 0;
    this->f0x5fa8_64 = 0;
    this->f0x5fb0_32 = this->f0x5fb0_32 & 0xfffffffe;
    this->f0x5fb8_64 = 0;
    this->f0x5fc0_64 = 0;
    this->f0x5fc8_64 = 0xc7efffffe0000000;
    this->f0x5fd0_64 = 0;
    this->f0x5fd8_64 = 0;
    this->f0x5fe0_64 = 0;
    this->f0x5fe8_32 = 0;
    this->f0x5f90_64 = (uint64_t)&g_141b7b338;
    this->f0x5ff0_32 = 0;
    this->f0x5f90_64 = (uint64_t)&g_141d26848;
    this->f0x5ff8_64 = 0;
    this->f0x6000_64 = 0;
    this->f0x6018_64 = 0;
    this->f0x6020_64 = 0;
    this->f0x6028_64 = 0;
    this->f0x6038_64 = 0;
    this->f0x6040_32 = 0;
    this->f0x6048_32 = 0;
    this->f0x6064_64 = 0;
    this->f0x6070_64 = 0;
    this->f0x6078_32 = 0x3f800000;
    this->f0x607c_32 = 0x3f800000;
    this->f0x6080_64 = 0x3f800000;
    this->f0x6088_64 = 0;
    this->f0x6090_64 = 0;
    this->f0x60a8_64 = 0;
    this->f0x60b0_64 = 0;
    this->f0x60b8_64 = 0;
    this->f0x60c8_64 = 0;
    this->f0x60d0_32 = 0;
    this->f0x60d8_64 = 0;
    this->f0x60e0_64 = 0;
    this->f0x60f8_64 = 0;
    this->f0x6100_64 = 0;
    this->f0x6108_64 = 0;
    this->f0x6118_64 = 0;
    this->f0x6120_32 = 0;
    this->f0x6128_64 = 0;
    this->f0x6130_64 = 0;
    this->f0x6148_64 = 0;
    this->f0x6150_64 = 0;
    this->f0x6158_64 = 0;
    this->f0x6168_64 = 0;
    this->f0x6170_32 = 0;
    this->f0x6178_64 = 0;
    this->f0x6190_64 = 0;
    this->f0x6198_64 = 0;
    this->f0x61a0_32 = this->f0x61a0_32 & 0xfffffffe;
    this->f0x61a8_64 = 0;
    this->f0x61b0_64 = 0;
    this->f0x61b8_64 = 0xc7efffffe0000000;
    this->f0x61c0_64 = 0;
    this->f0x61c8_64 = 0;
    this->f0x61d0_64 = 0;
    this->f0x61d8_32 = 0;
    this->f0x6180_64 = (uint64_t)&g_141b7b338;
    this->f0x61e0_32 = 0;
    this->f0x6180_64 = (uint64_t)&g_141d268a8;
    this->f0x6200_64 = 0;
    this->f0x6228_64 = 0;
    this->f0x6230_64 = 0;
    this->f0x6238_64 = 0;
    this->f0x6240_64 = 0;
    this->f0x62b0_64 = 0;
    this->f0x62b8_64 = 0;
    v1 = (struct s_140a4a9b0_32 *)sub_14075e030(20, (void *)this + 0x6248);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffffffffffffffff;
        v1->f0x8_32 = 0;
        v1->f0xc_64 = 0;
    }
    sub_140a4a240((void *)this + 0x62c0, 0);
    *(uint128_u *)((void *)this + 0x6830) = 0;
    this->f0x6858_64 = 0;
    *(uint64_u *)((void *)this + 0x6840) = 0x4900000049000000;
    *(uint64_u *)((void *)this + 0x6848) = 0x49000000;
    this->f0x6850_32 = 0x48880000;
    this->f0x6854_32 = 0x48700000;
    v2 = as_f32((uint32_t)powf(0.53125f, 12.0f) /* likely */) * 524288.0f;
    this->f0x6860_f32 = v2;
    this->f0x6868_64 = 0;
    sub_140a4a2a0((void *)this + 0x6870, 0);
    *(uint128_u *)((void *)this + 0x6ed0) = 0;
    this->f0x6ef8_64 = 0;
    *(uint64_u *)((void *)this + 0x6ee0) = 0x4900000049000000;
    *(uint64_u *)((void *)this + 0x6ee8) = 0x49000000;
    this->f0x6ef0_32 = 0x48880000;
    this->f0x6ef4_32 = 0x48700000;
    this->f0x6f00_f32 = v2;
    this->f0x6f08_64 = 0;
    this->f0x6f18_32 = 0;
    this->f0x6f1c_32 = 0;
    this->f0x6f20_64 = 0;
    *(uint128_u *)((void *)this + 0x6f28) = *(uint128_u *)&g_1422b1540;
    this->f0x6f38_64 = 0;
    return this;
}
