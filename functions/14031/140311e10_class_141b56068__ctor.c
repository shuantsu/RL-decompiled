/* class_141b56068::class_141b56068 @ 0x140311e10
 * name: class_141b56068::class_141b56068 (vtable); C name class_141b56068__ctor
 * 272 bytes, 3 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140311edf sub_140ddc960
 *   0x140311ef9 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b56068 g_141b56068 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141b56068 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b56068__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b56068; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_64, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, … (30 in all) */

// 0x140311e10 class_141b56068__ctor (272 bytes)
// likely: the result (heuristic)
struct class_141b56068 *class_141b56068__ctor(struct class_141b56068 *this, uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    this->vt = (void *)&g_141a681c8;
    this->f0x8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xc_32 = 0;
    this->f0x10_32 = *(uint32_u *)&g_1422b5178;
    this->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x1c_64 = 0;
    this->f0x28_32 = 0;
    this->f0x3c_64 = 0;
    this->f0x30_32 = 1;
    this->f0x34_32 = 1;
    this->f0x38_32 = 1;
    this->f0x44_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_64 = 0;
    this->f0x5c_64 = 0;
    this->f0x64_64 = 1;
    this->f0x6c_64 = 0;
    this->f0x74_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x84_64 = 0;
    this->vt = (void *)&g_141b56068;
    this->f0x90_64 = a2;
    this->f0xc8_32 = a3;
    this->f0x18_32 = 1;
    this->f0x2c_32 = 1;
    this->f0x24_32 = 1;
    this->f0xb8_32 = 0;
    this->f0xc0_64 = 0;
    this->f0x98_64 = 0;
    v1 = *(ptr_u *)&g_1423b8e90;
    if (v1 == NULL) {
        sub_140ddc960();
        v1 = *(ptr_u *)&g_1423b8e90;
    }
    v2 = VCALL(v1, 2)(v1, 0x20000, 8) /* likely */;
    this->f0xa0_64 = v2;
    v3 = v2 + 0x20000;
    this->f0xa8_64 = v3;
    this->f0xb0_64 = v3;
    return this;
}
