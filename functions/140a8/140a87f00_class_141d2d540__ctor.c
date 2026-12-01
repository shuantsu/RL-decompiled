/* class_141d2d540::class_141d2d540 @ 0x140a87f00
 * name: class_141d2d540::class_141d2d540 (vtable); C name class_141d2d540__ctor
 * 426 bytes, 4 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419da1c0, unwind sub_1419da1d0, unwind sub_1419da1f0, unwind sub_1419da210, unwind sub_1419da230, unwind sub_1419da270, unwind sub_1419da290, unwind sub_1419da2b0 (+3)
 * calls:
 *   0x140a87f37 sub_140913060
 *   0x140a87fb4 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a88032 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a8807d sub_140550b60
 *   0x140a8808c (indirect)
 *   0x140a88091 sub_14054abe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d2d4f0 g_141d2d4f0 stored
 *   0x141d2d540 g_141d2d540 stored
 * constructor candidate of class_141d2d540 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d2d540__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2d540; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x28_64, f0x138_64, f0x140_64, f0x148_64, f0x150_64, f0x16c_32, f0x180_32, f0x198_64, f0x1a0_64, f0x1a8_64, f0x1b0_32, f0xad8_64, f0xb00_64, … (34 in all) */

// 0x140a87f00 class_141d2d540__ctor (426 bytes)
// likely: the result (heuristic)
struct class_141d2d540 *class_141d2d540__ctor(struct class_141d2d540 *this)
{
    void *v1;
    uint64_t local_18;

    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = this->f0x20_32 & 0xfffffffe;
    this->vt = (void *)&g_141d2d4f0;
    this->f0x28_64 = 0;
    sub_140913060((void *)this + 48);
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x16c_32 = 2;
    this->f0x180_32 = 2;
    this->f0x198_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 9;
    v1 = (void *)this + 440;
    local_18 = (uint64_t)sub_140a894a0;
    eh_vector_constructor_iterator(v1, 32, 73, sub_140a88a10);
    this->f0xad8_64 = (uint64_t)v1;
    this->f0xb00_64 = 0;
    this->f0xb08_64 = 1;
    this->f0xb10_64 = 0;
    this->f0xb18_32 = 0x80000000;
    this->f0xb1c_32 = 0;
    this->f0xb20_64 = 0;
    this->f0xb28_64 = 0;
    this->f0xb30_64 = 0;
    this->f0xb38_64 = 0;
    this->f0xb40_64 = 0;
    local_18 = (uint64_t)sub_1402d3850;
    eh_vector_constructor_iterator((void *)this + 2888, 8, 2, sub_1403de800);
    this->f0xb58_64 = 0;
    this->f0xb60_64 = 0;
    this->f0xb68_64 = 0;
    this->f0xb70_32 = 0;
    this->f0xb78_64 = 0;
    this->f0xb80_64 = 0;
    this->f0xb88_64 = 0;
    this->f0xb90_32 = 0;
    this->f0xb98_32 = 0;
    this->vt = (void *)&g_141d2d540;
    if ((uint32_t)sub_140550b60() == 0) {
        sub_14054abe0(this);
    } else {
        this->vt->vf6(this) /* likely */;
    }
    return this;
}
