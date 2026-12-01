/* class_141ca7270::class_141ca7270 @ 0x14081d180
 * name: class_141ca7270::class_141ca7270 (vtable); C name class_141ca7270__ctor
 * 321 bytes, 1 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce170, unwind sub_1419ce190, unwind sub_1419ce1b0, unwind sub_1419ce1d0, unwind sub_1419ce1f0, unwind sub_1419ce210, unwind sub_1419ce230
 * calls:
 *   0x14081d192 class_141b72ed8::class_141b72ed8 (2)
 *   0x14081d232 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141ca7270 g_141ca7270 stored
 *   0x141ca7528 g_141ca7528 stored
 *   0x141ca7618 g_141ca7618 stored
 *   0x142501d48 g_142501d48 read 8
 *   0x142501d50 g_142501d50 read 8
 *   0x142501df8 g_142501df8 read 16
 *   0x142501e18 g_142501e18 read 16
 * constructor candidate of class_141ca7270 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141ca7270__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7270; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x80_64, f0x88_64, f0xa8_64, f0xb0_64, f0x108_32, f0x198_32, f0x1a0_64, f0x1b8_32, f0x1c0_64, f0x1d8_32, f0x1e0_64, f0x1f8_32, f0x200_64, f0x218_32, … (25 in all) */

// 0x14081d180 class_141ca7270__ctor (321 bytes)
// likely: the result (heuristic)
struct class_141ca7270 *class_141ca7270__ctor(struct class_141ca7270 *this)
{
    uint128_t v1;
    uint64_t local_28;
    uint64_t local_18;

    local_18 = (uint64_t)this;
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141ca7270;
    this->f0x60_64 = (uint64_t)&g_141ca7528;
    this->f0x68_64 = (uint64_t)&g_141ca7618;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    v1 = ~*(uint128_u *)&g_142501e18 & *(uint128_u *)&g_142501df8;
    this->f0xa8_64 = (uint64_t)v1 | *(uint64_u *)&g_142501d48;
    this->f0xb0_64 = (uint64_t)v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) | *(uint64_u *)&g_142501d50;
    local_28 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)this + 328, 16, 2, sub_1402d4060);
    this->f0x198_32 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    this->f0x1d8_32 = 0;
    this->f0x1e0_64 = 0;
    this->f0x1f8_32 = 0;
    this->f0x200_64 = 0;
    this->f0x218_32 = 0;
    this->f0x220_64 = 0;
    this->f0x238_32 = 0;
    this->f0x240_64 = 0;
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    this->f0x298_32 = 0;
    this->f0x2a0_64 = 0;
    this->f0x108_32 = this->f0x108_32 & 0xfffffffd;
    return this;
}
