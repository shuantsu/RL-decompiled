/* class_141c1fbb0::class_141c1fbb0 (2) @ 0x1405bcee0
 * name: class_141c1fbb0::class_141c1fbb0 (2) (vtable); C name class_141c1fbb0__ctor_2
 * 204 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ca2e0, unwind sub_1419ca300, unwind sub_1419ca320, unwind sub_1419ca340, unwind sub_1419ca360, unwind sub_1419ca380, unwind sub_1419ca3a0, unwind sub_1419ca3c0
 * calls:
 *   0x1405bcefb class_141c1f360::class_141c1f360
 *   0x1405bcf4e void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c1fbb0 g_141c1fbb0 stored
 *   0x141c203e8 g_141c203e8 stored
 * constructor candidate of class_141c1fbb0 [likely: installs]
 * interface:
 *   signature: void class_141c1fbb0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1fbb0; /* likely: a class, its layout is in types.h; fields used here: f0x660_64, f0x668_64, f0x768_32, f0x770_64, f0x788_32, f0x790_64, f0x7a8_32, f0x7b0_64, f0x7c8_32, f0x7d0_64, f0x7e8_32, f0x7f0_64, f0x808_32, f0x810_64 */

// 0x1405bcee0 class_141c1fbb0__ctor_2 (204 bytes)
// likely: that there is no result (heuristic)
void class_141c1fbb0__ctor_2(struct class_141c1fbb0 *this)
{
    uint64_t local_18;

    if (this != NULL) {
        class_141c1f360__ctor((struct class_141c1f360 *)this);
        this->vt = (void *)&g_141c1fbb0;
        this->class_141c13cf8_base.vt = (void *)&g_141c203e8;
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
    }
    return;
}
