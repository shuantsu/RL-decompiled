/* class_1420105a0::class_1420105a0 @ 0x1413c4420
 * name: class_1420105a0::class_1420105a0 (vtable); C name class_1420105a0__ctor
 * 239 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c446a sub_141374390
 *   0x1413c449b sub_141375120
 *   0x1413c44d2 sub_1413c4220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141f45ceb g_141f45ceb arg|stored
 *   0x1420105a0 g_1420105a0 stored
 * constructor candidate of class_1420105a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420105a0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420105a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_32, f0x5c_32, f0x60_32, f0x60_64, f0x78_64, f0x88_64, … (17 in all) */

// 0x1413c4420 class_1420105a0__ctor (239 bytes)
// likely: the result (heuristic)
struct class_1420105a0 *class_1420105a0__ctor(struct class_1420105a0 *this, void *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3;
    uint128_t v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_1420105a0;
    this->f0x10_64 = 0;
    this->f0x18_64 = (uint64_t)a2;
    this->f0x90_64 = 0;
    sub_141374390((void *)this + 152);
    this->f0x28_64 = 0;
    this->f0x20_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x58_32 = 1;
    this->f0x60_32 = 0;
    v1 = (uint32_t)sub_141375120(&g_141f45ceb, 0, 5381) & 0xffffff;
    this->f0x40_64 = (uint64_t)&g_141f45ceb;
    this->f0x48_64 = (uint64_t)this;
    this->f0x5c_32 = v1 | 0xc8000000;
    this->f0x50_64 = (uint64_t)&this->f0x40_64;
    v2 = this->f0x5c_32;
    shadow_0 = (uint64_t)&this->f0x40_64;
    sub_1413c4220((void *)this + 16, (void *)this + 16, &shadow_0, v2);
    v3 = (void *)this + 104;
    v4 = *(uint128_u *)&this->f0x50_64;
    *(uint128_u *)v3 = *(uint128_u *)&this->f0x40_64;
    v5 = this->f0x60_64;
    *(uint128_u *)&this->f0x78_64 = v4;
    this->f0x88_64 = v5;
    this->f0x78_64 = (uint64_t)v3;
    return this;
}
