/* class_14205c5a0::class_14205c5a0 @ 0x1416b9600
 * name: class_14205c5a0::class_14205c5a0 (vtable); C name class_14205c5a0__ctor
 * 504 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b961b class_14205c288::class_14205c288
 *   0x1416b96a1 (indirect)
 *   0x1416b96c4 (indirect)
 *   0x1416b96ea sub_1416bce80
 *   0x1416b972a (indirect)
 *   0x1416b974f (indirect)
 *   0x1416b9778 sub_1416b9040
 *   0x1416b97a9 tolower (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c5a0 g_14205c5a0 stored
 *   0x14205c6c0 g_14205c6c0 addr
 *   0x14205c8ac g_14205c8ac addr
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14205c5a0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205c5a0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0xa0_16, f0xb8_64, f0xc0_64, f0xc8_64, f0xdc_32, f0x5a8_32, f0x5b8_64, f0x5c4_8 */

struct class_14205a480; /* likely: a class, its layout is in types.h */

// 0x1416b9600 class_14205c5a0__ctor (504 bytes)
// likely: the result (heuristic)
struct class_14205c5a0 *class_14205c5a0__ctor(struct class_14205c5a0 *this, struct class_14205a480 *a2, uint64_t a3)
{
    uint64_t v1, v3, v8;
    void *v2, *v4;
    int64_t v5, v6, v7, v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_14205c288__ctor((struct class_14205c288 *)this, a2, a3);
    this->vt = (void *)&g_14205c5a0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0x58_64 = 0;
    this->f0xdc_32 = 0;
    this->f0x60_32 = 0;
    this->f0xa0_16 = 0;
    this->f0x5b8_64 = 0;
    this->f0x5a8_32 = 1;
    this->f0x5c4_8 = 0;
    if (this->f0xc0_64 < 257) {
        if (this->f0xc8_64 <= 255) {
            sub_1416bce80((void *)this + 184, (void *)this + 184, 320);
        }
    } else if ((this->f0xc8_64 & 0xfffffffffffffffe) >= 513) {
        v1 = this->f0xb8_64;
        v2 = *(ptr_u *)&g_14251f348;
        if (v1 == 0) {
            shadow_0 = 2;
            this->f0xb8_64 = VCALL(v2, 14)(v2, (void *)this + 184, 512, &shadow_0) /* likely */;
            this->f0xc8_64 = 256;
        } else {
            this->f0xb8_64 = VCALL(v2, 11)(v2, v1, 512) /* likely */;
            this->f0xc8_64 = 256;
        }
    }
    this->f0xc0_64 = 256;
    if (this->f0x48_64 < 257) {
        if (this->f0x50_64 <= 255) {
            sub_1416b9040((void *)this + 64, (void *)this + 64, 320);
        }
    } else if ((this->f0x50_64 & 0xfffffffffffffffe) >= 513) {
        v3 = this->f0x40_64;
        v4 = *(ptr_u *)&g_14251f348;
        if (v3 == 0) {
            shadow_0 = 513;
            this->f0x40_64 = VCALL(v4, 14)(v4, (void *)this + 64, 512, &shadow_0) /* likely */;
            this->f0x50_64 = 256;
        } else {
            this->f0x40_64 = VCALL(v4, 11)(v4, v3, 512) /* likely */;
            this->f0x50_64 = 256;
        }
    }
    this->f0x48_64 = 256;
    v5 = (uint64_t)&g_14205c6c0;
    do {
        v6 = v5;
        v7 = 0;
        do {
            v8 = (int32_t)((uint32_t)tolower((uint32_t)*(int8_t *)v5) /* likely */ - 32);
            v9 = v7 + 1;
            *(uint32_u *)((void *)this + ((v8 + (v7 + (v8 << 1))) << 2) + 224) = *(uint32_u *)v6;
            v6 = v6 + 4;
            v7 = v9;
        } while (v7 < 3);
        v5 = v5 + 12;
    } while (v5 < (int64_t)&g_14205c8ac);
    return this;
}
