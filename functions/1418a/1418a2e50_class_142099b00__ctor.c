/* class_142099b00::class_142099b00 @ 0x1418a2e50
 * name: class_142099b00::class_142099b00 (vtable); C name class_142099b00__ctor
 * 59 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffeac
 * calls:
 *   0x1418a2e7c sub_14177b770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142099b00 g_142099b00 stored
 * constructor candidate of class_142099b00 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142099b00__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142099b00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1418a2e50 class_142099b00__ctor (59 bytes)
// likely: the result (heuristic)
struct class_142099b00 *class_142099b00__ctor(struct class_142099b00 *this)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142099b00;
    this->f0x8_64 = 0;
    sub_14177b770((void *)this + 40);
    return this;
}
