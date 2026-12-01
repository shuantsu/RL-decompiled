/* class_14205c3f8::class_14205c3f8 @ 0x1416b5c50
 * name: class_14205c3f8::class_14205c3f8 (vtable); C name class_14205c3f8__ctor
 * 306 bytes, 10 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b5c6a class_14205c288::class_14205c288
 *   0x1416b5c80 sub_1413741b0
 *   0x1416b5cc1 (indirect)
 *   0x1416b5ce6 (indirect)
 *   0x1416b5d0f sub_1416b9040
 *   0x1416b5d42 (indirect)
 *   0x1416b5d53 class_14205cdb0::class_14205cdb0
 *   0x1416b5d65 sub_1416c1990
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c3f8 g_14205c3f8 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14205c3f8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205c3f8__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c3f8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x64_32, f0xd0_64, f0xe4_32 */

struct class_14205a480; /* likely: a class, its layout is in types.h */

struct class_14205cdb0; /* likely: a class, its layout is in types.h */

// 0x1416b5c50 class_14205c3f8__ctor (306 bytes)
// likely: the result (heuristic)
struct class_14205c3f8 *class_14205c3f8__ctor(struct class_14205c3f8 *this, struct class_14205a480 *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2, *v3;
    struct class_14205cdb0 *v4;
    struct class_14205cdb0 *v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_14205c288__ctor((struct class_14205c288 *)this, a2, a3);
    this->vt = (void *)&g_14205c3f8;
    sub_1413741b0((void *)this + 184);
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    if (this->f0x48_64 < 257) {
        if (this->f0x50_64 <= 255) {
            sub_1416b9040((void *)this + 64, (void *)this + 64, 320);
        }
    } else if ((this->f0x50_64 & 0xfffffffffffffffe) >= 513) {
        v1 = this->f0x40_64;
        v2 = *(ptr_u *)&g_14251f348;
        if (v1 == 0) {
            shadow_0 = 513;
            this->f0x40_64 = VCALL(v2, 14)(v2, (void *)this + 64, 512, &shadow_0) /* likely */;
            this->f0x50_64 = 256;
        } else {
            this->f0x40_64 = VCALL(v2, 11)(v2, v1, 512) /* likely */;
            this->f0x50_64 = 256;
        }
    }
    this->f0x48_64 = 256;
    *(uint16_u *)this->f0x40_64 = 0;
    this->f0x64_32 = 0;
    this->f0xe4_32 = 1;
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct class_14205cdb0 *)VCALL(v3, 10)(v3, 272, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_14205cdb0 *)class_14205cdb0__ctor(v4, this, a3);
    }
    this->f0xd0_64 = (uint64_t)v5;
    sub_1416c1990(v5);
    return this;
}
