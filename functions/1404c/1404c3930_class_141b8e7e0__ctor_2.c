/* class_141b8e7e0::class_141b8e7e0 (2) @ 0x1404c3930
 * name: class_141b8e7e0::class_141b8e7e0 (2) (vtable); C name class_141b8e7e0__ctor_2
 * 571 bytes, 13 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c2b10, unwind sub_1419c2b30, unwind sub_1419c2b50, unwind sub_1419c2b70, unwind sub_1419c2b90, unwind sub_1419c2bb0, unwind sub_1419c2bd0, unwind sub_1419c2bf0 (+19)
 * calls:
 *   0x1404c3942 class_141b72ed8::class_141b72ed8 (2)
 *   0x1404c3ab2 sub_14038f5c0
 *   0x1404c3acd class_141bd2b60::class_141bd2b60
 *   0x1404c3aec sub_14038f5c0
 *   0x1404c3b0a class_141bd2b60::class_141bd2b60
 *   0x1404c3b20 sub_14038f5c0
 *   0x1404c3b3e class_141bd2b60::class_141bd2b60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8deb0 g_141b8deb0 stored
 *   0x141b8e7e0 g_141b8e7e0 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 * constructor candidate of class_141b8e7e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b8e7e0__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x60_32, f0x2b8_64, f0x2c0_64, f0x2f8_64, f0x300_64, f0x338_64, f0x340_64, f0x378_64, f0x380_64, f0x3b8_64, f0x3c0_64, f0x400_64, f0x408_64, f0x440_64, f0x448_64, … (54 in all) */

struct class_141bd2b60; /* likely: a class, its layout is in types.h */

// 0x1404c3930 class_141b8e7e0__ctor_2 (571 bytes)
// likely: the result (heuristic)
struct class_141b8e7e0 *class_141b8e7e0__ctor_2(struct class_141b8e7e0 *this)
{
    struct class_141bd2b60 *v1;
    struct class_141bd2b60 *v2;
    struct class_141bd2b60 *v3;
    struct class_141bd2b60 *v4;
    struct class_141bd2b60 *v5;
    struct class_141bd2b60 *v6;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b8deb0;
    this->f0x60_32 = 0;
    this->vt = (void *)&g_141b8e7e0;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2f8_64 = 0;
    this->f0x300_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_64 = 0;
    this->f0x378_64 = 0;
    this->f0x380_64 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3c0_64 = 0;
    this->f0x400_64 = 0;
    this->f0x408_64 = 0;
    this->f0x440_64 = 0;
    this->f0x448_64 = 0;
    this->f0x480_64 = 0;
    this->f0x488_64 = 0;
    this->f0x4c8_64 = 0;
    this->f0x4d0_64 = 0;
    this->f0x518_64 = 0;
    this->f0x520_64 = 0;
    this->f0x558_64 = 0;
    this->f0x560_64 = 0;
    this->f0x598_64 = 0;
    this->f0x5a0_64 = 0;
    this->f0x5e0_64 = 0;
    this->f0x5e8_64 = 0;
    this->f0x620_64 = 0;
    this->f0x628_64 = 0;
    this->f0x660_64 = 0;
    this->f0x668_64 = 0;
    this->f0x6a8_64 = 0;
    this->f0x6b0_64 = 0;
    this->f0x6f0_64 = 0;
    this->f0x6f8_64 = 0;
    this->f0x730_64 = 0;
    this->f0x738_64 = 0;
    this->f0x770_64 = 0;
    this->f0x778_64 = 0;
    this->f0x7b0_64 = 0;
    this->f0x7b8_64 = 0;
    this->f0x868_64 = 0;
    this->f0x870_64 = 0;
    this->f0x888_64 = 0;
    this->f0x890_64 = 0;
    this->f0x898_64 = 0;
    this->f0x8a8_64 = 0;
    this->f0x8b0_32 = 0;
    if (!((this->f0x10_32 >> 9) & 1)) {
        v1 = (struct class_141bd2b60 *)sub_14038f5c0(264) /* likely */;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141bd2b60 *)class_141bd2b60__ctor(v1, this, 0, 0);
        }
        this->f0x800_64 = (uint64_t)v2;
        if (*(uint32_u *)&g_1423b8e00 != 0) {
            v3 = (struct class_141bd2b60 *)sub_14038f5c0(264) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (struct class_141bd2b60 *)class_141bd2b60__ctor(v3, this, 1, 0);
            }
            this->f0x808_64 = (uint64_t)v4;
            v5 = (struct class_141bd2b60 *)sub_14038f5c0(264) /* likely */;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct class_141bd2b60 *)class_141bd2b60__ctor(v5, this, 0, 1);
            }
            this->f0x810_64 = (uint64_t)v6;
        }
    }
    this->f0x7f0_64 = 0;
    this->f0x7f8_64 = 0;
    return this;
}
