/* class_141ecc8e0::class_141ecc8e0 @ 0x140ea00b0
 * name: class_141ecc8e0::class_141ecc8e0 (vtable); C name class_141ecc8e0__ctor
 * 365 bytes, 1 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea00c2 class_141c1f360::class_141c1f360
 *   0x140ea0115 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c1fbb0 g_141c1fbb0 stored
 *   0x141c203e8 g_141c203e8 stored
 *   0x141ecc8e0 g_141ecc8e0 stored
 *   0x141ecd118 g_141ecd118 stored
 * constructor candidate of class_141ecc8e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ecc8e0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ecc8e0; /* likely: a class, its layout is in types.h; fields used here: f0x660_64, f0x668_64, f0x768_32, f0x770_64, f0x788_32, f0x790_64, f0x7a8_32, f0x7b0_64, f0x7c8_32, f0x7d0_64, f0x7e8_32, f0x7f0_64, f0x808_32, f0x810_64, f0x858_32, f0x860_64, … (36 in all) */

// 0x140ea00b0 class_141ecc8e0__ctor (365 bytes)
// likely: the result (heuristic)
struct class_141ecc8e0 *class_141ecc8e0__ctor(struct class_141ecc8e0 *this)
{
    void *v1;
    uint64_t local_18;

    class_141c1f360__ctor((struct class_141c1f360 *)this);
    this->vt = (void *)&g_141c1fbb0;
    v1 = (void *)this + 616;
    *(ptr_u *)v1 = (void *)&g_141c203e8;
    this->f0x660_64 = 0;
    this->f0x668_64 = 0;
    local_18 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)this + 1696, 16, 4, sub_1402d4060);
    this->f0x768_32 = 0;
    this->f0x770_64 = 0;
    this->f0x788_32 = 0;
    this->f0x790_64 = 0;
    this->f0x7a8_32 = 0;
    this->f0x7b0_64 = 0;
    this->f0x7c8_32 = 0;
    this->f0x7d0_64 = 0;
    this->f0x7e8_32 = 0;
    this->f0x7f0_64 = 0;
    this->f0x808_32 = 0;
    this->f0x810_64 = 0;
    this->f0x858_32 = 0;
    this->f0x860_64 = 0;
    this->f0x878_32 = 0;
    this->f0x880_64 = 0;
    this->f0x898_32 = 0;
    this->f0x8a0_64 = 0;
    this->f0x8b8_32 = 0;
    this->f0x8c0_64 = 0;
    this->f0x8d8_32 = 0;
    this->f0x8e0_64 = 0;
    this->vt = (void *)&g_141ecc8e0;
    *(ptr_u *)v1 = (void *)&g_141ecd118;
    this->f0x988_32 = 0;
    this->f0x990_64 = 0;
    this->f0x9a8_32 = 0;
    this->f0x9b0_64 = 0;
    this->f0x9c8_32 = 0;
    this->f0x9d0_64 = 0;
    this->f0x9e8_32 = 0;
    this->f0x9f0_64 = 0;
    this->f0xa08_32 = 0;
    this->f0xa10_64 = 0;
    this->f0xa28_32 = 0;
    this->f0xa30_64 = 0;
    return this;
}
