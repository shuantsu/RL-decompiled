/* class_141a61388::class_141a61388 @ 0x140282780
 * name: class_141a61388::class_141a61388 (vtable); C name class_141a61388__ctor
 * 203 bytes, 6 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028279a class_141a61ba8::class_141a61ba8
 *   0x1402827f3 sub_14029a7e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a61388 g_141a61388 stored
 * constructor candidate of class_141a61388 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a61388__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_32, f0x24_32, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32 */

// 0x140282780 class_141a61388__ctor (203 bytes)
// likely: the result (heuristic)
struct class_141a61388 *class_141a61388__ctor(struct class_141a61388 *this, void *a2)
{
    float v1, v3, v5, v7, v8, v9, v10;
    void *v2, *v4;
    uint64_t v6;

    class_141a61ba8__ctor((struct class_141a61ba8 *)this);
    this->vt = (void *)&g_141a61388;
    this->f0x8_32 = 0;
    v1 = *(float_u *)a2;
    v2 = a2 + 4;
    v3 = *(float_u *)v2;
    v4 = a2 + 8;
    v5 = *(float_u *)v4;
    if (!(v3 > v1)) {
        v6 = (uint32_t)!(v5 > v3) + 1;
    } else {
        v6 = v5 > v1 ? (uint32_t)0 : 2;
    }
    v7 = *(float_u *)(a2 + (v6 << 2)) * 0.1f;
    if (this->f0x40_f32 > v7) {
        sub_14029a7e0(this, v7);
    }
    v8 = this->f0x40_f32;
    v9 = this->f0x24_f32 * *(float_u *)v2 - v8;
    v10 = this->f0x28_f32 * *(float_u *)v4 - v8;
    this->f0x30_f32 = *(float_u *)a2 * this->f0x20_f32 - v8;
    this->f0x34_f32 = v9;
    this->f0x38_f32 = v10;
    this->f0x3c_32 = 0;
    return this;
}
