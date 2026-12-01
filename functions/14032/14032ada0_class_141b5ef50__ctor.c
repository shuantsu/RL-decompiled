/* class_141b5ef50::class_141b5ef50 @ 0x14032ada0
 * name: class_141b5ef50::class_141b5ef50 (vtable); C name class_141b5ef50__ctor
 * 292 bytes, 6 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032ae79 sub_140324c10
 *   0x14032aeaa memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b5ef50 g_141b5ef50 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141b5ef50 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141b5ef50__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ef50; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x18_64, f0x20_64, f0x28_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, … (27 in all) */

// 0x14032ada0 class_141b5ef50__ctor (292 bytes)
// likely: the result (heuristic)
struct class_141b5ef50 *class_141b5ef50__ctor(struct class_141b5ef50 *this, void *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;

    this->vt = (void *)&g_141a681c8;
    this->f0x8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xc_32 = 0;
    this->f0x10_32 = *(uint32_u *)&g_1422b5178;
    this->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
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
    this->vt = (void *)&g_141b5ef50;
    v1 = (int32_t)(a3 + 7) >> 3;
    this->f0x90_64 = 0;
    this->f0x98_32 = v1;
    this->f0x9c_32 = v1;
    v2 = this->f0x90_64;
    if (v2 != 0 || v1 >= 1) {
        v2 = sub_140324c10(v2, (uint32_t)v1, 8) /* likely */;
        this->f0x90_64 = v2;
    }
    this->f0xa0_32 = a3;
    this->f0xa4_32 = 0;
    this->f0x18_32 = 1;
    this->f0x2c_32 = 1;
    if (a2 != NULL) {
        memcpy(v2, a2, (int64_t)v1) /* likely */;
    }
    return this;
}
