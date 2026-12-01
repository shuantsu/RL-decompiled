/* class_141d22ef8::class_141d22ef8 @ 0x140a07ae0
 * name: class_141d22ef8::class_141d22ef8 (vtable); C name class_141d22ef8__ctor
 * 434 bytes, 3 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d2ce0
 * calls:
 *   0x140a07c64 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x141d22ef8 g_141d22ef8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141d22ef8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d22ef8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22ef8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_32, f0x58_64, … (25 in all) */

// 0x140a07ae0 class_141d22ef8__ctor (434 bytes)
// likely: the result (heuristic)
struct class_141d22ef8 *class_141d22ef8__ctor(struct class_141d22ef8 *this, struct class_141d22ef8 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8;
    void *v9;

    this->vt = (void *)&g_141d22ef8;
    this->f0x8_64 = 0;
    this->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    a2->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x18_64 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    a2->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)&g_141b90da8;
    this->f0x30_64 = a2->f0x30_64;
    this->f0x38_64 = a2->f0x38_64;
    this->f0x40_64 = a2->f0x40_64;
    v1 = ((this->f0x48_32 ^ a2->f0x48_32) & 1) ^ this->f0x48_32;
    this->f0x48_32 = v1;
    v2 = ((v1 ^ a2->f0x48_32) & 2) ^ v1;
    this->f0x48_32 = v2;
    v3 = ((v2 ^ a2->f0x48_32) & 4) ^ v2;
    this->f0x48_32 = v3;
    this->f0x48_32 = ((v3 ^ a2->f0x48_32) & 8) ^ v3;
    this->f0x4c_32 = a2->f0x4c_32;
    this->f0x50_32 = a2->f0x50_32;
    this->f0x28_64 = (uint64_t)&g_141b90da8;
    this->f0x58_64 = a2->f0x58_64;
    this->f0x60_64 = a2->f0x60_64;
    this->f0x68_64 = a2->f0x68_64;
    this->f0x70_64 = a2->f0x70_64;
    *(uint128_u *)((void *)this + 120) = *(uint128_u *)((void *)a2 + 120);
    this->f0x88_64 = a2->f0x88_64;
    this->f0x90_32 = a2->f0x90_32;
    v4 = this->f0x94_32;
    v5 = ((v4 ^ a2->f0x94_32) & 1) ^ v4;
    this->f0x94_32 = v5;
    v6 = ((v5 ^ a2->f0x94_32) & 2) ^ v5;
    this->f0x94_32 = v6;
    v7 = ((v6 ^ a2->f0x94_32) & 4) ^ v6;
    this->f0x94_32 = v7;
    this->f0x94_32 = ((v7 ^ a2->f0x94_32) & 8) ^ v7;
    v8 = a2->f0x98_64;
    this->f0x98_64 = v8;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 204)(v9, v8) /* likely */;
    }
    this->f0xa0_32 = a2->f0xa0_32;
    this->f0xa8_64 = a2->f0xa8_64;
    return this;
}
