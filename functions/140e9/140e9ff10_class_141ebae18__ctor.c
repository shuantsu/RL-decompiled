/* class_141ebae18::class_141ebae18 @ 0x140e9ff10
 * name: class_141ebae18::class_141ebae18 (vtable); C name class_141ebae18__ctor
 * 403 bytes, 1 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7a70, unwind sub_1419f7a90, unwind sub_1419f7ab0, unwind sub_1419f7ad0, unwind sub_1419f7af0, unwind sub_1419f7b10, unwind sub_1419f7b30, unwind sub_1419f7b50 (+4)
 * calls:
 *   0x140e9ff22 class_141b72ed8::class_141b72ed8 (2)
 *   0x140e9ff71 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7eaa0 g_141b7eaa0 stored
 *   0x141ebae18 g_141ebae18 stored
 * constructor candidate of class_141ebae18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ebae18__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebae18; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0x568_32, f0x570_64, f0x588_32, f0x590_64, f0x5a8_32, f0x5b0_64, f0x5c8_32, f0x5d0_64, f0x5e8_32, f0x5f0_64, f0x608_32, f0x610_64, f0x628_32, f0x630_64, f0x648_32, … (45 in all) */

// 0x140e9ff10 class_141ebae18__ctor (403 bytes)
// likely: the result (heuristic)
struct class_141ebae18 *class_141ebae18__ctor(struct class_141ebae18 *this)
{
    uint64_t local_18;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b7eaa0;
    this->f0xd0_32 = 0;
    this->vt = (void *)&g_141ebae18;
    local_18 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)this + 1168, 32, 2, sub_1402d4060);
    this->f0x568_32 = 0;
    this->f0x570_64 = 0;
    this->f0x588_32 = 0;
    this->f0x590_64 = 0;
    this->f0x5a8_32 = 0;
    this->f0x5b0_64 = 0;
    this->f0x5c8_32 = 0;
    this->f0x5d0_64 = 0;
    this->f0x5e8_32 = 0;
    this->f0x5f0_64 = 0;
    this->f0x608_32 = 0;
    this->f0x610_64 = 0;
    this->f0x628_32 = 0;
    this->f0x630_64 = 0;
    this->f0x648_32 = 0;
    this->f0x650_64 = 0;
    this->f0x668_32 = 0;
    this->f0x670_64 = 0;
    this->f0x688_32 = 0;
    this->f0x690_64 = 0;
    this->f0x6a8_32 = 0;
    this->f0x6b0_64 = 0;
    this->f0x6c8_32 = 0;
    this->f0x6d0_64 = 0;
    this->f0x6e8_32 = 0;
    this->f0x6f0_64 = 0;
    this->f0x708_32 = 0;
    this->f0x710_64 = 0;
    this->f0x728_32 = 0;
    this->f0x730_64 = 0;
    this->f0x748_32 = 0;
    this->f0x750_64 = 0;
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
    return this;
}
