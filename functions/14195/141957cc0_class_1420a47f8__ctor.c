/* class_1420a47f8::class_1420a47f8 @ 0x141957cc0
 * name: class_1420a47f8::class_1420a47f8 (vtable); C name class_1420a47f8__ctor
 * 231 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01bbc, unwind sub_141a01bcc, unwind sub_141a01bdc, unwind sub_141a01bef
 * calls:
 *   0x141957d01 sub_141955af0
 *   0x141957d12 class_1420a59d8::class_1420a59d8
 *   0x141957d2f sub_14177bdd0
 *   0x141957d3c sub_14194c6d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a47f8 g_1420a47f8 stored
 * constructor candidate of class_1420a47f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a47f8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xe0_64, f0xe8_64, f0x118_32, f0x11c_32, f0x120_32, f0x124_64, f0x12c_64, f0x138_64, f0x140_64, f0x148_32, f0x14c_8 */

struct class_1420a3848; /* likely: a class, its layout is in types.h */

// 0x141957cc0 class_1420a47f8__ctor (231 bytes)
// likely: the result (heuristic)
struct class_1420a47f8 *class_1420a47f8__ctor(struct class_1420a47f8 *this, struct class_1420a3848 *a2)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a47f8;
    this->f0x8_64 = (uint64_t)a2;
    sub_141955af0((void *)this + 16, this, 128, 512);
    class_1420a59d8__ctor((struct class_1420a59d8 *)((uint64_t)this + 80), (void *)this + 224);
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    sub_14177bdd0((void *)this + 240);
    sub_14194c6d0((void *)this + 264);
    this->f0x118_32 = 0xbf800000;
    this->f0x11c_32 = 0xbf800000;
    this->f0x120_32 = 0xbf800000;
    this->f0x124_64 = 0xffffffffbf800000;
    this->f0x12c_64 = 0xffffffffffffffff;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_32 = 0x1010101;
    this->f0x14c_8 = 0;
    return this;
}
