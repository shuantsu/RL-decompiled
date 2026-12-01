/* class_1420a2ec8::class_1420a2ec8 @ 0x141929110
 * name: class_1420a2ec8::class_1420a2ec8 (vtable); C name class_1420a2ec8__ctor
 * 69 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a015c0
 * calls:
 *   0x141929126 class_14209a710::class_14209a710
 *   0x141929146 sub_14177b770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a2ec8 g_1420a2ec8 stored
 * constructor candidate of class_1420a2ec8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a2ec8__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2ec8; /* likely: a class, its layout is in types.h; fields used here: f0x48_32, f0x4c_64, f0x54_64 */

// 0x141929110 class_1420a2ec8__ctor (69 bytes)
// likely: the result (heuristic)
struct class_1420a2ec8 *class_1420a2ec8__ctor(struct class_1420a2ec8 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_14209a710__ctor((struct class_14209a710 *)this);
    this->f0x4c_64 = 0;
    this->f0x48_32 = 0;
    this->f0x54_64 = 0;
    this->vt = (void *)&g_1420a2ec8;
    sub_14177b770((void *)this + 96);
    return this;
}
