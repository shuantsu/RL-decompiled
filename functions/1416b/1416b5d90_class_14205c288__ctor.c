/* class_14205c288::class_14205c288 @ 0x1416b5d90
 * name: class_14205c288::class_14205c288 (vtable); C name class_14205c288__ctor
 * 250 bytes, 4 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b5dc7 sub_1413741b0
 *   0x1416b5dd0 sub_1413741b0
 *   0x1416b5dd9 sub_1413741b0
 *   0x1416b5df6 sub_1413741b0
 *   0x1416b5e14 (indirect)
 *   0x1416b5e25 class_14205c240::class_14205c240
 *   0x1416b5e44 sub_1416c0570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205c268 g_14205c268 stored
 *   0x14205c288 g_14205c288 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14205c288 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14205c288__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x80_8, f0x84_64, f0x8c_32, f0xa8_64, f0xb0_8 */

struct class_14205a480; /* likely: a class, its layout is in types.h */

struct class_14205c268; /* likely: a class, its layout is in types.h */

// 0x1416b5d90 class_14205c288__ctor (250 bytes)
// likely: the result (heuristic)
struct class_14205c288 *class_14205c288__ctor(struct class_14205c288 *this, struct class_14205a480 *a2, uint64_t a3)
{
    void *v1;
    struct class_14205c268 *v2;

    this->vt = (void *)&g_14205c288;
    this->f0x8_64 = 0;
    sub_1413741b0((void *)this + 16);
    sub_1413741b0((void *)this + 24);
    sub_1413741b0((void *)this + 32);
    this->f0x28_64 = a3;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    sub_1413741b0((void *)this + 120);
    this->f0xa8_64 = (uint64_t)a2;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14205c268 *)VCALL(v1, 10)(v1, 2160, 0) /* likely */;
    if (v2 != NULL) {
        class_14205c240__ctor((struct class_14205c240 *)v2, this);
        v2->vt = (void *)&g_14205c268;
    }
    this->f0x30_64 = (uint64_t)v2;
    sub_1416c0570((void *)this + 56, v2);
    this->f0xb0_8 = 0;
    this->f0x80_8 = 1;
    this->f0x84_64 = 20;
    this->f0x8c_32 = 0xffffff;
    return this;
}
