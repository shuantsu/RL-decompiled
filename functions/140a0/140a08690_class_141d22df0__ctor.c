/* class_141d22df0::class_141d22df0 @ 0x140a08690
 * name: class_141d22df0::class_141d22df0 (vtable); C name class_141d22df0__ctor
 * 274 bytes, 3 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a08780 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x141d22df0 g_141d22df0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141d22df0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d22df0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d22df0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_32, f0x58_64, … (19 in all) */

// 0x140a08690 class_141d22df0__ctor (274 bytes)
// likely: the result (heuristic)
struct class_141d22df0 *class_141d22df0__ctor(struct class_141d22df0 *this, struct class_141d22df0 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5;

    this->vt = (void *)&g_141d22df0;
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
    v4 = a2->f0x60_64;
    this->f0x60_64 = v4;
    if (v4 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 204)(v5, v4) /* likely */;
    }
    this->f0x68_32 = a2->f0x68_32;
    this->f0x70_64 = a2->f0x70_64;
    return this;
}
