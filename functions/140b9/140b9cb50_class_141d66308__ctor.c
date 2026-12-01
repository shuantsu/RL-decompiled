/* class_141d66308::class_141d66308 @ 0x140b9cb50
 * name: class_141d66308::class_141d66308 (vtable); C name class_141d66308__ctor
 * 413 bytes, 9 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9cb6d class_141a681c8::class_141a681c8 (9)
 *   0x140b9cbb1 sub_140324c10
 *   0x140b9cbc3 memcpy (import)
 *   0x140b9ccae sub_140324c10
 *   0x140b9ccd1 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5ef50 g_141b5ef50 stored
 *   0x141d66308 g_141d66308 stored
 * constructor candidate of class_141d66308 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d66308__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66308; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0x98_64, f0x9c_32, f0xa0_32, f0xa4_32, f0xa8_32, f0xb0_64, f0xb8_64, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_8, f0xd0_64, f0xd8_32, f0xdc_32 */

// 0x140b9cb50 class_141d66308__ctor (413 bytes)
// likely: the result (heuristic)
struct class_141d66308 *class_141d66308__ctor(struct class_141d66308 *this, struct class_141d66308 *a2)
{
    int32_t v1, v6, v9;
    uint64_t v2, v7, v8;
    uint8_t v3, v4, v5;

    class_141a681c8__ctor_9((struct class_141a681c8 *)this, a2);
    this->vt = (void *)&g_141b5ef50;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    if ((void *)&this->f0x90_64 != &a2->f0x90_64) {
        v1 = a2->f0x98_32;
        if (v1 >= 1) {
            this->f0x9c_32 = v1;
            v2 = sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
            this->f0x90_64 = v2;
            memcpy(v2, a2->f0x90_64, (int64_t)(int32_t)a2->f0x98_32) /* likely */;
            this->f0x98_32 = a2->f0x98_32;
        }
    }
    this->f0xa0_32 = a2->f0xa0_32;
    this->f0xa4_32 = a2->f0xa4_32;
    this->vt = (void *)&g_141d66308;
    this->f0xa8_32 = a2->f0xa8_32;
    this->f0xb0_64 = a2->f0xb0_64;
    this->f0xb8_64 = a2->f0xb8_64;
    this->f0xc0_32 = a2->f0xc0_32;
    this->f0xc4_32 = a2->f0xc4_32;
    this->f0xc8_32 = a2->f0xc8_32;
    v3 = this->f0xcc_8;
    v4 = ((v3 ^ a2->f0xcc_8) & 1) ^ v3;
    this->f0xcc_8 = v4;
    v5 = ((v4 ^ a2->f0xcc_8) & 2) ^ v4;
    this->f0xcc_8 = v5;
    this->f0xcc_8 = ((v5 ^ a2->f0xcc_8) & 4) ^ v5;
    v6 = a2->f0xd8_32;
    this->f0xd0_64 = 0;
    this->f0xd8_32 = v6;
    this->f0xdc_32 = v6;
    v7 = this->f0xd0_64;
    if (v7 != 0 || v6 >= 1) {
        v8 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        this->f0xd0_64 = v8;
    } else {
        v8 = 0;
    }
    v9 = this->f0xd8_32;
    if (v9 != 0) {
        memcpy(v8, a2->f0xd0_64, (int64_t)v9 << 1) /* likely */;
    }
    return this;
}
