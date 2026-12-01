/* class_14200cb80::class_14200cb80 @ 0x141382f80
 * name: class_14200cb80::class_14200cb80 (vtable); C name class_14200cb80__ctor
 * 215 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141382fd4 sub_1413c5a60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c4c0 g_14200c4c0 stored
 *   0x14200cb80 g_14200cb80 stored
 * constructor candidate of class_14200cb80 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200cb80__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cb80; /* likely: a class, its layout is in types.h; fields used here: f0x8_16, f0xa_16, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32 */

// 0x141382f80 class_14200cb80__ctor (215 bytes)
// likely: the result (heuristic)
struct class_14200cb80 *class_14200cb80__ctor(struct class_14200cb80 *this, struct class_14200cb80 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_14200c4c0;
    this->f0x8_16 = a2->f0x8_16;
    this->f0xa_16 = a2->f0xa_16;
    this->vt = (void *)&g_14200cb80;
    *(uint128_u *)((void *)this + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)this + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)this + 48) = *(uint128_u *)((void *)a2 + 48);
    sub_1413c5a60((void *)this + 64, (void *)a2 + 64);
    *(uint128_u *)((void *)this + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)this + 96) = *(uint128_u *)((void *)a2 + 96);
    v1 = a2->f0x7c_32;
    v2 = a2->f0x78_32;
    v3 = a2->f0x74_32;
    this->f0x70_32 = a2->f0x70_32;
    this->f0x74_32 = v3;
    this->f0x78_32 = v2;
    this->f0x7c_32 = v1;
    v4 = a2->f0x8c_32;
    v5 = a2->f0x88_32;
    v6 = a2->f0x84_32;
    this->f0x80_32 = a2->f0x80_32;
    this->f0x84_32 = v6;
    this->f0x88_32 = v5;
    this->f0x8c_32 = v4;
    return this;
}
