/* class_141cb45a0::class_141cb45a0 @ 0x1408550a0
 * name: class_141cb45a0::class_141cb45a0 (vtable); C name class_141cb45a0__ctor
 * 185 bytes, 3 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141cb45a0 g_141cb45a0 stored
 * constructor candidate of class_141cb45a0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141cb45a0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58, i32 a11@stack+0x60, i32 a12@stack+0x68, i32 a13@stack+0x70)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 76 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb45a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_32, f0x78_64, f0x80_64, … (17 in all) */

// 0x1408550a0 class_141cb45a0__ctor (185 bytes)
// likely: the result (heuristic)
struct class_141cb45a0 *class_141cb45a0__ctor(struct class_141cb45a0 *this, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    float v1, v2, v3, v10, v12;
    uint32_t v4, v5, v6, v7;
    uint64_t v8;
    void *v9;
    uint128_t v11;

    v1 = as_f32(a14);
    v2 = as_f32(a12);
    v3 = as_f32(a13);
    v4 = a11;
    v5 = a10;
    v6 = a9;
    v7 = a8;
    v8 = a7;
    v9 = (void *)a5;
    v10 = as_f32(a6);
    this->vt = (void *)&g_141cb45a0;
    this->f0x8_64 = a2;
    v11 = *(uint128_u *)a4;
    this->f0x20_64 = a3;
    *(uint128_u *)((void *)this + 16) = v11;
    *(uint128_u *)((void *)this + 40) = *(uint128_u *)v9;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = v8;
    this->f0x50_32 = v7;
    this->f0x54_32 = v6;
    this->f0x58_32 = v5;
    this->f0x5c_32 = v4;
    this->f0x60_32 = 0;
    if (!(v10 > 0.0f)) {
        v12 = 0.0f;
    } else {
        v12 = 1.0f / v10;
    }
    this->f0x64_f32 = v12;
    this->f0x68_f32 = v2 * v2;
    this->f0x6c_f32 = v3 * v3;
    this->f0x70_f32 = v1 * v1;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_32 = 0;
    return this;
}
