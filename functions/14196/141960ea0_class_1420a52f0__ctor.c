/* class_1420a52f0::class_1420a52f0 @ 0x141960ea0
 * name: class_1420a52f0::class_1420a52f0 (vtable); C name class_1420a52f0__ctor
 * 205 bytes, 1 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01ec0, unwind sub_141a01ecc, unwind sub_141a01edc, unwind sub_141a01eec, unwind sub_141a01efc, unwind sub_141a01f0c, unwind sub_141a01f3a
 * calls:
 *   0x141960eeb sub_14194c6d0
 *   0x141960f0f void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141960f31 sub_141986100
 *   0x141960f3e sub_141988eb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a52f0 g_1420a52f0 stored
 * constructor candidate of class_1420a52f0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a52f0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a52f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x80_8, f0x88_64, f0x90_64, f0x98_8, f0xa0_64, f0x328_16, f0x360_8 */

// 0x141960ea0 class_1420a52f0__ctor (205 bytes)
// likely: the result (heuristic)
struct class_1420a52f0 *class_1420a52f0__ctor(struct class_1420a52f0 *this, uint64_t a2, uint32_t a3)
{
    uint64_t local_28;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a52f0;
    this->f0x8_64 = a2;
    this->f0x10_32 = a3;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    sub_14194c6d0((void *)this + 80);
    local_28 = (uint64_t)sub_141962960;
    eh_vector_constructor_iterator((void *)this + 96, 16, 2, sub_1418f2d60);
    this->f0x80_8 = 0;
    this->f0x98_8 = 0;
    this->f0xa0_64 = 0;
    sub_141986100((void *)this + 168);
    sub_141988eb0((void *)this + 248);
    this->f0x328_16 = 0;
    this->f0x360_8 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    return this;
}
