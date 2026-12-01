/* class_14207c950::class_14207c950 @ 0x1417dd0e0
 * name: class_14207c950::class_14207c950 (vtable); C name class_14207c950__ctor
 * 93 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd640
 * calls:
 *   0x1417dd0f6 class_1420748a8::class_1420748a8
 *   0x1417dd10d sub_1417a2a40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14207c950 g_14207c950 stored
 * constructor candidate of class_14207c950 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14207c950__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207c950; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xb8_64, f0xc0_64, f0xc8_64 */

// 0x1417dd0e0 class_14207c950__ctor (93 bytes)
// likely: the result (heuristic)
struct class_14207c950 *class_14207c950__ctor(struct class_14207c950 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_1420748a8__ctor((struct class_1420748a8 *)this);
    this->vt = (void *)&g_14207c950;
    sub_1417a2a40((void *)this + 152);
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0x88_64 = (uint64_t)this + 8;
    return this;
}
